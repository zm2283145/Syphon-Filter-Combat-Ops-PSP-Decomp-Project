"""Put functions compiled from C++ into the rebuild.

For each function in config/<version>/matched.tsv, this takes the code from the
compiler's object file and writes it over the original assembly of that function
in a copy of the .s file. The copy holds the compiler's words and relocations,
each relocation pointing at the address that the symbol has in this version. The
linker and the final comparison then treat it like any other code, so a wrong
word or a wrong symbol makes the whole module differ.
"""
import json
import os
import re
import sys

from project import ROOT

sys.path.insert(1, os.path.join(ROOT, 'tools'))

RELOC = {2: 'R_MIPS_32', 4: 'R_MIPS_26', 5: 'R_MIPS_HI16', 6: 'R_MIPS_LO16'}
FIELD = {2: 0, 4: 0xFC000000, 5: 0xFFFF0000, 6: 0xFFFF0000}
START = re.compile(r'\n/\* size 0x([0-9A-F]+) \*/\n\.type (\w+), @function\n')


def targets(version, words, rel):
    """Return {offset: address} from the object's own fields and symbols."""
    out, high, waiting = {}, {}, {}
    for off in sorted(rel):
        kind, sym = rel[off]
        base, w = version.address(sym), words[off // 4]
        if kind == 5:
            high[sym] = (w & 0xFFFF) << 16
            waiting.setdefault(sym, []).append(off)
        elif kind == 6:
            low = ((w & 0xFFFF) ^ 0x8000) - 0x8000
            out[off] = base + high[sym] + low
            for h in waiting.pop(sym, ()):
                out[h] = out[off]
        else:
            out[off] = base + ((w & 0x3FFFFFF) << 2 if kind == 4 else w)
    if waiting:
        raise ValueError('HI16 without LO16')
    return out


def replace(m, layout):
    """Return {piece: path of its copy with compiled functions}."""
    from match import Version, compile_unit
    version = Version(m.name)
    with open(os.path.join(ROOT, 'config', m.name, 'matched.tsv')) as fh:
        want = {r.split('\t')[2].strip() for r in fh.readlines()[1:]}
    code = {}
    with open(os.path.join(ROOT, 'config', 'units.json')) as fh:
        for unit in json.load(fh):
            for name, (words, rel) in compile_unit(unit, m.name).items():
                if name in want:
                    code[version.address(name)] = name, words, rel
    if len(code) != len(want):
        sys.exit(f'{len(want) - len(code)} functions in matched.tsv have no source')

    # Labels carry their address, so a target's label can be found by address.
    pieces = next(s for s in layout['sections'] if s['name'] == '.text')['pieces']
    label = {}
    for top, _, files in os.walk(m.asm):
        for f in files:
            if f.endswith('.s'):
                with open(os.path.join(top, f)) as fh:
                    for n in re.findall(r'^\.globl (\w+)$', fh.read(), re.M):
                        a = re.search(r'_([0-9A-F]{8})$', n)
                        if a:
                            label[int(a[1], 16)] = n
    out, used = {}, 0
    for rel_path in pieces:
        with open(os.path.join(m.asm, rel_path)) as fh:
            text = fh.read()
        parts = START.split(text)
        done = [parts[0]]
        changed = False
        for size, name, body in zip(parts[1::3], parts[2::3], parts[3::3]):
            done.append(f'\n/* size 0x{size} */\n.type {name}, @function\n')
            addr = int(name[-8:], 16)
            if addr in code:
                body = compiled_body(name, int(size, 16), body, code[addr],
                                     version, label)
                changed, used = True, used + 1
            done.append(body)
        if changed:
            path = os.path.join(m.build, 'src_asm', rel_path)
            os.makedirs(os.path.dirname(path), exist_ok=True)
            new = ''.join(done)
            old = None
            if os.path.exists(path):
                with open(path) as fh:
                    old = fh.read()
            if new != old:
                with open(path, 'w', newline='\n') as fh:
                    fh.write(new)
            out[rel_path] = path
    if used != len(code):
        sys.exit(f'{len(code) - used} compiled functions were not found in the split')
    print(f'{used} functions come from C++, in {len(out)} of {len(pieces)} text pieces')
    return out


def compiled_body(name, size, body, item, version, label):
    source, words, rel = item
    lines = body.split('\n')
    if lines[:2] != [f'.globl {name}', f'{name}:']:
        raise ValueError(f'{name}: unexpected start of assembly')
    at, left = 2, size // 4
    while left:
        line = lines[at]
        if line.startswith('.globl'):
            raise ValueError(f'{name}: something refers to the middle of it')
        if line.startswith('    ') and not line.startswith('    .reloc'):
            left -= 1
        at += 1
    where = targets(version, words, rel)
    out = lines[:2] + [f'/* compiled from {source} */']
    for i in range(size // 4):
        off, w = i * 4, words[i]
        if off in rel:
            kind = rel[off][0]
            if where[off] not in label:
                raise ValueError(f'{name}: no label at {where[off]:#x}')
            out.append(f'    .reloc ., {RELOC[kind]}, {label[where[off]]}')
            w &= FIELD[kind]
        out.append(f'    .word 0x{w:08X}')
    if any(words[size // 4:]):
        raise ValueError(f'{name}: compiled code is longer than the original')
    return '\n'.join(out + lines[at:])
