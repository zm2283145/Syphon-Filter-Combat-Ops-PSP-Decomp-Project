# Function map

`tools/funcmap.py` finds functions in two modules and matches them by their machine code.
It blanks every field that the linker fills in (call targets, addresses) and compares the rest.
`tools/functions.py` explains how function boundaries and fingerprints are made.

**Equal here means "same code apart from addresses". It finds candidates and proves nothing.**
A C match for one version earns credit in another version only after the same source,
built for that version, gives that version's exact bytes.

## US to EU

Committed map: `config/function_map_us_eu.tsv` (addresses, sizes and status; no code or hashes).

```
python3 tools/funcmap.py pair us=local/dec-USA/EBOOT.elf eu=local/dec-EUR/EBOOT.elf --tsv config/function_map_us_eu.tsv
```

| US functions | Count | Bytes | Share of US |
|---|---:|---:|---:|
| Identical, EU address known | 31,252 | 6,079,308 | 97.16% |
| Identical code, but something it refers to differs | 3 | 6,032 | 0.10% |
| Identical code, EU copy not certain (`ambiguous`) | 47 | 4,832 | 0.08% |
| Counterpart found, code changed | 221 | 119,360 | 1.91% |
| US only | 88 | 47,692 | 0.76% |
| **Total** | **31,611** | **6,257,224** | |

From the EU side, 6,090,396 of 6,260,544 bytes (97.28%) have the same fingerprint as US code.
The later EU pass therefore covers about **170,148 bytes (2.72%)**: changed functions plus
104 that exist only in EU.

Checks on the map: of the calls between uniquely matched functions, 52,977 agree and 1 does
not. Across all equal functions, 34,174 addresses in US lead to one EU address each, except
in the 3 functions listed above.

## All games

Each row takes the first module's functions and asks which also occur in the second.

- **Unique**: one function on each side has that code.
- **Placed**: several have it, and callers or neighbours show which one corresponds.
- **Ambiguous**: several have it and the right one is unknown. These are mostly tiny functions
  such as `return 0`.

| First | Second | Unique | Placed | Ambiguous | Shared functions | Shared bytes |
|---|---|---:|---:|---:|---:|---:|
| Combat Ops US | Combat Ops EU | 15,129 | 16,126 | 47 | 31,302 | 6,090,172 (97.33%) |
| Combat Ops US | Combat Ops demo | 12,031 | 13,839 | 1,753 | 27,623 | 4,429,880 (70.80%) |
| Combat Ops US | Logan's Shadow multiplayer | 12,886 | 14,934 | 1,059 | 28,879 | 4,604,660 (73.59%) |
| Combat Ops US | Logan's Shadow | 5,719 | 4,431 | 8,323 | 18,473 | 2,050,372 (32.77%) |
| Combat Ops US | Dark Mirror | 1,011 | 167 | 9,269 | 10,447 | 252,568 (4.04%) |
| Combat Ops EU | Combat Ops demo | 11,971 | 13,803 | 1,793 | 27,567 | 4,409,652 (70.44%) |
| Combat Ops EU | Logan's Shadow multiplayer | 12,831 | 14,914 | 1,080 | 28,825 | 4,585,516 (73.24%) |
| Combat Ops EU | Logan's Shadow | 5,712 | 4,429 | 8,334 | 18,475 | 2,046,564 (32.69%) |
| Combat Ops EU | Dark Mirror | 1,012 | 167 | 9,277 | 10,456 | 253,288 (4.05%) |
| Combat Ops demo | Logan's Shadow multiplayer | 13,602 | 14,793 | 129 | 28,524 | 5,724,304 (97.41%) |
| Combat Ops demo | Logan's Shadow | 5,930 | 4,465 | 7,469 | 17,864 | 2,114,360 (35.98%) |
| Combat Ops demo | Dark Mirror | 969 | 160 | 8,547 | 9,676 | 239,452 (4.07%) |
| Logan's Shadow multiplayer | Logan's Shadow | 5,929 | 4,466 | 8,307 | 18,702 | 2,131,156 (34.49%) |
| Logan's Shadow multiplayer | Dark Mirror | 1,019 | 168 | 9,288 | 10,475 | 256,112 (4.14%) |
| Logan's Shadow | Dark Mirror | 567 | 100 | 8,259 | 8,926 | 149,100 (2.50%) |

What this means for matching:

- The Combat Ops demo and Logan's Shadow's multiplayer module are nearly the same program.
- Work on Combat Ops US pays off in EU almost completely, in Logan's Shadow's multiplayer
  module for about three quarters of the code, and in Logan's Shadow for about a third.
- Little machine code is shared with Dark Mirror. That does not mean the source differs as
  much: the two were built with different calling conventions (next section), and that alone
  changes most functions.

## Signs of different compilers

`tools/codegen.py` compares how modules spell the same things.

- **Dark Mirror looks different.** In its game code, functions that save `$ra` almost always
  leave the lowest 16 bytes of their stack frame unused (14,370 of 15,858 frames in the whole
  module). In Combat Ops US it is 3,637 of 17,753, and Logan's Shadow looks like Combat Ops.
  A reserved area for call arguments would explain it. An example pair with the same logic
  is Combat Ops `0x32aea8` and Dark Mirror `0x2eca64`. This points to another compiler
  version or option for Dark Mirror.
- **No sign of a difference between Combat Ops, its demo and Logan's Shadow.** Among linked
  functions that differ but make the same calls and have the same size, only 8 of 561
  (demo) and 1 of 310 (Logan's Shadow) use other instructions. The ones read so far have
  changed constants or structure sizes, which is a source change.
