# Project handoff: Silent Hill 2 (PS2) matching decompilation

Updated 2027-01-02. For whoever takes the project over. Working rules: `CLAUDE.md`. Plan and what is left: [`roadmap.md`](roadmap.md).
Findings and matching recipes: [`progress.md`](progress.md). Numbers: [`progress-report.md`](progress-report.md) and the README
(`make tracker` writes both), so they are not repeated here.

## What this is

An unofficial fan project to rebuild the C source of **Silent Hill 2 for the PS2**. One shared source builds every PS2 release:

| Folder in `rom/` | Release | Executable | Command |
|---|---|---|---|
| `ntsc-u` | USA 2.01, the reference | `SLUS_202.28` | `make link`, `make overlays-link` |
| `pal-dc` | Europe, Director's Cut | `SLES_511.56` | `make pal` |
| `ntsc-k` | Korea | `SLKA_250.01` | `make ntsc-k` |
| `ntsc-j-saigo` | Japan, Saigo no Uta | `SLPM_650.98` | `make ntsc-j-saigo` |
| `pal-2001` | Europe 2001 | `SLES_503.82` | `make pal-2001` |
| `ntsc-u-2001` | USA 1.20 (2001) | `SLUS_202.28` | `make ntsc-u-2001` |
| `ntsc-j-2001` | Japan 2001 | `SLPM_650.51` | `make ntsc-j-2001` |

- **Matching:** the original compiler turns the source into the exact bytes of the original. All code of all seven versions matches.
- **Matching is not the same as finished C.** 307 main functions are `asm` blocks. `config/original_asm.txt` gives the reason for each: most
  were very likely assembly in the original too. Three are open near-matches.
- **Data:** every data byte comes from the source or from a listed extraction (`config/extracted_data.txt`) in every version. Part of the
  source data has no real type yet (`src/data/untyped`).
- **Standalone:** the upstream SH2/SH3 decomp (memory-of-alessa) has a no-LLM policy. Nothing from this project is submitted there.
- **AI-assisted:** built with Claude Code. Keep the AI disclosure and the credits in `README.md`.
- **Port:** a port to other platforms could be a separate layer on top. Nobody is working on one. What is being done: portable C for the PS2
  assembly in `port/`, tested against the original instructions (`docs/portable.md`, `make port-test`). The PC version is used as a reference only
  (`docs/pc-version.md`).

## Legal and data rules (do not break these)

- **No game data in the repo.** No ISOs, ELFs, assets, or full disassembly. `rom/`, `build/` and `asm/ntsc-u/` are git-ignored.
  Everyone supplies their own disc dumps.
- The C is derived from Konami's code. Commits stay local until the owner asks for a push to the project's GitHub repo.
- Don't guess facts like hashes, serials, addresses or compiler flags. Take them from the discs or from tool output.

## Setup from scratch

Follow "Building" in the README. This was done word for word in a fresh clone on 2027-01-02: toolchain, split, all seven versions and the
data check work with nothing but the files from the discs. On 16 threads the whole build takes about five minutes.

Two warnings: `make clean` deletes all of `build/`, also local work and the beta dumps in `build/refs`. And do not
edit `src/` while a check is running.

## Repository layout

```
CLAUDE.md               working rules (Claude Code loads it automatically)
README.md               overview, progress, building, AI disclosure, credits
Makefile                all targets, listed at its top
config/versions.yaml    versions, serials, hashes
config/ntsc-u/          splat configs of the overlays, names (symbol_names.txt: beta; library_names.txt; own_names.txt: ours)
config/<version>/       where every function and variable of the other versions lies
src/main/<dir>/<file>/  C of the main executable, filed by original source file; func_*.c directly in src/main: file unknown
src/main_2001/          functions only the 2001 releases have
src/data/               data that does not belong to one function; bss/: variables without a start value; untyped/: type unknown
src/overlays/           C of the 60 area files (gx_*, gy_*, gz_*)
src/nonmatching/        drafts that do not match; not part of any build
include/                headers; overlay_shared/: bodies of functions several overlays share
tools/                  see below
docs/                   this page, roadmap, findings, numbers
```

## Changing something

1. Edit. Version differences go behind the macros of `include/version.h` or the value macros of `include/each.h`. The other versions only compile a
   file again if its text names `version.h` (the 2001 releases and Saigo no Uta also if it names `asm_mark.h`).
2. Cleanups (names, types, structs): `tools/check_objects.py save` before, `tools/check_objects.py` after. It shows in seconds which files
   no longer compile to the same bytes, in any version.
3. Before every commit: `make tracker`. It proves all seven versions, the overlays, the switch tables and the data, and only then
   updates the numbers. About two minutes.
4. Put new findings into `progress.md`. Small commits.

`src/data` is edited by hand. It was first written by a generator that is not in the repository and is not needed any more; the same
goes for the address lists in `config/<version>/`. The checks prove these files, not the way they were made.

## Tools

| Tool | Purpose |
|---|---|
| `link.py`, `link_overlay.py` | link and compare NTSC-U: main executable, overlays |
| `link_pal.py`, `link_overlay_pal.py` | the same for any other version (`tools/link_pal.py ntsc-k`) |
| `check_data.py`, `check_tables.py` | data from source against the original; case labels against the jump tables |
| `check_objects.py`, `check_headers.py` | did a cleanup change compiled code; does every header compile alone |
| `update_tracker.sh`, `progress.py`, `areas.py` | the full check (`make tracker`) and the numbers |
| `extract_disc_files.py`, `extract_assets.py`, `file_table.py` | files from a disc image; assets inside the executable; the game's table of files |
| `draft_diff.py`, `diff_func.py`, `check_match.py` | one function against the original |
| `declperm.py`, `permute.py`, `perm_batch.py`, `auto_round.py` | searches for near-matches: declaration order, small changes, decomp-permuter, all of them unattended |
| `install_match.py`, `promote_draft.py` | move a matching draft to its place in `src/main` |
| `version_search.py`, `overlay_search.py`, `version_consts.py`, `version_asm.py`, `map_overlays.py` | find what differs in the 2001 releases |
| `apply_names.py`, `sym_import.py`, `dump_types.py`, `srcpaths.py` | names and types from the beta's debug symbols, and where files belong |
| `m2c_batch.py`, `gcc_batch.py`, `mwcc_post.py`, `eegcc.py` | automatic drafts; wrappers around the two compilers |

The other scripts were written for one pass over many functions; each says at its top what it does. Some of those need local work files
that no longer matter (`gcc_climb.py`: `build/_s`). Everything else in git-ignored `build/` is scratch. Older sections of `progress.md` name
scripts there; what was still useful of them is in `tools/` now.

The beta's debug symbols are only needed to look up more names or types: clone
[sh2_source](https://github.com/Palm-Studios/sh2_source) to `build/refs/sh2_source`.

## What is left

See "What is left" in [`roadmap.md`](roadmap.md).
