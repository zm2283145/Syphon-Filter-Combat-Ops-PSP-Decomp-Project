# Syphon Filter: Combat Ops PSP Decomp Project

Decompilation project for **Syphon Filter: Combat Ops** (PSP, NTSC-U PSN release, `NPUG-80114`).
No game data is included.

## Target

| File | Size | SHA-1 |
|---|---|---|
| `CombatOps-USA.iso` | 189,988,864 | `7CAC1F7BD5A22AD25B7DD9D1D95C2C6B67A67CA6` |
| `PSP_GAME/SYSDIR/EBOOT.BIN` (encrypted) | 9,319,552 | `D7A013B1F8691228D8735A007F63BFCB0E48395D` |

ISO MD5: `E4059FB75F5D6E2074CF4B246457C88D`

Reference only, not a target yet:

| File | Size | SHA-1 |
|---|---|---|
| `CombatOps-EUR.iso` (`NPEG-00004`) | 213,549,056 | `10F59841C021E0890A30762471280417D2D69A53` |
| European `EBOOT.BIN` (encrypted) | 9,326,992 | `65EFE8E21CC35923C1CD2E37229E538E5476F930` |
| `COMBAT_OPS_DEMO.PRX`, from the Logan's Shadow disc | 8,758,460 | `B7D48E3F754767D615ED11949A0316A932AFCBDA` |

## Notes so far

- `BOOT.BIN` on the disc starts with zeros and is not a usable executable. The game code is in `EBOOT.BIN`.
- The Logan's Shadow disc carries a Combat Ops demo as a plain ELF, with section names and relocations but no symbols.
- Sibling projects: Dark Mirror (`UCUS-98641`) and Logan's Shadow (`NPUG-80173`).

## Ground rules

- **No game data in git.** Images, executables, extracted assets and generated assembly are ignored by `.gitignore`. Bring your own legally dumped copy.
- Put your image in `local/` and check it before starting:

```
sha1sum -c checksums.sha1
```
