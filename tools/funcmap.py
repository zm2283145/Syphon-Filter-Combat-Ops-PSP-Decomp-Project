#!/usr/bin/env python3
"""Map functions between two PSP modules built from related source.

  funcmap.py pair A=a.elf B=b.elf [--tsv F] map every function of A into B
  funcmap.py matrix NAME=ELF NAME=ELF ...   shared code for every pair

Statuses in a pair map, from strongest to weakest:

  same-unique     equal fingerprint, and no other function in A or B has it
  same-placed     equal fingerprint shared by several functions; one was
                  chosen because matched callers or matched neighbours agree
  same-ambiguous  equal fingerprint, but which copy corresponds is unknown
  changed         no equal fingerprint, but callers or neighbours on both
                  sides point at one counterpart whose code differs
  only            no counterpart found

The file that `pair --tsv` writes merges the first two into "identical", and
uses "identical-other-target" when the code is equal but at least one
relocated field points at something other than what most equal functions say.

"same" is a statement about masked machine code. It finds candidates. It does
not prove that a C match for A also builds the bytes of B.
"""
import argparse
import collections
import itertools
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from functions import Program, R_26, R_32, R_HI16, R_LO16  # noqa: E402

SAME = ('same-unique', 'same-placed', 'same-ambiguous')


class PairMap:
    def __init__(self, a, b):
        self.a, self.b = a, b
        self.to_b, self.to_a = {}, {}       # function index -> function index
        self.status = {}
        self.ga, self.gb = self._groups(a), self._groups(b)
        self.common = {k for k in self.ga if k in self.gb}
        self._ia = {s: i for i, s in enumerate(a.starts)}
        self._ib = {s: i for i, s in enumerate(b.starts)}
        for k in self.common:
            if len(self.ga[k]) == 1 and len(self.gb[k]) == 1:
                self._link(self.ga[k][0], self.gb[k][0], 'same-unique')
        while self._from_references() + self._from_neighbours():
            pass
        self._changed()
        for k in self.common:
            for i in self.ga[k]:
                self.status.setdefault(i, 'same-ambiguous')

    @staticmethod
    def _groups(p):
        g = collections.defaultdict(list)
        for i, f in enumerate(p.functions):
            g[f.size, f.hash].append(i)
        return g

    def _key(self, p, i):
        f = p.functions[i]
        return f.size, f.hash

    def _link(self, i, j, status):
        self.to_b[i], self.to_a[j] = j, i
        self.status[i] = status

    def _votes(self):
        """Pair up what linked equal functions refer to at the same offset."""
        votes = collections.defaultdict(collections.Counter)
        for i, j in self.to_b.items():
            fa, fb = self.a.functions[i], self.b.functions[j]
            if self._key(self.a, i) != self._key(self.b, j):
                continue
            for (_, k, ta), (_, _, tb) in zip(fa.refs, fb.refs):
                if k == R_26:
                    x, y = self._ia.get(ta), self._ib.get(tb)
                    if x is not None and y is not None:
                        votes[x][y] += 1
        return votes

    def _from_references(self):
        n = 0
        for x, c in self._votes().items():
            if x in self.to_b or len(c) != 1:
                continue
            y = next(iter(c))
            if y not in self.to_a and self._key(self.a, x) == self._key(self.b, y):
                self._link(x, y, 'same-placed')
                n += 1
        return n

    def _from_neighbours(self):
        """Extend linked runs while the next functions on both sides agree."""
        n = 0
        for step in (1, -1):
            order = sorted(self.to_b, reverse=step < 0)
            for i in order:
                j = self.to_b[i]
                x, y = i + step, j + step
                while (0 <= x < len(self.a.functions)
                       and 0 <= y < len(self.b.functions)
                       and x not in self.to_b and y not in self.to_a
                       and self._key(self.a, x) == self._key(self.b, y)):
                    self._link(x, y, 'same-placed')
                    n += 1
                    x, y = x + step, y + step
        return n

    def _changed(self):
        votes = self._votes()
        for x, c in votes.items():
            if x in self.to_b or self._key(self.a, x) in self.common or len(c) != 1:
                continue
            y = next(iter(c))
            if y not in self.to_a and self._key(self.b, y) not in self.common:
                self._link(x, y, 'changed')
        # One leftover function between the same two linked neighbours.
        for x in range(1, len(self.a.functions) - 1):
            if x in self.to_b or self._key(self.a, x) in self.common:
                continue
            p, q = self.to_b.get(x - 1), self.to_b.get(x + 1)
            if p is not None and q == p + 2 and p + 1 not in self.to_a \
                    and self._key(self.b, p + 1) not in self.common:
                self._link(x, p + 1, 'changed')

    def check_targets(self):
        """Compare what equal functions refer to, for every relocated field.

        Each function votes for "address x in A is address y in B". Returns
        ({x: y}, {function index: fields that disagree with the majority}).
        """
        votes = collections.defaultdict(collections.Counter)
        pairs = [(i, self.a.functions[i].refs, self.b.functions[j].refs)
                 for i, j in self.to_b.items() if self.status[i] in SAME]
        for _, ra, rb in pairs:
            for (_, _, ta), (_, _, tb) in zip(ra, rb):
                votes[ta][tb] += 1
        best = {x: c.most_common(1)[0][0] for x, c in votes.items()}
        odd = {}
        for i, ra, rb in pairs:
            n = sum(best[ta] != tb for (_, _, ta), (_, _, tb) in zip(ra, rb))
            if n:
                odd[i] = n
        return best, odd

    def summary(self):
        fa, fb = self.a.functions, self.b.functions
        rows = collections.OrderedDict((s, [0, 0]) for s in
                                       SAME + ('changed', 'only'))
        for i, f in enumerate(fa):
            r = rows[self.status.get(i, 'only')]
            r[0] += 1
            r[1] += f.size
        b_same = [f for f in fb if (f.size, f.hash) in self.common]
        return rows, (len(b_same), sum(f.size for f in b_same))

    def agreement(self):
        """How often calls made by uniquely matched functions agree with the map."""
        good = bad = 0
        for i, j in self.to_b.items():
            if self.status[i] != 'same-unique':
                continue
            for (_, k, ta), (_, _, tb) in zip(self.a.functions[i].refs,
                                              self.b.functions[j].refs):
                x = self._ia.get(ta) if k == R_26 else None
                if x is not None and self.status.get(x) == 'same-unique':
                    if self._ib.get(tb) == self.to_b[x]:
                        good += 1
                    else:
                        bad += 1
        return good, bad


