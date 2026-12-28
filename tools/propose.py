#!/usr/bin/env python3
"""Draft, compile and keep: match many functions without writing them by hand.

  python3 tools/propose.py [--max 200] [--only 000000-080000] [--dry]

tools/draft.py writes C++ for each function that is not matched yet, one source
file for each original source file. This compiles the files, asks
tools/match.py about every function, and drops what does not match. Then it
tries the dropped ones again in another style. Only exact matches stay.

Run it in WSL. tools/progress.py --verify must still be run on the result.
"""
import argparse
import bisect
import collections
import itertools
import json
import pickle
import re
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
from draft import write_file  # noqa: E402
from flow import Facts  # noqa: E402
from inventory import load  # noqa: E402
from match import Code, Version  # noqa: E402
from objfile import Object  # noqa: E402
from snc import compile_file  # noqa: E402

FLAGS = '-O2 -Xreg=2 -Xretpts=1 -Xvfpumatrix=4 -Xvfpuscalar=8'
STYLES = [(), ('result',), ('bits',), ('copy',), ('bits', 'result'), ('copy', 'result'), ('joined',), ('whole',), ('words',), ('short',), ('keep',), ('arms',), ('pointer',), ('fold',), ('flip',),
          ('keep', 'short'), ('do',), ('keep', 'pointer'), ('comma', 'pointer'), ('keep', 'fold')]
TITLE = '''{}
   Function, type and field names are not known. unkXX is a field at offset 0xXX.'''


def places(program, objects_of):
    """{function: (source path without folder src, title)} from report_units.tsv."""
    rows = [x.split('\t') for x in
            (ROOT / 'config' / 'us' / 'report_units.tsv').read_text().splitlines()[1:]]
    out, starts = {}, [int(x[0], 16) for x in rows]
    for f in program.functions:
        i = bisect.bisect_right(starts, f.addr) - 1
        unit, evidence = rows[i][2], rows[i][4]
        if evidence == 'file name' and '~' not in unit and f.addr < int(rows[i][1], 16):
            out[f.addr] = unit, f'{unit}: the original file, named by the error checks in it.'
        else:
            k = objects_of(f.addr)
            owner = unit.split('/')[0]
            out[f.addr] = f'{owner}/unnamed/text_{k:06X}.cc', \
                f'Part of an original object file of {owner} that starts at 0x{k:06X} in US.'
    return out


def objects(program):
    """Start of the original object that each function belongs to.

    The relocation table was written object by object. Within an object the
    addresses rise, except that an object can have code in three regions.
    """
    sys.path.insert(1, str(ROOT / 'tools' / 'pipeline'))
    from analyze import Analysis
    from prx import Prx
    from split import runs_of
    a = Analysis(Prx(program.module.path))
    runs = runs_of(a.by_section['.text'])
    cuts = {0}
    order = sorted(runs)
    for (_, last), (first, _) in zip(order, order[1:]):
        i = bisect.bisect_right(a.starts, first) - 1
        if a.starts[i] > last:
            cuts.add(a.starts[i])
    cuts = sorted(cuts)
    owner, current, prev = {}, 0, None
    for lo, _ in runs:
        piece = cuts[bisect.bisect_right(cuts, lo) - 1]
        if prev is None or lo < prev:
            current = piece
        prev = lo
        owner.setdefault(piece, current)
    return cuts, owner


class Work:
    def __init__(self):
        cache = ROOT / 'local' / 'facts.pickle'
        inv = ROOT / 'config' / 'us' / 'functions.tsv'
        tools = [ROOT / 'tools' / x for x in ('flow.py', 'functions.py', 'propose.py')]
        if cache.exists() and cache.stat().st_mtime > max(
                x.stat().st_mtime for x in [inv] + tools):
            with cache.open('rb') as fh:
                self.p, self.facts, self.cuts, self.owner = pickle.load(fh)
        else:
            self.p = load('us')
            self.p.by_addr = {f.addr: f for f in self.p.functions}
            self.facts = Facts(self.p)
            self.cuts, self.owner = objects(self.p)
            with cache.open('wb') as fh:
                pickle.dump((self.p, self.facts, self.cuts, self.owner), fh)
        self.v = Version('us')

    def object_of(self, addr):
        piece = self.cuts[bisect.bisect_right(self.cuts, addr) - 1]
        return self.owner.get(piece, piece)

    def check(self, source, tag):
        """Compile a file. Return ({address: differences} or None, compiler output)."""
        obj = ROOT / 'build' / 'us' / 'src' / f'try_{tag}.o'
        obj.parent.mkdir(parents=True, exist_ok=True)
        ok, out = compile_file(source, obj, FLAGS.split() + [
            '-DVERSION_US', f'-I{compile_file.path(ROOT / "include")}'])
        if not ok:
            return None, out
        o = Object(obj)
        res = {}
        for name, where in o.functions().items():
            m = re.match(r'func_([0-9A-F]{8})$', name)
            if m:
                res[int(m[1], 16)] = self.v.compare(name, Code(o, *where))
        return res, out


