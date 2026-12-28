# Handoff

Last updated 2026-12-27. US (`NPUG-80114`) is the default version. EU (`NPEG-00004`) receives
only code that is the same as US until a separate EU pass.

## State

| | US | EU |
|---|---|---|
| Decrypted module | `a17bdad4...c29058` | `310ab035...a46f00` |
| Split and rebuild identical | yes | yes |
| Functions matched from C++ | 12,744 of 31,620 | 12,664 of 31,639 |
| Code bytes matched | 481,104 of 6,257,128 (7.689%) | 476,560 of 6,260,448 (7.612%) |
| Matched functions linked into the rebuild | all | all |

Do not add the two columns. They are the same source built twice.

80 of the US functions have no confirmed place in EU: the function map does not list them as
identical, or an address they use is not known there. or an address they use is not known there. They count in US only.

Most of these functions are small. They come from `tools/propose.py` (see "Draft tool" in
[matching.md](matching.md)), one file for each original source file or object file. Names and
types in them are placeholders.

EU code that is the same as US: 6,090,396 bytes (97.28%). Left for the EU pass: 170,148 bytes.

## Commands

See [README](../README.md) for the input files and [matching.md](matching.md) for details.
Run in WSL, with `binutils-mipsel-linux-gnu` and the Python package `rabbitizer` installed.

```
sha1sum -c checksums.sha1
python3 tools/pipeline/split.py us && python3 tools/pipeline/build.py us
python3 tools/pipeline/split.py eu && python3 tools/pipeline/build.py eu
python3 tools/match.py --version us --show all
python3 tools/carry_symbols.py
python3 tools/progress.py --verify
```

## Adding a match

1. Pick a function that `config/function_map_us_eu.tsv` lists as `identical`.
2. Add the C++ to a file listed in `config/units.json`. Use US addresses in names.
3. Run `tools/match.py --version us` until it matches.
4. Run `tools/carry_symbols.py`, then `tools/progress.py --verify`. This checks both versions
   and rewrites both `matched.tsv` files.
5. Run `tools/pipeline/build.py` for both versions. Both must print `IDENTICAL`.
6. Commit. Keep drafts that do not match in `local/drafts/`.

`config/*/functions.tsv` and `matched.tsv` feed the public ByteMatch report. Keep their paths
and columns.

## Next steps

1. Run `tools/propose.py` over the rest. Finished files are listed in
   `local/propose/finished/`. Searches before 0x180000 used older versions of the tool, so
   `--again` finds more there.
2. 161 of the 498 functions with growing arrays, and about 70 others, leave an unused stack
   slot. No source form or option of SNC 1.2.7503.0 does that. Logan's Shadow found the same
   (its `docs/compiler-evidence.md`). It looks like a difference between compiler builds.
3. Vector code needs inline assembly. Whether that may count as C++ is not decided.
4. Clean up files that share code with The Omega Strain: backpack, grenade, taser, inventory,
   objective, checkpoint, hud.

## Not settled

- The exact SNC build. 1.2.7503.0 matches everything tried so far with
  `-O2 -Xreg=2 -Xretpts=1`, but that does not prove it is the original.
- Five `LO16` fields in US have no traced `HI16`. The rebuild is identical anyway.
- Many names, types and parameters are guesses, including parameters that a function ignores.
