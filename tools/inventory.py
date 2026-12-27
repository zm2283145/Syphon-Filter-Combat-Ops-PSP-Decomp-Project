#!/usr/bin/env python3
"""Write config/<version>/functions.tsv: the address and size of every function.

The boundaries come from tools/pipeline/analyze.py, so the split and the reports
agree. The file is the denominator for progress reports, so change it only when
a boundary is shown to be wrong. Usage: python3 tools/inventory.py us eu
"""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
from functions import Program  # noqa: E402


def target_path(version):
    cfg = json.loads((ROOT / 'config' / version / 'module.json').read_text())
    return ROOT / cfg['decrypted']


def read(version):
    lines = (ROOT / 'config' / version / 'functions.tsv').read_text().splitlines()
    return [tuple(int(x, 16) for x in line.split('\t')) for line in lines[1:]]


def load(version):
    """Open a version with its committed function list, fully resolved."""
    p = Program(target_path(version), read(version))
    for f in p.functions:
        p.resolve(f)
    return p


def main():
    sys.path.insert(1, str(ROOT / 'tools' / 'pipeline'))
    from analyze import Analysis
    from prx import Prx
    for version in sys.argv[1:] or sys.exit(__doc__):
        funcs = Analysis(Prx(str(target_path(version)))).funcs
        out = ['address\tsize'] + [f'{f.start:06x}\t{f.end - f.start:x}' for f in funcs]
        with open(ROOT / 'config' / version / 'functions.tsv', 'w', newline='\n') as fh:
            fh.write('\n'.join(out) + '\n')
        print(f'{version}: {len(funcs)} functions, '
              f'{sum(f.end - f.start for f in funcs)} bytes')


if __name__ == '__main__':
    main()