def error_lines(out):
    return [int(x) for x in re.findall(r'\((\d+),\d+\): (?:error|fatal)', out)]


HEADER = re.compile(r'\S.*\bfunc_([0-9A-F]{8})\([^;]*\) \{')


def owner_of_line(text, line):
    """Address of the function that this line of the file belongs to.

    A function's structs stand right before it, so outside a body the next
    function is the owner.
    """
    lines = text.split('\n')
    at = min(line, len(lines)) - 1
    for i in range(at, -1, -1):
        m = HEADER.match(lines[i])
        if m:
            return int(m[1], 16)
        if i < at and lines[i][:1] == '}' or i == at and lines[i][:2] == '};':
            break
    for i in range(at, len(lines)):
        m = HEADER.match(lines[i])
        if m:
            return int(m[1], 16)
    return None


def attempt(w, title, items, tag, once=False):
    """Compile {address: style} until the file holds only matches.

    With once, report what matches in the first file that compiles.

    Returns (text, matched {address: style}, failed {address: reason}).
    """
    failed = {}
    source = ROOT / 'local' / 'try' / f'{tag}.cpp'
    source.parent.mkdir(parents=True, exist_ok=True)
    items = dict(items)
    for _ in range(15):
        if not items:
            return '', {}, failed
        text, bad = write_file(w.p, w.facts, sorted(items.items()), TITLE.format(title))
        for a, why in bad.items():
            failed[a] = 'draft: ' + why
            items.pop(a)
        if not items:
            return '', {}, failed
        source.write_text(text)
        res, out = w.check(source, tag)
        if res is None:
            hit = {owner_of_line(text, n) for n in error_lines(out)} & set(items)
            m = re.search(r'\): ((?:error|fatal)[^\r\n]*)', out)
            out = m[1] if m else out.strip()[:300]
            if not hit:
                first = sorted(items)
                for a in first[len(first) // 2:] if len(first) > 1 else first:
                    failed[a] = 'compiler: ' + out
                    items.pop(a)
                continue
            for a in hit:
                failed[a] = 'compiler: ' + out
                items.pop(a)
            continue
        wrong = {a: d for a, d in res.items() if d and a in items}
        for a in list(items):
            if a not in res:
                wrong[a] = ['not in the object']
        if not wrong or once:
            for a, d in wrong.items():
                failed[a] = 'differs: ' + '; '.join(d[:3])
                items.pop(a)
            return text, items, failed
        for a, d in wrong.items():
            failed[a] = 'differs: ' + '; '.join(d[:3])
            items.pop(a)
    return '', {}, failed


# Another style cannot help these.
HOPELESS = ('draft: Unsupported: opcode', 'draft: Unsupported: control flow',
            'draft: Unsupported: register', 'draft: Unsupported: function',
            'draft: Unsupported: loop', 'draft: Unsupported: float')


def solve(w, title, addrs, keep, tag, styles):
    """Find a style for as many functions of one object as possible."""
    good = attempt(w, title, {a: s for a, s in keep.items() if a in addrs}, tag,
                   once=True)[1] if keep else {}
    reason = {}
    for style in styles:
        left = [a for a in addrs if a not in good and
                not (style and reason[a].startswith(HOPELESS))]
        if not left:
            break
        _, ok, failed = attempt(w, title, {a: style for a in left}, tag, once=True)
        good.update(ok)
        for a in left:
            if a not in ok:
                reason[a] = failed.get(a, '?')
    text, ok, failed = attempt(w, title, good, tag) if good else ('', {}, {})
    reason.update(failed)
    return text, ok, reason


def write_units(units, state):
    units = [u for u in units if u['source'][4:] not in state]
    units += [{'source': f'src/{k}', 'flags': FLAGS} for k in sorted(state)]
    (ROOT / 'config' / 'units.json').write_text(
        '[\n' + ',\n'.join('  ' + json.dumps(u) for u in units) + '\n]\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--max', type=int, default=200, help='largest function in bytes')
    ap.add_argument('--only', help='address range of objects, such as 000000-080000')
    ap.add_argument('--styles', type=int, default=len(STYLES))
    ap.add_argument('--collect', action='store_true',
                    help='copy the files found so far to src/ and list them in config/units.json')
    ap.add_argument('--again', action='store_true',
                    help='also search files that an earlier run finished')
    ap.add_argument('--dry', action='store_true', help='write nothing to src/')
    args = ap.parse_args()
    t0 = time.time()
    w = None if args.collect else Work()
    folder = ROOT / 'local' / 'propose'     # one file for each part, so parts can run together
    folder.mkdir(exist_ok=True)
    finished = folder / 'finished'          # one empty file for each finished source file
    finished.mkdir(exist_ok=True)
    state_file = folder / f'{args.only or "all"}.json'
    state = {}
    for x in sorted(folder.glob('*.json'), key=lambda x: x.stat().st_mtime):
        state.update(json.loads(x.read_text()))
    mine = json.loads(state_file.read_text()) if state_file.exists() else {}
    units = json.loads((ROOT / 'config' / 'units.json').read_text())
    hand = set()
    for u in units:
        if u['source'][4:] not in state:
            text = (ROOT / u['source']).read_text()
            hand |= {int(x, 16) for x in re.findall(r'\bfunc_([0-9A-F]{8})\([^;{]*\) *\{', text)}
    if args.collect:                # src/ changes only here, so a check is not disturbed
        for path in sorted((folder / 'src').rglob('*.cc')):
            to = ROOT / 'src' / path.relative_to(folder / 'src')
            to.parent.mkdir(parents=True, exist_ok=True)
            to.write_text(path.read_text())
        write_units(units, state)
        return
    where = places(w.p, w.object_of)
    # Files that somebody else works on: one regular expression for each line.
    skip = (folder / 'skip.txt').read_text().split() if (folder / 'skip.txt').exists() else []
    groups = collections.defaultdict(list)
    for f in w.p.functions:
        if f.size <= args.max and f.addr not in hand and \
                not any(re.search(x, where[f.addr][0]) for x in skip) and \
                not where[f.addr][0].startswith('989snd/'):   # matched elsewhere
            groups[where[f.addr]].append(f.addr)
    lo, hi = (int(x, 16) for x in (args.only or '0-1000000').split('-'))
    keys = [k for k in sorted(groups, key=lambda k: groups[k][0]) if lo <= groups[k][0] < hi
            and (args.again or not (finished / k[0].replace('/', '+')).exists())]
    why = collections.Counter()
    total = [0, 0]

    def job(k):
        keep = {int(a, 16): tuple(s) for a, s in state.get(k[0], {}).items()}
        return k, solve(w, k[1], groups[k], keep, f'at_{groups[k][0]:06X}', STYLES[:args.styles])
    log = (ROOT / 'local' / 'logs' / f'failed_{args.only or "all"}.txt').open('w')
    with ThreadPoolExecutor(1) as pool:
        for k, (text, ok, reason) in pool.map(job, keys):
            total[0] += len(ok)
            total[1] += sum(w.p.by_addr[a].size for a in ok)
            for a in groups[k]:
                if a not in ok:
                    x = reason.get(a, '?')
                    log.write(f'{a:06X} {w.p.by_addr[a].size} {x[:300]!r}\n')
                    why[re.sub(r'[0-9A-Fa-f]{3,}|\d+', 'N', x)[:60]] += 1
            log.flush()
            print(f'{k[0]}: {len(ok)} of {len(groups[k])}  '
                  f'(so far {total[0]} functions, {total[1]} bytes, {time.time() - t0:.0f} s)', flush=True)
            if not args.dry and ok:
                state[k[0]] = {f'{a:06X}': list(s) for a, s in sorted(ok.items())}
                path = folder / 'src' / k[0]
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(text)
                mine[k[0]] = state[k[0]]
                state_file.write_text(json.dumps(mine))
            if not args.dry:
                (finished / k[0].replace('/', '+')).touch()
    for x, n in why.most_common(40):
        print(n, x)


if __name__ == '__main__':
    main()
