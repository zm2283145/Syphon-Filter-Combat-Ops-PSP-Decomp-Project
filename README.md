# Syphon Filter: Combat Ops PSP Decomp Project

Byte-matching decompilation of **Syphon Filter: Combat Ops** (PSP, PSN release).
No game data is included.

## Versions

| Name | Release | Role |
|---|---|---|
| `us` | `NPUG-80114` | Default build. Matching work happens here. |
| `eu` | `NPEG-00004` | Second version. For now it only receives code that is the same as US. Changed and EU-only code waits for a later EU pass. |

Both versions share one `src/` tree. Addresses and settings live in `config/us` and `config/eu`.
US and EU progress are always reported separately.

## Files

| File | Size | SHA-1 |
|---|---|---|
| `local/CombatOps-USA.iso` | 189,988,864 | `7cac1f7bd5a22ad25b7dd9d1d95c2c6b67a67ca6` |
| US `PSP_GAME/SYSDIR/EBOOT.BIN`, encrypted | 9,319,552 | `d7a013b1f8691228d8735a007f63bfcb0e48395d` |
| US EBOOT, decrypted (**the US target**) | 9,319,216 | `a17bdad46733b3ff0997c2e6a669007dacc29058` |
| `local/CombatOps-EUR.iso` | 213,549,056 | `10f59841c021e0890a30762471280417d2d69a53` |
| EU `PSP_GAME/SYSDIR/EBOOT.BIN`, encrypted | 9,326,992 | `65efe8e21cc35923c1cd2e37229e538e5476f930` |
| EU EBOOT, decrypted (**the EU target**) | 9,326,644 | `310ab03556b52700edd69ce67e5add868ba46f00` |
| `COMBAT_OPS_DEMO.PRX`, on the Logan's Shadow disc (reference) | 8,758,460 | `b7d48e3f754767d615ed11949a0316a932afcbda` |

US ISO MD5: `e4059fb75f5d6e2074cf4b246457c88d`

`BOOT.BIN` on both discs starts with zeros and is not used.

## Setup

1. Put your own dumps in `local/` under the names above.
2. Decrypt each EBOOT with [pspdecrypt](https://github.com/John-K/pspdecrypt) (tested at commit `c156627`):

   ```
   pspdecrypt -o local/dec-USA/EBOOT.elf path/to/US/EBOOT.BIN
   pspdecrypt -o local/dec-EUR/EBOOT.elf path/to/EU/EBOOT.BIN
   ```
3. Check everything:

   ```
   sha1sum -c checksums.sha1
   ```

## Documentation

- [docs/executable.md](docs/executable.md): layout, module information and imports
- [docs/function-map.md](docs/function-map.md): what the builds and sibling games share
- [docs/matching.md](docs/matching.md): compiler, checks, full rebuild and source patterns
- [docs/HANDOFF.md](docs/HANDOFF.md): current state and next steps

Sibling projects: Dark Mirror (`UCUS-98641`) and Logan's Shadow (`NPUG-80173`).

## Ground rules

- **No game data in git.** That covers images, executables, decrypted files, extracted assets and generated assembly. `.gitignore` blocks them.
- A function counts as decompiled only when C or C++ source rebuilds its exact bytes. Assembly that comes from the original does not count.
- US and EU totals are never added together.
