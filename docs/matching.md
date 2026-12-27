# Matching notes

## Compiler

The Dark Mirror project identified the family: SN Systems SNC (see its `docs/compiler.md`).
Combat Ops matches with the public build 1.2.7503.0. That it is the exact original build is
not proven.

The default for game code is `-O2 -Xreg=2 -Xretpts=1`.

| Flags | Matched, of 69 attempted functions |
|---|---:|
| `-O2 -Xreg=2 -Xretpts=1` | 66 |
| `-O4 -Xretpts=1`, `-O5 -Xretpts=1` | 66 |
| `-O2 -Xretpts=1` | 65 |
| `-O2 -g -Xreg=2`, `-O4 -g` | 50 |
| `-O4` | 48 |

- `-Xretpts=1` gives each function one shared return.
- `-Xreg=2`, which `-O4` appears to include, lets a caller keep values in registers that it
  knows the called function does not touch. `func_0006B3D4` needs it: retail keeps a value in
  `$t0` across a call. Both functions must be in the same source file.
- Nothing seen so far separates `-O2 -Xreg=2` from `-O4`.

Libraries elsewhere in `.text` may use other settings or another compiler.

Put the compiler in `local/compilers/pspsnc_1.2.7503.0/`. Git ignores it.

## Commands

Run these in WSL, because the compiler is a Windows program.

```
python3 tools/match.py --version us               compare every function in src/
python3 tools/match.py --version us --show all    print differences side by side
python3 tools/carry_symbols.py                    find EU addresses for the symbols in src/
python3 tools/progress.py --verify                check both versions and print totals
```

`--show` needs the Python package `rabbitizer`.

## What counts

`tools/match.py` accepts a function when the size, every word and every relocation agree,
and each relocated address is the one its symbol has in that version. EU goes through the
same check with EU bytes and EU addresses. `config/eu/symbols.txt` says how many equal
functions support each EU address. An address with one witness fits the map, but no second
function confirms it.

This check works on object files. The full rebuild below links the same code into the module.

A function is "US only so far" when it has no EU address yet, or when the function map does
not list it as identical in EU. `match.py` reports that and does not treat it as an error.

## Full rebuild

```
python3 tools/pipeline/split.py us     # once: writes asm/us and build/us/layout.json
python3 tools/pipeline/build.py us     # writes build/us/us.prx and compares it with retail
```

Use `eu` for the European module. The build takes every function in
`config/<version>/matched.tsv` from the compiled C++ and all other code from the original
assembly. It fails unless the result has the SHA-1 in `config/<version>/module.json`.
`--asm-only` leaves the C++ out.

An identical module alone proves only the split. The C++ part is shown by a test: changing
one constant in `func_0001DBB4` changed exactly one byte of the module, inside that function,
and the build failed.

The tools come from the Logan's Shadow project; its `docs/pipeline.md` explains how they work.
Besides linking C++, one change was needed. The Combat Ops EBOOTs place the section names and
headers before the relocations, and `.bss` claims an unaligned file offset. `split.py` now
records both.

## Source patterns that matched

- `if (a || b) return true; return false;` gives the two-exit form that the game uses for
  simple tests. `return a || b;` gives different code.
- Virtual calls written as ordinary C++ match. The table has 8 bytes per entry and the first
  entry is not a function, so the third virtual function is at offset `0x18`.
- The table pointer comes after the data of the first class that has virtual functions. Data
  that follows the pointer belongs to a derived class (`Setter` in `shared_d.cpp`).
- `sltu` followed by `andi rX, rX, 0xff` in a condition is an inline function that returns
  `bool`.
- `addiu rX, base, offset` followed by an access at `0(rX)` means that the source took the
  address first, as in `S *p = &self->member;`.
- `andi rX, rX, 0xff` before a call can mean that the value passed through an `s32` first.
- An argument register that is skipped usually means a parameter that the function ignores.
- The order of declarations decides which variable gets which register.

## Open patterns

These drafts do not match, and are not in `src/`.

- `0x03E2B8` and `0x008C00` leave an unused 4-byte stack slot below the saved registers.
  Both read from a list of script arguments. The source form is unknown.
- `0x0349BC` keeps values in `$t2` and `$t3` across a call. It should match once the function
  it calls, `0x03476C`, is decompiled in the same file.
- `0x04E234` and `0x110D2C` copy a value or a default of -1 through a pointer.
- `0x040338`, `0x09C138` and `0x0FDB50` have the right instructions with other registers.
- Constructors that store a table pointer have not been tried. They need the class to own its
  virtual table, which the matcher does not support yet.
