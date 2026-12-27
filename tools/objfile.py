"""Read the functions and data symbols of an object file made by SNC or GCC.

SNC gives a sized symbol to everything it creates: strings ($LNst.0), constants
($Lcnst0), switch tables ($LSW) and virtual tables (__0dBBG__vtbl).
"""
import struct
from collections import namedtuple

Symbol = namedtuple('Symbol', 'index name value size kind section')
Reloc = namedtuple('Reloc', 'type symbol')
FUNC, SECTION = 2, 3


class Object:
    def __init__(self, path):
        with open(path, 'rb') as fh:
            b = fh.read()
        head = struct.unpack_from('<16sHHIIIIIHHHHHH', b, 0)
        raw = [struct.unpack_from('<10I', b, head[6] + 40 * i) for i in range(head[12])]

        def text(base, off):
            return b[base + off:b.index(b'\0', base + off)].decode('latin1')
        self.names = [text(raw[head[13]][4], s[0]) for s in raw]
        self.flags = [s[2] for s in raw]
        self.zero = [s[1] == 8 for s in raw]
        self.data = [bytes(s[5]) if s[1] == 8 else b[s[4]:s[4] + s[5]] for s in raw]
        table = next(s for s in raw if s[1] == 2)
        self.symbols = []
        for i in range(table[5] // 16):
            n, v, z, info, _, sec = struct.unpack_from('<IIIBBH', b, table[4] + 16 * i)
            self.symbols.append(Symbol(i, text(raw[table[6]][4], n), v, z, info & 15, sec))
        self.relocs = {}                # section -> {offset: Reloc}
        for s in raw:
            if s[1] == 9:
                self.relocs[s[7]] = {
                    off: Reloc(info & 0xFF, self.symbols[info >> 8])
                    for off, info in struct.iter_unpack('<II', b[s[4]:s[4] + s[5]])}

    def functions(self):
        """Return {name: (section, start, end)}."""
        out = {}
        for i, flags in enumerate(self.flags):
            if not flags & 4:
                continue
            marks = sorted((s.value, s.size, s.name) for s in self.symbols
                           if s.section == i and s.name and s.kind == FUNC)
            for k, (at, size, name) in enumerate(marks):
                end = marks[k + 1][0] if k + 1 < len(marks) else len(self.data[i])
                out[name] = i, at, end
        return out

    def words(self, section, start, end):
        return list(struct.unpack_from(f'<{(end - start) // 4}I', self.data[section], start))

    def is_local_data(self, sym):
        return 0 < sym.section < 0xFF00 and not self.flags[sym.section] & 4
