# Executable layout

Both retail EBOOTs decrypt to ordinary PSP relocatable modules (ELF type `0xFFA0`).
They keep their section headers and every relocation. They have no symbol table and
no compiler identification string. Reproduce the figures here with `tools/pspelf.py`.

## Sections

Sizes in bytes. `us` and `eu` are the decrypted EBOOTs; `demo` is
`COMBAT_OPS_DEMO.PRX` from the Logan's Shadow disc.

| Section | us | eu | demo |
|---|---:|---:|---:|
| `.text` | 6,314,152 | 6,317,464 | 5,933,504 |
| `.rodata` | 305,560 | 307,304 | 277,672 |
| `.data` | 454,474 | 454,850 | 446,493 |
| `.linkonce.d` | 44,140 | 44,192 | 42,512 |
| `.cplinit` | 3,568 | 3,568 | 3,528 |
| `.bss` | 396,044 | 396,060 | 383,192 |

- Segment 0 starts at address 0 and holds code, imports, `.rodata`, `.data`, `.ctors`
  and `.dtors`. Segment 1 holds `.cplinit`, `.linkonce.d` and `.bss`. It starts at
  `0x6c07d0` in `us` and `0x6c1d08` in `eu`.
- `.cplinit` is a table of pointers to C++ static initialisers. `.linkonce.d` holds
  C++ virtual tables among other things. All pointers in both land on function starts.
- `.text` is not all code. In `us`, 56,764 bytes from `0x5ed48c` onwards are strings and
  constants that belong to linked-in object files. `tools/functions.py` leaves them out.

## Module information

| | us and eu | demo |
|---|---|---|
| Name | `SpyWars` | `SpyWars` |
| Module version | 1.1 | 1.1 |
| Entry point | `0x51c` | `0x51c` |
| `$gp` value | 0 (not used for data) | 0 |

## Imports

`us` imports 332 functions from 37 libraries. `eu` imports the same ones plus four:
three from `sceNetApctl` and one from `sceNpService`.

The demo lacks 34 of the functions that `us` imports, and imports four that `us` does not.
Most of the missing ones are for the PlayStation Network sign-in (`sceNp`, `sceNpAuth`,
`sceNpService`), saving and file handling, and `sceUtility`. The demo imports
`ModuleLoader`, which fits it being started from inside Logan's Shadow.

## Two code styles

Most of the game code copies registers with `or` and loads small constants with `ori`.
Part of `.text`, mainly `0x480000` to `0x5bffff`, uses `addu` and `addiu` instead, and so
does the startup code at the very beginning. This suggests that the game and some of its
libraries came from different compilers. The compiler itself is documented in the Dark
Mirror repository.

## Reading split addresses

The relocation table pairs each `HI16` with the next `LO16`, but the compiler often uses
one `lui` for several loads and stores. Table order therefore gives the wrong
partner for some `LO16` fields. `tools/functions.py` follows register values instead and
finds the partner for all but 5 of 64,705. Code that turns addresses into symbols must do
the same.
