#!/usr/bin/env python3
"""Report progress for each version.

  python3 tools/progress.py            totals from config/<version>/matched.tsv
  python3 tools/progress.py --verify   compile everything first and check it

Only functions rebuilt from C or C++ count. US and EU are separate programs
with separate totals, so the two lines must not be added.
"""
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
from inventory import read  # noqa: E402

TABLE = ROOT / 'config' / 'function_map_us_eu.tsv'


def shared_with_us():
    """EU bytes in functions whose code is identical to a US function."""
    total = 0
    for line in TABLE.read_text().splitlines()[1:]:
        _, _, status, addr, size = line.split('\t')
        if status in ('identical', 'identical-other-target') or \
                status == 'ambiguous' and addr:
            total += int(size, 16)
    return total


def main():
    if '--verify' in sys.argv[1:]:
        r = subprocess.run([sys.executable, str(ROOT / 'tools' / 'match.py'), '--save'])
        if r.returncode:
            sys.exit('Some functions do not match. See above.')
    for version in ('us', 'eu'):
        sizes = dict(read(version))
        rows = (ROOT / 'config' / version / 'matched.tsv').read_text().splitlines()[1:]
        done = {}
        for row in rows:
            addr, size, name = row.split('\t')
            if sizes.get(int(addr, 16)) != int(size, 16):
                sys.exit(f'{version} {name}: not in functions.tsv with this size')
            if int(addr, 16) in done:
                sys.exit(f'{version} {name}: listed twice')
            done[int(addr, 16)] = int(size, 16)
        n, b, nt, bt = len(done), sum(done.values()), len(sizes), sum(sizes.values())
        print(f'{version}: {n} of {nt} functions ({100 * n / nt:.3f}%), '
              f'{b} of {bt} code bytes ({100 * b / bt:.4f}%) match from C++')
    eu = sum(dict(read('eu')).values())
    same = shared_with_us()
    print(f'eu: {same} bytes have the same code as US; {eu - same} are left for the EU pass')


if __name__ == '__main__':
    main()
