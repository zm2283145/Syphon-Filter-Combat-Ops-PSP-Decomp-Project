#!/usr/bin/env python3
"""Compare code generation between modules, to spot compiler differences.

  codegen.py census NAME=ELF ...        how each module spells common idioms
  codegen.py pairs A=a.elf B=b.elf      classify counterparts that differ

`pairs` looks at functions that funcmap.py links as "changed" and that make
the same calls in the same order. A pair is then:

  registers    same opcodes in the same order, other registers or constants
  order        same opcodes, other order (instruction scheduling)
  selection    same size, but other opcodes
  size         different size

The last three can come from a different compiler or from edited source. This
tool cannot tell which, so read the listed functions before concluding.
"""
import argparse
import collections
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from funcmap import PairMap  # noqa: E402
from functions import Program, R_26  # noqa: E402


def words(p, f):
    at = (f.addr - p.text.addr) >> 2
    return p.words[at:at + f.size // 4]


def opcode(w):
    op = w >> 26
    if op == 0:
        return op, w & 63
    if op == 1:
        return op, w >> 16 & 31
    if op in (16, 17, 18):
        sub = w >> 21 & 31
        return op, sub, w & 63 if sub >= 16 else 0
    if op in (28, 31):
        return op, w & 63
    return op, 0


def census(p):
    c = collections.Counter()
    for f in p.functions:
        ws = words(p, f)
        for w in ws:
            op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
            if op == 0 and rt == 0 and rs and w >> 11 & 31 and w & 0x7FF == 0x25:
                c['move as or'] += 1
            elif op == 0 and rt == 0 and rs and w >> 11 & 31 and w & 0x7FF == 0x21:
                c['move as addu'] += 1
            elif op == 13 and rs == 0:
                c['small constant as ori'] += 1
            elif op == 9 and rs == 0 and not w & 0x8000:
                c['small constant as addiu'] += 1
            elif op == 4 and rs == rt == 0:
                c['short jump as b'] += 1
            elif op == 2:
                c['short jump as j'] += 1
            elif 20 <= op <= 23:
                c['branch likely'] += 1
        saves = [w & 0xFFFF for w in ws if w >> 21 == 0x2B << 5 | 29]
        if any(w >> 16 == 0xAFBF for w in ws):      # saves $ra
            c['frames'] += 1
            c['frames with nothing below 16'] += min(saves) >= 16
        c['functions'] += 1
        c['words'] += len(ws)
    return c


def classify(a, fa, b, fb):
    wa, wb = words(a, fa), words(b, fb)
    if len(wa) != len(wb):
        return 'size'
    oa, ob = [opcode(w) for w in wa], [opcode(w) for w in wb]
    if oa == ob:
        return 'registers'
    return 'order' if sorted(oa) == sorted(ob) else 'selection'


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('cmd', choices=('census', 'pairs'))
    ap.add_argument('modules', nargs='+', metavar='NAME=ELF')
    ap.add_argument('--list', type=int, default=0, help='show this many of each class')
    args = ap.parse_args()
    progs = [(s.split('=', 1)[0], Program(s.split('=', 1)[1])) for s in args.modules]
    if args.cmd == 'census':
        for name, p in progs:
            c = census(p)
            print(name, ', '.join(f'{k} {v}' for k, v in sorted(c.items())))
        return
    if len(progs) != 2:
        ap.error('pairs needs exactly two modules')
    (na, a), (nb, b) = progs
    pm = PairMap(a, b)
    out = collections.defaultdict(list)
    for i, j in pm.to_b.items():
        if pm.status[i] != 'changed':
            continue
        fa, fb = a.functions[i], b.functions[j]
        ca = [pm._ia.get(t) for _, k, t in fa.refs if k == R_26]
        cb = [pm._ib.get(t) for _, k, t in fb.refs if k == R_26]
        same_calls = len(ca) == len(cb) and all(
            x is None and y is None or pm.to_b.get(x) == y for x, y in zip(ca, cb))
        out[classify(a, fa, b, fb) if same_calls else 'other calls'].append((fa, fb))
    print(f'{na} against {nb}: {sum(map(len, out.values()))} linked functions differ')
    for k in ('registers', 'order', 'selection', 'size', 'other calls'):
        print(f'  {k:12} {len(out[k]):5}')
        for fa, fb in out[k][:args.list]:
            print(f'      {fa.addr:06x} ({fa.size})  {fb.addr:06x} ({fb.size})')


if __name__ == '__main__':
    main()