def open_module(name, path):
    """us and eu use their committed function lists; others are searched."""
    if name in ('us', 'eu'):
        from inventory import load
        return load(name)
    return Program(path)


def total(p):
    return len(p.functions), sum(f.size for f in p.functions)


def print_summary(na, nb, pm):
    rows, (bn, bb) = pm.summary()
    ta, tb = total(pm.a), total(pm.b)
    print(f'{na}: {ta[0]} functions, {ta[1]} bytes')
    print(f'{nb}: {tb[0]} functions, {tb[1]} bytes')
    for s, (n, size) in rows.items():
        print(f'  {s:15} {n:6} functions {size:8} bytes {100 * size / ta[1]:6.2f}% of {na}')
    print(f'  {nb} functions whose fingerprint also occurs in {na}: '
          f'{bn} functions, {bb} bytes, {100 * bb / tb[1]:.2f}% of {nb}')
    best, odd = pm.check_targets()
    print(f'  {len(best)} referenced addresses of {na} have an address in {nb}; '
          f'{len(odd)} equal functions refer to something else '
          f'({sum(pm.a.functions[i].size for i in odd)} bytes)')
    good, bad = pm.agreement()
    print(f'  calls between uniquely matched functions: {good} agree, {bad} disagree')


def write_tsv(pm, path, na, nb):
    """Write addresses, sizes and statuses. No code or hashes are included."""
    _, odd = pm.check_targets()
    names = {'same-unique': 'identical', 'same-placed': 'identical',
             'same-ambiguous': 'ambiguous', 'changed': 'changed'}
    with open(path, 'w', newline='\n') as f:
        f.write(f'{na}_addr\t{na}_size\tstatus\t{nb}_addr\t{nb}_size\n')
        for i, x in enumerate(pm.a.functions):
            j = pm.to_b.get(i)
            s = names.get(pm.status.get(i), f'{na}-only')
            if i in odd:
                s = 'identical-other-target'
            y = pm.b.functions[j] if j is not None else None
            f.write(f'{x.addr:06x}\t{x.size:x}\t{s}\t' +
                    (f'{y.addr:06x}\t{y.size:x}\n' if y else '\t\n'))
        for j, y in enumerate(pm.b.functions):
            if j not in pm.to_a:
                s = 'ambiguous' if (y.size, y.hash) in pm.common else f'{nb}-only'
                f.write(f'\t\t{s}\t{y.addr:06x}\t{y.size:x}\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('pair')
    p.add_argument('a', metavar='NAME=ELF')
    p.add_argument('b', metavar='NAME=ELF')
    p.add_argument('--tsv')
    p = sub.add_parser('matrix')
    p.add_argument('modules', nargs='+', metavar='NAME=ELF')
    args = ap.parse_args()
    if args.cmd == 'pair':
        (na, a), (nb, b) = args.a.split('=', 1), args.b.split('=', 1)
        pm = PairMap(open_module(na, a), open_module(nb, b))
        print_summary(na, nb, pm)
        if args.tsv:
            write_tsv(pm, args.tsv, na, nb)
        return
    progs = {}
    for spec in args.modules:
        name, path = spec.split('=', 1)
        progs[name] = open_module(name, path)
    for na, nb in itertools.combinations(progs, 2):
        print_summary(na, nb, PairMap(progs[na], progs[nb]))
        print(flush=True)


if __name__ == '__main__':
    main()
