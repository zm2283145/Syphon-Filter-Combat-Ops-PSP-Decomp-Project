# Matching notes

## Compiler

The Dark Mirror project identified the family: SN Systems SNC (see its `docs/compiler.md`).
Combat Ops matches with the public build 1.2.7503.0. That it is the exact original build is
not proven.

The default for game code is `-O2 -Xreg=2 -Xretpts=1 -Xvfpumatrix=4 -Xvfpuscalar=8`. The last
two options matter only for code that uses the vector unit (VFPU). The table below was made
before they were added.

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

### Vector code

- `include/types.h` declares `typedef int vec4 __attribute__((mode(V4SF)));`. Copying a `vec4`
  gives `lv.q` and `sv.q`.
- `-Xvfpumatrix=4 -Xvfpuscalar=8` makes the compiler choose the vector registers that retail
  uses. Scalar values 5 to 8 gave the same code, so the exact original value is not known.
- The compiler accepts inline assembly with vector operands, for example
  `asm("vadd.q %0, %1, %2" : "=x"(r) : "x"(a), "x"(b));`. No function in `src/` uses this.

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

- A local object of a derived class with an inlined destructor stores the address of the base
  class table at the end. The compiler loads that address early if the source also stores it
  right after the base constructor, although the first store is dropped. Real constructors do
  that. Example: `func_00014904`.
- `xor`, `sltiu 1`, `andi 0xff` before a branch is an inline function that returns `bool`,
  such as `isCurrent` in `include/inline.h`. A test of `!(a ^ b)` does not give the `andi`.
- Two values packed in one word are bit fields when the code is `andi mask` after `lb` or `lw`,
  and `ori` or `andi ~mask` before the store.
- A function that is not marked `inline` is never inlined.

## Messages

`include/stream.h` holds inline functions that write and read bytes, shorts, longs and floats
at the pointer `D_0066C0E0`. 292 functions use this pointer. Written with these functions
they match in the original order of fields. `readLong` keeps both halves in `s32` variables;
other forms put the instructions in another order.

## Draft tool

```
python3 tools/propose.py --only 0c0000-100000 --max 2000    search, write local/propose/src/
python3 tools/propose.py --collect                          copy them to src/ and units.json
```

- `tools/flow.py` finds which registers each function reads, keeps and returns.
- `tools/draft.py` writes C++ for a function from the machine code. It knows structs, arrays,
  loops, virtual calls and the inline functions above. It gives up when it does not
  understand something.
- `tools/propose.py` groups functions by original object file, compiles the drafts and keeps
  a function only when `match.py` finds no difference in US. Different "styles" try other
  ways to write the same code.
- What it kept is in `local/propose/`. A new run skips files that an earlier run finished.
  `--again` searches them again and keeps their old matches.
- `carry_symbols.py`, `progress.py --verify` and both rebuilds decide whether a function
  counts.
- Draft code is correct in its bytes. Its names say nothing, its types are the simplest that
  work, and it needs to be read and cleaned up.

`tools/pipeline/rtti.py` lists class names, bases and virtual tables from the run-time type
information in `config/<version>/classes.tsv` and `virtuals.tsv`.

## Open patterns

- `include/array.hh` is the growing array of `CosmosLib/Include/array.hh`. 498 functions
  (about 520 KB) contain its code for more space. The draft in the header gives the right
  instructions for `0x081A94` and `0x0F284C`, but retail has one more unused stack slot of
  4 bytes. About 30 ways to write it were tried. Logan's Shadow has the same difference in
  hundreds of functions, so the original compiler is probably another build. `min` is `__builtin_allegrex_min`.

These drafts do not match, and are not in `src/`.

- `0x03E2B8` and `0x008C00` leave an unused 4-byte stack slot below the saved registers.
  Both read from a list of script arguments. The source form is unknown.
- `0x0349BC` keeps values in `$t2` and `$t3` across a call. It should match once the function
  it calls, `0x03476C`, is decompiled in the same file.
- `0x04E234` and `0x110D2C` copy a value or a default of -1 through a pointer.
- `0x040338`, `0x09C138` and `0x0FDB50` have the right instructions with other registers.
- Constructors that store a table pointer have not been tried. They need the class to own its
  virtual table, which the matcher does not support yet.
