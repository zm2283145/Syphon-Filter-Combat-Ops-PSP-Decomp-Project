#!/usr/bin/env python3
"""Compile src/ for each version and compare it with that version's executable.

  python3 tools/match.py [--version us] [--show 008c00] [--flags "-O2"] [--save]

Run it in WSL or Windows: the compiler is a Windows program.

A function matches only if it has the retail size, every word is equal, every
relocation has the same place and type, and every relocated address equals the
address that config/<version>/symbols.txt (or, for US, the name itself) gives
the symbol.

Data that the compiler created has no known address: strings, constants, switch
tables and virtual tables. The function's own code says where retail keeps it,
and then every byte and every pointer of it must equal the data there.

EU has one more outcome. A function is "US only so far" when it has no EU address
yet, or when the function map does not list it as identical in EU. That is
reported and is not an error. A function that the map lists as identical and
that still fails in EU is an error.

Some files hold functions marked "Not matched yet", because the compiler looks at
all functions of a file. They are skipped and never counted.

--save writes config/<version>/matched.tsv, which tools/progress.py checks.
"""
import argparse
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
from functions import Program, R_26, R_32, R_HI16, R_LO16, signed16  # noqa: E402
from inventory import read, target_path  # noqa: E402
from objfile import SECTION, Object  # noqa: E402
from snc import compile_file  # noqa: E402

VERSIONS = ('us', 'eu')
NAME = re.compile(r'(?:func|D)_([0-9A-F]{8})$')
UNFINISHED = re.compile(r'/\* Not matched yet\.[^*]*\*/\s*\n[^\n;{]*?\b(\w+)\(')
MASK = {R_26: 0xFC000000, R_HI16: 0xFFFF0000, R_LO16: 0xFFFF0000, R_32: 0}


def symbol_file(version):
    """{name: address} from config/<version>/symbols.txt."""
    path = ROOT / 'config' / version / 'symbols.txt'
    text = path.read_text() if path.exists() else ''
    return {m[1]: int(m[2], 16) for m in
            re.finditer(r'^(\w+)\s*=\s*0x([0-9A-Fa-f]+);', text, re.M)}


