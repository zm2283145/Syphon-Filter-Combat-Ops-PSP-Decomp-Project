"""Find functions in a stripped PSP module and fingerprint them.

The modules have no symbols, so boundaries are worked out from the code:

* every `jal` target starts a function;
* otherwise a function ends at a return or an unconditional jump that no
  earlier branch, jump or jump-table entry skips over;
* `nop` words between functions are padding and belong to neither.

A fingerprint is SHA-1 over the code words with relocated fields blanked:
the 26-bit target of jumps and calls, the 16-bit half of HI16/LO16 pairs and
whole R_32 words. A jump that stays inside the function is hashed by its
distance from the start instead, because that does not depend on link order.
Opcodes, registers, stack offsets, structure offsets and plain constants all
stay in the hash. A blanked field can still point at different things in two
modules, so equal fingerprints mark candidates, not proven matches.
"""
import collections
import hashlib
import struct
from bisect import bisect_left, bisect_right

from pspelf import Module, R_26, R_32, R_HI16, R_LO16

JR_RA = 0x03E00008
CALL_CLOBBERS = tuple(range(1, 16)) + (24, 25)


def signed16(w):
    return ((w & 0xFFFF) ^ 0x8000) - 0x8000


def written_register(w):
    """Return the general register an instruction writes, or 0."""
    op = w >> 26
    if op == 0:
        fn = w & 63
        return 0 if fn in (8, 12, 13, 15, 17, 19, 24, 25, 26, 27, 28, 29, 46, 47) \
            else w >> 11 & 31
    if 8 <= op <= 15 or 32 <= op <= 38 or op == 48:
        return w >> 16 & 31
    if op == 31:
        return (w >> 11 & 31) if w & 63 in (32, 59) else (w >> 16 & 31)
    if op == 28:
        return w >> 11 & 31
    if op in (16, 17, 18) and (w >> 21 & 31) in (0, 2, 3):
        return w >> 16 & 31
    return 0


def branch_target(pc, w):
    """Return (target, unconditional) for a PC-relative branch, else None."""
    op = w >> 26
    if op in (4, 5, 6, 7, 20, 21, 22, 23):
        always = op in (4, 20) and (w >> 21 & 31) == (w >> 16 & 31)
    elif op == 1 and (w >> 16 & 31) in (0, 1, 2, 3, 16, 17, 18, 19):
        always = (w >> 16 & 31) == 1 and (w >> 21 & 31) == 0
    elif op in (17, 18) and (w >> 21 & 31) == 8:
        always = False
    else:
        return None
    return pc + 4 + signed16(w) * 4, always


class Function:
    __slots__ = ('addr', 'size', 'hash', 'refs', 'flags')

    def __init__(self, addr, size):
        self.addr, self.size, self.flags = addr, size, ''
        self.hash = None
        self.refs = []          # (offset, relocation type, target)


