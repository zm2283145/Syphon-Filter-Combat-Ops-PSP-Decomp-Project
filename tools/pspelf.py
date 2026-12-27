"""Read PSP relocatable modules (PRX): sections, relocations and imports.

PSP modules use type 0x700000A0 relocation sections. Each entry is
(offset, info), where info holds the type in bits 0-7, the segment that
contains the field in bits 8-15 and the segment it points into in bits 16-23.
Offsets are relative to the first of those segments.
"""
import struct
from bisect import bisect_right

R_32, R_26, R_HI16, R_LO16 = 2, 4, 5, 6
SHT_PSPREL = 0x700000A0


class Section:
    def __init__(self, name, fields):
        self.name = name
        (_, self.type, self.flags, self.addr, self.offset,
         self.size, self.link, self.info, self.align, self.entsize) = fields


class Module:
    def __init__(self, path):
        self.path = path
        with open(path, 'rb') as f:
            self.data = data = f.read()
        if data[:6] != b'\x7fELF\x01\x01':
            raise ValueError(f'{path}: not a little-endian 32-bit ELF')
        h = struct.unpack_from('<HHIIIIIHHHHHH', data, 16)
        self.type, self.entry, self.flags = h[0], h[3], h[6]
        self.segments = [struct.unpack_from('<8I', data, h[4] + i * h[8])
                         for i in range(h[9])]
        raw = [struct.unpack_from('<10I', data, h[5] + i * h[10])
               for i in range(h[11])]
        if not raw:
            raise ValueError(f'{path}: no section headers')
        names = data[raw[h[12]][4]:][:raw[h[12]][5]]
        self.sections = [
            Section(names[r[0]:names.index(b'\0', r[0])].decode('latin1'), r)
            for r in raw]
        self.by_name = {s.name: s for s in self.sections}
        self._alloc = sorted((s for s in self.sections
                              if s.type in (1, 8) and s.flags & 2 and s.size),
                             key=lambda s: s.addr)
        self._starts = [s.addr for s in self._alloc]

    def bytes_of(self, section):
        if section.type == 8:
            return b''
        return self.data[section.offset:section.offset + section.size]

    def section_at(self, addr):
        i = bisect_right(self._starts, addr) - 1
        if i >= 0 and addr < self._alloc[i].addr + self._alloc[i].size:
            return self._alloc[i]
        return None

    def word(self, addr):
        s = self.section_at(addr)
        if s is None or s.type == 8 or addr + 4 > s.addr + s.size:
            return None
        return struct.unpack_from('<I', self.data, s.offset + addr - s.addr)[0]

    def cstring(self, addr, limit=4096):
        s = self.section_at(addr)
        if s is None or s.type == 8:
            return None
        at = s.offset + addr - s.addr
        end = self.data.find(b'\0', at, min(at + limit, s.offset + s.size))
        return self.data[at:end] if end >= 0 else None

    def raw_relocations(self):
        """Yield (section name, address, type, base, word) in table order.

        base is the start of the segment that the field points into.
        """
        for s in self.sections:
            if s.type != SHT_PSPREL:
                continue
            for off, info in struct.iter_unpack('<II', self.bytes_of(s)):
                kind = info & 0xFF
                addr = off + self.segments[info >> 8 & 0xFF][2]
                word = self.word(addr)
                if word is None:
                    raise ValueError(f'{s.name}: field at {addr:#x} has no data')
                if kind not in (R_32, R_26, R_HI16, R_LO16):
                    raise ValueError(f'{s.name}: unhandled relocation type {kind}')
                yield s.name, addr, kind, self.segments[info >> 16 & 0xFF][2], word

    def imports(self):
        """Return [(library, [(nid, stub address)], [(nid, address)])]."""
        stub = self.by_name.get('.lib.stub')
        out = []
        if stub is None:
            return out
        raw, at = self.bytes_of(stub), 0
        while at + 20 <= len(raw):
            name, _, _, words, nvars, nfuncs, nids, funcs = \
                struct.unpack_from('<IHHBBHII', raw, at)
            if words < 5:
                raise ValueError('.lib.stub: bad entry length')
            lib = self.cstring(name).decode('latin1')
            f = [(self.word(nids + 4 * i), funcs + 8 * i) for i in range(nfuncs)]
            v = []
            if nvars and words > 5:
                table = struct.unpack_from('<I', raw, at + 20)[0]
                v = [(self.word(table + 8 * i + 4), self.word(table + 8 * i))
                     for i in range(nvars)]
            out.append((lib, f, v))
            at += words * 4
        return out