class Version:
    def __init__(self, name):
        self.name = name
        self.inventory = read(name)
        self.program = Program(target_path(name), self.inventory)
        self.by_addr = {f.addr: f for f in self.program.functions}
        self.symbols = symbol_file(name)
        self.us_names = symbol_file('us')      # names without an address in them
        self.expected = None
        if name != 'us':                # US addresses with identical code here
            table = ROOT / 'config' / 'function_map_us_eu.tsv'
            rows = [x.split('\t') for x in table.read_text().splitlines()[1:]]
            self.expected = {int(x[0], 16) for x in rows
                             if x[0] and x[2] == 'identical'}

    def known(self, symbol):
        return symbol in self.us_names or NAME.match(symbol)

    def us_only(self, symbol, rel):
        """Say why a function cannot be compared with this version yet."""
        if self.expected is None:
            return None
        addr = self.us_names.get(symbol) or int(symbol.split('_')[1], 16)
        if addr not in self.expected:
            return 'the map does not list it as identical'
        lost = [s for s in [symbol] + [r.symbol.name for r in rel.values()]
                if self.known(s) and self.address(s) is None]
        return 'no address for ' + ', '.join(sorted(set(lost))) if lost else None

    def address(self, symbol):
        if symbol in self.symbols:
            return self.symbols[symbol]
        m = NAME.match(symbol)
        return int(m[1], 16) if m and self.name == 'us' else None

    def compare(self, symbol, code):
        """Return a list of differences, empty for a match.

        code.places then holds {name of created data: retail address} and
        code.targets {offset: address} for every relocated field.
        """
        code.places, code.targets, code.checked = {}, {}, set()
        words, rel = code.words, code.rel
        addr = self.address(symbol)
        f = self.by_addr.get(addr)
        if f is None:
            return [f'no known {self.name} function for {symbol}']
        p = self.program
        p.resolve(f)
        at = (addr - p.text.addr) >> 2
        want = p.words[at:at + f.size // 4]
        while len(words) > len(want) and words[-1] == 0 and \
                (len(words) - 1) * 4 not in rel:
            words.pop()                 # padding after the last function
        out = []
        if len(words) != len(want):
            out.append(f'size {len(words) * 4:#x}, retail {f.size:#x}')
        addend, lows = code.addends(), {}
        for i, (w, r) in enumerate(zip(words, want)):
            off = i * 4
            mine, theirs = rel.get(off), p.reloc.get(addr + off)
            if (mine and mine.type) != (theirs and theirs[0]):
                out.append(f'+{off:#x}: relocation differs')
                continue
            if (w ^ r) & MASK.get(mine and mine.type, 0xFFFFFFFF):
                out.append(f'+{off:#x}: {w:08x}, retail {r:08x}')
                continue
            if mine and mine.type != R_HI16:
                self._place(code, mine.symbol, addend[off], theirs[1],
                            f'+{off:#x}', addr, out)
                code.targets[off] = theirs[1]
                if mine.type == R_LO16:
                    lows.setdefault(mine.symbol.index, set()).add(theirs[1])
        if out:
            return out
        for off, mine in rel.items():
            if mine.type == R_HI16:     # must serve the same address as in retail
                target = p.reloc[addr + off][1]
                if target not in lows.get(mine.symbol.index, ()):
                    out.append(f'+{off:#x}: HI16 of another address')
                code.targets[off] = target
        return out

    def _place(self, code, sym, add, want, where, func, out):
        """Check that sym + add is the address want."""
        obj = code.obj
        if obj.is_local_data(sym):
            base = want - add
            known = code.places.setdefault(sym.name, base)
            if known != base:
                out.append(f'{where}: {sym.name} would need two addresses')
            elif sym.name not in code.checked:
                code.checked.add(sym.name)
                self._check_data(code, sym, base, func, out)
            return
        if sym.kind == SECTION and sym.section == code.section:
            base = None                 # a label inside this function
            if code.start <= add < code.end:
                base = func - code.start
        else:
            base = self.address(sym.name)
        if base is None:
            out.append(f'{where}: unknown symbol {sym.name}')
        elif base + add != want:
            out.append(f'{where}: {sym.name} is {base + add:#x}, retail {want:#x}')

    def _check_data(self, code, sym, base, func, out):
        obj, module = code.obj, self.program.module
        size = sym.size
        home = module.section_at(base)
        if not size or home is None or base + size > home.addr + home.size:
            out.append(f'{sym.name}: no data of {size} bytes at {base:#x}')
            return
        mine = bytearray(obj.data[sym.section][sym.value:sym.value + size])
        if home.type == 8:
            if any(mine):
                out.append(f'{sym.name}: retail has zero-filled data at {base:#x}')
            return
        at = home.offset + base - home.addr
        theirs = module.data[at:at + size]
        rels = {o - sym.value: r for o, r in obj.relocs.get(sym.section, {}).items()
                if sym.value <= o < sym.value + size}
        refs = self.program.data_refs
        for o in range(0, size, 4):
            if (o in rels) != (base + o in refs):
                out.append(f'{sym.name}+{o:#x}: pointer on one side only')
                return
            if o in rels:
                add = struct.unpack_from('<I', mine, o)[0]
                self._place(code, rels[o].symbol, add, refs[base + o],
                            f'{sym.name}+{o:#x}', func, out)
                mine[o:o + 4] = theirs[o:o + 4]
        if mine != theirs:
            out.append(f'{sym.name}: data differs from retail at {base:#x}')


class Code:
    """One compiled function."""

    def __init__(self, obj, section, start, end):
        self.obj, self.section, self.start, self.end = obj, section, start, end
        self.words = obj.words(section, start, end)
        self.rel = {o - start: r for o, r in obj.relocs.get(section, {}).items()
                    if start <= o < end}

    def addends(self):
        """Return {offset: addend}, with HI16 and LO16 halves joined."""
        out, high = {}, {}
        inside = [(o, r) for o, r in sorted(self.rel.items()) if o // 4 < len(self.words)]
        for off, r in inside:
            w = self.words[off // 4]
            if r.type == R_HI16:
                high[r.symbol.index] = (w & 0xFFFF) << 16
            elif r.type == R_LO16:
                out[off] = high.get(r.symbol.index, 0) + signed16(w)
            elif r.type == R_26:
                out[off] = (w & 0x3FFFFFF) << 2
            else:
                out[off] = w
        return out


def compile_unit(unit, version, flags=None):
    obj = ROOT / 'build' / version / 'src' / (Path(unit['source']).stem + '.o')
    obj.parent.mkdir(parents=True, exist_ok=True)
    args = (flags or unit['flags']).split()
    ok, out = compile_file(ROOT / unit['source'], obj,
                           args + [f'-DVERSION_{version.upper()}',
                                   f'-I{compile_file.path(ROOT / "include")}'])
    if not ok:
        sys.exit(f'{unit["source"]} ({version}) does not compile:\n{out}')
    if out.strip():
        print(out.strip())
    o = Object(obj)
    return {n: Code(o, *where) for n, where in o.functions().items()}


def show(v, symbol, words, rel):
    import rabbitizer
    cat = rabbitizer.InstrCategory.R4000ALLEGREX
    f = v.by_addr[v.address(symbol)]
    at = (f.addr - v.program.text.addr) >> 2
    want = v.program.words[at:at + f.size // 4]
    for i in range(max(len(want), len(words))):
        a = rabbitizer.Instruction(want[i], 0, cat).disassemble() if i < len(want) else ''
        b = rabbitizer.Instruction(words[i], 0, cat).disassemble() if i < len(words) else ''
        r = rel[i * 4].symbol.name if i * 4 in rel else ''
        print(f'  {i * 4:4x}  {a:42}{" " if a == b else "|"} {b:42} {r}')


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--version', choices=VERSIONS, action='append')
    ap.add_argument('--show', help='US address, or "all" for every difference')
    ap.add_argument('--flags', help='try these flags instead of the unit flags')
    ap.add_argument('--save', action='store_true')
    args = ap.parse_args()
    if args.save and args.flags:
        ap.error('--save records the flags in config/units.json only')
    units = json.loads((ROOT / 'config' / 'units.json').read_text())
    failed = False
    for name in args.version or VERSIONS:
        v = Version(name)
        good, bad, later, open_ = [], [], [], 0
        for unit in units:
            unfinished = set(UNFINISHED.findall((ROOT / unit['source']).read_text()))
            for symbol, code in compile_unit(unit, name, args.flags).items():
                if not v.known(symbol):
                    continue            # own copy of an inline function
                if symbol in unfinished:
                    open_ += 1          # needed by its file, never counted
                    if args.show and args.show.upper() in symbol:
                        print(f'{name} {symbol}: ' + '; '.join(v.compare(symbol, code)[:4]))
                        show(v, symbol, code.words, code.rel)
                    continue
                reason = v.us_only(symbol, code.rel)
                if reason:
                    later.append(symbol)
                    print(f'{name} {symbol}: US only so far, {reason}')
                    continue
                diff = v.compare(symbol, code)
                (bad if diff else good).append(symbol)
                if diff:
                    print(f'{name} {symbol}: ' + '; '.join(diff[:4]))
                    if args.show and v.address(symbol) in v.by_addr and (
                            args.show == 'all' or args.show.upper() in symbol):
                        show(v, symbol, code.words, code.rel)
        size = sum(v.by_addr[v.address(s)].size for s in good)
        print(f'{name}: {len(good)} match ({size} bytes), {len(bad)} do not'
              + (f', {len(later)} US only so far' if later else '')
              + (f', {open_} are marked as not matched yet' if open_ else ''))
        failed |= bool(bad)
        if args.save:
            rows = sorted((v.address(s), s) for s in good)
            (ROOT / 'config' / name / 'matched.tsv').write_text(
                'address\tsize\tname\n' + ''.join(
                    f'{a:06x}\t{v.by_addr[a].size:x}\t{s}\n' for a, s in rows))
    sys.exit(failed)


if __name__ == '__main__':
    main()
