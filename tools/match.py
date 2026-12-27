#!/usr/bin/env python3
"""Compile src/ for each version and compare it with that version's executable.

  python3 tools/match.py [--version us] [--show 008c00] [--flags "-O2"] [--save]

Run it in WSL or Windows: the compiler is a Windows program.

A function matches only if it has the retail size, every word is equal, every
relocation has the same place and type, and every relocated address equals the
address that config/<version>/symbols.txt (or, for US, the name itself) gives
the symbol. Code that refers to constants the compiler created is reported as
unsupported and never counts.

EU has one more outcome. A function is "US only so far" when it has no EU address
yet, or when the function map does not list it as identical in EU. That is
reported and is not an error. A function that the map lists as identical and
that still fails in EU is an error.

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
from snc import compile_file, functions as object_functions  # noqa: E402

VERSIONS = ('us', 'eu')
NAME = re.compile(r'(?:func|D)_([0-9A-F]{8})$')
MASK = {R_26: 0xFC000000, R_HI16: 0xFFFF0000, R_LO16: 0xFFFF0000, R_32: 0}


class Version:
    def __init__(self, name):
        self.name = name
        self.inventory = read(name)
        self.program = Program(target_path(name), self.inventory)
        self.by_addr = {f.addr: f for f in self.program.functions}
        self.symbols = {}
        path = ROOT / 'config' / name / 'symbols.txt'
        if path.exists():
            for line in path.read_text().splitlines():
                m = re.match(r'(\w+)\s*=\s*0x([0-9A-Fa-f]+);', line)
                if m:
                    self.symbols[m[1]] = int(m[2], 16)

        self.expected = None
        if name != 'us':                # US addresses with identical code here
            table = ROOT / 'config' / 'function_map_us_eu.tsv'
            rows = [x.split('\t') for x in table.read_text().splitlines()[1:]]
            self.expected = {int(x[0], 16) for x in rows
                             if x[0] and x[2] == 'identical'}

    def us_only(self, symbol, rel):
        """Say why a function cannot be compared with this version yet."""
        if self.expected is None:
            return None
        if int(symbol.split('_')[1], 16) not in self.expected:
            return 'the map does not list it as identical'
        lost = [s for s in [symbol] + [s for _, s in rel.values()]
                if NAME.match(s) and self.address(s) is None]
        return 'no address for ' + ', '.join(sorted(set(lost))) if lost else None

    def address(self, symbol):
        if symbol in self.symbols:
            return self.symbols[symbol]
        m = NAME.match(symbol)
        return int(m[1], 16) if m and self.name == 'us' else None

    def compare(self, symbol, words, rel):
        """Return a list of differences, empty for a match."""
        addr = self.address(symbol)
        f = self.by_addr.get(addr)
        if f is None:
            return [f'no known {self.name} function for {symbol}']
        p = self.program
        p.resolve(f)
        at = (addr - p.text.addr) >> 2
        want = p.words[at:at + f.size // 4]
        words = list(words)
        while len(words) > len(want) and words[-1] == 0 and \
                (len(words) - 1) * 4 not in rel:
            words.pop()                 # padding after the last function
        out = []
        if len(words) != len(want):
            out.append(f'size {len(words) * 4:#x}, retail {f.size:#x}')
        highs = {}
        for i, (w, r) in enumerate(zip(words, want)):
            off = i * 4
            mine, theirs = rel.get(off), p.reloc.get(addr + off)
            if (mine and mine[0]) != (theirs and theirs[0]):
                out.append(f'+{off:#x}: relocation {mine} , retail {theirs}')
                continue
            if (w ^ r) & MASK.get(mine and mine[0], 0xFFFFFFFF):
                out.append(f'+{off:#x}: {w:08x}, retail {r:08x}')
                continue
            if not mine:
                continue
            kind, sym = mine
            base = self.address(sym)
            if base is None:
                out.append(f'+{off:#x}: unsupported or unknown symbol {sym}')
            elif kind == R_HI16:
                highs[sym] = signed16(w) << 16
            else:
                add = {R_26: (w & 0x3FFFFFF) << 2, R_32: w}.get(kind)
                if kind == R_LO16:
                    add = highs.get(sym, 0) + signed16(w)
                if base + add != theirs[1]:
                    out.append(f'+{off:#x}: {sym} is {base + add:#x}, '
                               f'retail {theirs[1]:#x}')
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
    return object_functions(obj)


def show(v, symbol, words, rel):
    import rabbitizer
    cat = rabbitizer.InstrCategory.R4000ALLEGREX
    f = v.by_addr[v.address(symbol)]
    at = (f.addr - v.program.text.addr) >> 2
    want = v.program.words[at:at + f.size // 4]
    for i in range(max(len(want), len(words))):
        a = rabbitizer.Instruction(want[i], 0, cat).disassemble() if i < len(want) else ''
        b = rabbitizer.Instruction(words[i], 0, cat).disassemble() if i < len(words) else ''
        r = rel.get(i * 4, ('', ''))[1]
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
        good, bad, later = [], [], []
        for unit in units:
            for symbol, (words, rel) in compile_unit(unit, name, args.flags).items():
                if not NAME.match(symbol):
                    continue            # own copy of an inline function
                reason = v.us_only(symbol, rel)
                if reason:
                    later.append(symbol)
                    print(f'{name} {symbol}: US only so far, {reason}')
                    continue
                diff = v.compare(symbol, words, rel)
                (bad if diff else good).append(symbol)
                if diff:
                    print(f'{name} {symbol}: ' + '; '.join(diff[:4]))
                    if args.show and v.address(symbol) in v.by_addr and (
                            args.show == 'all' or args.show.upper() in symbol):
                        show(v, symbol, words, rel)
        size = sum(v.by_addr[v.address(s)].size for s in good)
        print(f'{name}: {len(good)} match ({size} bytes), {len(bad)} do not'
              + (f', {len(later)} US only so far' if later else ''))
        failed |= bool(bad)
        if args.save:
            rows = sorted((v.address(s), s) for s in good)
            (ROOT / 'config' / name / 'matched.tsv').write_text(
                'address\tsize\tname\n' + ''.join(
                    f'{a:06x}\t{v.by_addr[a].size:x}\t{s}\n' for a, s in rows))
    sys.exit(failed)


if __name__ == '__main__':
    main()
