#!/usr/bin/env python3
"""Write config/<version>/functions.tsv: the address and size of every function.

The file is the denominator for progress reports, so change it only when a
boundary is shown to be wrong. Usage: python3 tools/inventory.py us eu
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


def main():
    for version in sys.argv[1:] or sys.exit(__doc__):
        p = Program(target_path(version))
        out = ['address\tsize'] + [f'{f.addr:06x}\t{f.size:x}' for f in p.functions]
        (ROOT / 'config' / version / 'functions.tsv').write_text('\n'.join(out) + '\n')
        print(f'{version}: {len(p.functions)} functions, '
              f'{sum(f.size for f in p.functions)} bytes')


if __name__ == '__main__':
    main()