class Program:
    def __init__(self, path, known=None):
        """Read a module. known is an optional [(address, size)] list, which
        skips the search; call resolve() on the functions you need."""
        self.module = m = Module(path)
        self.text = t = m.by_name['.text']
        self.words = [w for (w,) in struct.iter_unpack('<I', m.bytes_of(t))]
        self.reloc = {}         # address -> (type, target)
        self.tables = {}        # address -> code address held there
        self.data_refs = {}     # address outside .text -> target
        self._base = {}         # address of a HI16/LO16 -> segment base
        high = None
        for _, addr, kind, base, word in m.raw_relocations():
            if kind == R_HI16:
                high = (word & 0xFFFF) << 16
            if kind in (R_HI16, R_LO16):
                # Provisional: the table lists a HI16 once even when several
                # LO16s share it, so _pair_halves() corrects these targets.
                if not t.addr <= addr < t.addr + t.size:
                    raise ValueError(f'split address outside .text at {addr:#x}')
                low = signed16(word) if kind == R_LO16 else 0
                self._base[addr] = base
                self.reloc[addr] = kind, base + high + low
                continue
            target = base + ((word & 0x3FFFFFF) << 2 if kind == R_26 else word)
            if t.addr <= addr < t.addr + t.size:
                self.reloc[addr] = kind, target
            else:
                self.data_refs[addr] = target
                if kind == R_32 and t.addr <= target < t.addr + t.size:
                    self.tables[addr] = target
        self.unpaired = []      # LO16 fields whose HI16 could not be traced
        self._high_targets = collections.defaultdict(set)
        self.high_of = {}       # LO16 address -> HI16 addresses that reach it
        self.pointed = set(self.tables.values())
        if known is not None:
            self.embedded = []
            self.functions = [Function(a, n) for a, n in known]
            self.starts = [a for a, _ in known]
            return
        found = self._discover()
        self.embedded = [f for f in found if self._is_text_pool(f)]
        skip = {f.addr for f in self.embedded}
        self.functions = [f for f in found if f.addr not in skip]
        self.starts = [f.addr for f in self.functions]      # used by at()
        for f in self.functions:
            self._pair_halves(f)
        for h, targets in self._high_targets.items():
            self.reloc[h] = R_HI16, min(targets)
        self._drop_data()
        for f in self.functions:
            self._fingerprint(f)

    def _drop_data(self):
        """Set aside constants in .text that the code reads with loads."""
        read = set()
        for a, (kind, target) in self.reloc.items():
            if kind == R_LO16 and self.words[(a - self.text.addr) >> 2] >> 26 >= 32:
                f = self.at(target)
                if f and f.addr not in self.calls and f.addr not in self.pointed:
                    read.add(f.addr)
        self.embedded += [f for f in self.functions if f.addr in read]
        self.functions = [f for f in self.functions if f.addr not in read]
        self.starts = [f.addr for f in self.functions]

    def _is_text_pool(self, f):
        """Spot read-only strings that the linker placed inside .text."""
        if f.addr in self.calls or f.size < 32:
            return False
        at = self.text.offset + f.addr - self.text.addr
        raw = self.module.data[at:at + f.size]
        plain = sum(c == 0 or 32 <= c < 127 or c in (9, 10, 13) for c in raw)
        return plain >= 0.95 * len(raw)

    def _table_entries(self, base, low, high):
        """Read consecutive code pointers at base that stay within [low, high)."""
        out = []
        while base in self.tables and low <= self.tables[base] < high:
            out.append(self.tables[base])
            base += 4
        return out

    def _discover(self):
        base, words, reloc = self.text.addr, self.words, self.reloc
        end_text = base + len(words) * 4
        self.calls = {t for a, (k, t) in reloc.items()
                      if k == R_26 and words[(a - base) >> 2] >> 26 == 3
                      and base <= t < end_text}
        self.calls.add(self.module.entry)
        hard = sorted(self.calls)
        out, pc = [], base
        while pc < end_text:
            i = (pc - base) >> 2
            if words[i] == 0 and pc not in self.calls and pc not in reloc:
                pc += 4
                continue
            n = bisect_right(hard, pc)
            limit = hard[n] if n < len(hard) else end_text
            start, reach, data, flags = pc, pc, [], 'open'
            while pc < limit:
                w = words[(pc - base) >> 2]
                r = reloc.get(pc)
                if r and r[0] == R_LO16 and self.module.section_at(r[1]):
                    data.append(r[1])
                stop = False
                b = branch_target(pc, w)
                if b:
                    if b[0] < limit:
                        reach = max(reach, b[0])
                    stop = b[1]
                elif w >> 26 == 2 and r and r[0] == R_26:
                    if start <= r[1] < limit:
                        reach = max(reach, r[1])
                    stop = True
                elif w >> 26 == 0 and w & 0x3F == 8:
                    stop = True
                    if w != JR_RA:
                        for d in data[-4:]:
                            for t in self._table_entries(d, start, limit):
                                reach = max(reach, t)
                if stop:
                    pc += 4         # delay slot
                    if pc + 4 > reach:
                        pc += 4
                        flags = ''
                        break
                pc += 4
            pc = min(pc, limit)
            size = pc - start
            if flags == 'open':     # ran into the next call target
                while size > 4 and words[(start + size - base) // 4 - 1] == 0 \
                        and start + size - 4 not in reloc:
                    size -= 4
            f = Function(start, size)
            f.flags = flags
            out.append(f)
        return out

    def resolve(self, f):
        """Pair and fingerprint one function of a module opened with known."""
        if f.hash is None:
            self._pair_halves(f)
            for a in range(f.addr, f.addr + f.size, 4):
                if a in self._high_targets:
                    self.reloc[a] = R_HI16, min(self._high_targets[a])
            self._fingerprint(f)
        return f

    def at(self, addr):
        i = bisect_right(self.starts, addr) - 1
        if i >= 0 and addr < self.starts[i] + self.functions[i].size:
            return self.functions[i]
        return None

    def _successors(self, f, pc, tables):
        """Return [(address, delay slot runs)] for the jump at pc, or None."""
        w = self.words[(pc - self.text.addr) >> 2]
        op, end = w >> 26, f.addr + f.size
        b = branch_target(pc, w)
        if b:
            likely = 20 <= op <= 23 or (op == 1 and w >> 16 & 2) \
                or (op in (17, 18) and w >> 17 & 1)
            out = [(b[0], True)]
            if not b[1] or op == 1 and w >> 16 & 16:
                out.append((pc + 8, not likely))
        elif op == 3 or op == 0 and w & 63 == 9:
            out = [(pc + 8, True)]
        elif op == 2:
            out = [(self.reloc.get(pc, (0, end))[1], True)]
        elif op == 0 and w & 63 == 8:
            out = [(t, True) for t in tables] if w != JR_RA else []
        else:
            return None
        return [(a, d) for a, d in out if f.addr <= a < end]

    def _pair_halves(self, f):
        """Find the HI16 behind each LO16 by following register values.

        One `lui` often serves several loads and stores, including ones in
        other branches, so table order does not say which belongs to which.
        """
        base, end = self.text.addr, f.addr + f.size
        lows = [a for a in range(f.addr, end, 4)
                if self.reloc.get(a, (0,))[0] == R_LO16]
        if not lows:
            return
        tables = set()
        while True:
            for a in lows:
                tables.update(self._table_entries(self.reloc[a][1], f.addr, end))
            seen = len(tables)
            reach = self._trace_halves(f, tables)
            for a in lows:
                highs = {(self.words[(h - base) >> 2] & 0xFFFF) << 16
                         for h in reach[a]}
                if len(highs) == 1:
                    self.reloc[a] = R_LO16, (self._base[a] + highs.pop() +
                                             signed16(self.words[(a - base) >> 2]))
                    self.high_of[a] = sorted(reach[a])
            for a in lows:
                tables.update(self._table_entries(self.reloc[a][1], f.addr, end))
            if len(tables) == seen:
                break
        for a in lows:
            if a not in self.high_of:
                self._pair_unreachable(f, a)
            if a in self.high_of:
                for h in self.high_of[a]:
                    self._high_targets[h].add(self.reloc[a][1])
            else:
                self.unpaired.append(a)

    def _pair_unreachable(self, f, a):
        """Pair an LO16 in dead code with the last write of its register."""
        base = self.text.addr
        want = {self.words[(a - base) >> 2] >> 21 & 31}
        for pc in range(a - 4, f.addr - 4, -4):
            w = self.words[(pc - base) >> 2]
            if written_register(w) not in want:
                continue
            if self.reloc.get(pc, (0,))[0] == R_HI16:
                self.high_of[a] = [pc]
                self.reloc[a] = R_LO16, (
                    self._base[a] + ((w & 0xFFFF) << 16) +
                    signed16(self.words[(a - base) >> 2]))
                return
            if w >> 26 or w & 63 not in (33, 37):
                return
            want = {w >> 21 & 31, w >> 16 & 31} - {0}

    def _trace_halves(self, f, tables):
        base, end = self.text.addr, f.addr + f.size
        reach = collections.defaultdict(set)
        entry = {f.addr: {}}
        work = [f.addr]

        def step(a, regs):
            w = self.words[(a - base) >> 2]
            kind = self.reloc.get(a, (0,))[0]
            if kind == R_LO16:
                reach[a] |= regs.get(w >> 21 & 31, frozenset())
            d = written_register(w)
            slot = 32 + (w & 0xFFFF)            # stack slot, for spilled halves
            if w >> 21 == 0x2B << 5 | 29:       # sw reg, n($sp)
                if regs.get(w >> 16 & 31):
                    regs[slot] = regs[w >> 16 & 31]
                else:
                    regs.pop(slot, None)
            if not d:
                return
            new = frozenset()
            if kind == R_HI16:
                new = frozenset((a,))
            elif w >> 21 == 0x23 << 5 | 29:                 # lw reg, n($sp)
                new = regs.get(slot, new)
            elif w >> 26 == 0 and w & 63 in (33, 37):       # addu, or
                new = regs.get(w >> 21 & 31, new) | regs.get(w >> 16 & 31, new)
            if new:
                regs[d] = new
            else:
                regs.pop(d, None)

        def join(a, regs):
            old = entry.get(a)
            if old is None:
                entry[a] = dict(regs)
                work.append(a)
                return
            grew = False
            for r, s in regs.items():
                if not s <= old.get(r, frozenset()):
                    old[r] = old.get(r, frozenset()) | s
                    grew = True
            if grew:
                work.append(a)

        while work:
            pc = work.pop()
            regs = dict(entry[pc])
            while pc < end:
                nxt = self._successors(f, pc, tables)
                before = regs
                if nxt is None:
                    step(pc, regs)
                    pc += 4
                    continue
                w = self.words[(pc - base) >> 2]
                call = w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9
                after = dict(before)
                if pc + 4 < end:
                    step(pc + 4, after)
                if call:
                    for r in CALL_CLOBBERS:
                        after.pop(r, None)
                for a, slot in nxt:
                    join(a, after if slot else before)
                break
        return reach

    def _fingerprint(self, f):
        h = hashlib.sha1()
        base = self.text.addr
        for a in range(f.addr, f.addr + f.size, 4):
            w = self.words[(a - base) >> 2]
            r = self.reloc.get(a)
            tag = 0
            if r:
                kind, target = r
                tag = kind
                if kind == R_26:
                    if f.addr <= target < f.addr + f.size:
                        tag, w = 0x80, (w & 0xFC000000) | (target - f.addr) >> 2
                    else:
                        w &= 0xFC000000
                elif kind in (R_HI16, R_LO16):
                    w &= 0xFFFF0000
                else:
                    w = 0
                if tag != 0x80:
                    f.refs.append((a - f.addr, kind, target))
            h.update(struct.pack('<BI', tag, w))
        f.hash = h.hexdigest()
