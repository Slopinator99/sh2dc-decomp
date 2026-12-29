# Project handoff: Silent Hill 2 (PS2) matching decompilation

Written 2026-11-15. A summary for whoever takes the project over. The detailed sources are `CLAUDE.md` (working rules),
`docs/roadmap.md` (plan and work order), and `docs/progress.md` (findings and matching recipes).

## What this is

An unofficial fan project to rebuild the C source of **Silent Hill 2 for the PS2**. The target is the NTSC-U release
(`SLUS_202.28`, v2.01). The PAL Director's Cut (`SLES_511.56`) builds from the same source and matches too.
Since 2026-12-26 the scope is every PS2 release. The Korean release (`SLKA_250.01`, `make ntsc-k`) matches since 2026-12-28:
5,448 of 5,448 main and 659 of 659 overlay functions. Saigo no Uta (`SLPM_650.98`, `make ntsc-j-saigo`) matches too:
5,444 of 5,444 main and 658 of 658 overlay functions.
The 2001 releases match since 2026-12-29: Europe (`SLES_503.82`, `make pal-2001`) 5,341 of 5,341 main and all 602 overlay
functions match, USA 1.20 (`SLUS_202.28`, `make ntsc-u-2001`) 5,330 of 5,330 and all 602,
Japan 1.50 (`SLPM_650.51`, `make ntsc-j-2001`) 5,335 of 5,335 and all 602.
Matching is not the end: about 11% of the main functions are still `asm` blocks, and data is not proven in any version. All: end of `docs/progress.md`.

- **Matching decomp:** each function is rewritten in C until the original compiler turns it into byte-identical
  machine code. `make link` rebuilds the whole executable segment and checks it against the original.
- **Long-term goal:** a portable codebase and eventually a modern PC port. The port would be a separate build layer on
  top (see the phases in `docs/roadmap.md`). It must never replace the matching build.
- **Standalone:** the upstream SH2/SH3 decomp (memory-of-alessa) has a no-LLM policy. Nothing from this project is
  submitted there.
- **AI-assisted:** the project is built with Claude Code. Keep the AI disclosure and the credits in `README.md`.

## Legal and data rules (do not break these)

- **No game data in the repo.** No ISOs, ELFs, assets, or full disassembly. `rom/`, `build/` and `asm/ntsc-u/` are
  git-ignored. Everyone supplies their own disc dumps.
- The C is derived from Konami's code. The repo is kept local, and commits are **never pushed**. Settle whether to
  publish anything (source or a port) before doing it.
- Don't guess facts like hashes, serials, addresses or compiler flags. Take them from the discs or from tool output.

## Current status (updated 2026-12-28)

| | Matched | Share |
|---|---:|---:|
| Main executable, functions | 5,448 / 5,448 | 100% |
| Main executable, code bytes | 0x1BBB00 / 0x1BBB00 | 100% |
| Overlays (60 files), functions | 718 / 718 | 100% |
| Overlays, code bytes | 320,916 / 320,916 | 100% |
| PAL Director's Cut, main functions | 5,448 / 5,448 | 100% |
| PAL Director's Cut, main code bytes | 1,819,952 / 1,819,952 | 100% |
| PAL Director's Cut, overlay functions | 719 / 719 | 100% |
| PAL Director's Cut, overlay code bytes | 320,336 / 320,336 | 100% |
| Korea, main functions | 5,448 / 5,448 | 100% |
| Korea, overlay functions | 659 / 659 | 100% |
| Saigo no Uta, main functions | 5,444 / 5,444 | 100% |
| Saigo no Uta, overlay functions | 658 / 658 | 100% |

This is matching only. Over the shared source, 5,425 of 6,166 functions (87.98%) and 88.65% of the code bytes are real C,
3,391 of 5,448 main functions have an original name, and data is not proven for any version.
The README lists each version with a rough percentage (share of its code and data bytes that comes from real C, about
52% for both) that opens to show the exact numbers.

Of the main matches, 4,783 are C and 665 are `asm` blocks. The asm blocks are assembly transcribed from the
original, not decompiled C. Most use VU0, MMI, 128-bit or kernel instructions, and some of those were certainly assembly
in the original too, but about 80 contain nothing special and may have been ordinary C. A port has to rewrite all of them. No function is left: the game code and the
Sony library and kernel code linked into the executable all match.
[`progress-report.md`](progress-report.md) always has the latest numbers; `make tracker` regenerates it.

The "Status: just started" banner at the top of `README.md` is out of date.

## Repository layout

```
CLAUDE.md               working rules (read first; Claude Code loads it automatically)
START-HERE.md           first-time setup notes (partly outdated: the early steps are done)
README.md               overview, AI disclosure, credits
Makefile                setup / split / build / link / report / diff targets
config/versions.yaml    versions, serials, hashes
config/ntsc-u.yaml      splat config for the main executable
config/pal-dc/          how far each address moved in the Director's Cut
config/ntsc-u/          overlay configs, symbol_names.txt (real names from the beta debug symbols)
src/main/<dir>/<file>/  matched C, filed by original source file (e.g. Enemy/en_common/)
src/main/func_*.c       matched C with no known source file
src/nonmatching/        near-misses for main (516 files)
src/main_2001/          functions only the 2001 releases have (placed by config/<version>/extra.txt)
src/overlays/           matched overlay C (gx_*, gy_*, gz_* area code)
src/overlays_nonmatching/  overlay near-misses
include/                headers
ld/                     linker scripts
tools/                  tracked tooling (see below)
docs/                   progress.md, roadmap.md, progress-report.md, progress/ (SVG gauges)
asm/ntsc-u/             generated per-function asm (git-ignored)
rom/<version>/          user-supplied executables and disc files (git-ignored)
build/                  outputs and scratch (git-ignored, see the warning below)
```

## Toolchain

- **Compiler:** Metrowerks `mwccps2` (CodeWarrior for PS2), run through `wibo` on Linux. The flags come from the
  upstream SH2 project's public Makefile: `-O2,p` plus `-sym=on,elf -sdatathreshold 0 -str readonly -enum min`. A few
  functions need `-O1`.
- **EE gcc 2.9:** used for the Sony library region.
- **binutils:** `mips-ps2-decompals`. **Splitter:** splat. **Helpers:** m2c and decomp-permuter.
- **Environment:** WSL Ubuntu 24.04 (the downloaded binutils need glibc 2.38 or newer). On Windows, run the commands
  through `wsl -d Ubuntu-24.04 -- ...`.

## Setup from scratch

1. Put your own `SLUS_202.28` in `rom/ntsc-u/`, and the PAL DC `SLES_511.56` in `rom/pal-dc/` if you want the
   reference. For overlays, extract the disc files with `tools/extract_disc_files.py`.
2. In WSL: `make setup` (downloads wibo, mwccps2, binutils, ee-gcc into `tools/`), then `make venv`, or install
   `requirements.txt` yourself.
3. `make split` generates `asm/ntsc-u/`. `make overlays` splits the overlays.
4. `make link` should print `OK: linked segment is byte-identical to the original`. It takes about 80 seconds.
   `tools/link_overlay.py --all` checks the overlays.
5. `make pal` builds the PAL Director's Cut and compares it with `rom/pal-dc/SLES_511.56` and `rom/pal-dc/disc/`.

## Day-to-day workflow

1. Pick a function from the work order in `docs/roadmap.md`, or from `src/nonmatching/`.
2. Get a first draft from m2c (`tools/m2c_batch.py`) or from the near-miss file. Compile it, diff it against the
   original, and iterate.
3. Once a function matches, install it into `src/main/...` and remove its near-miss.
4. Run `make link`. Commit only if it reports byte-identical. Keep commits small (one function or one family, or one
   tooling change), and commit locally only.
5. Write new compiler behaviours and recipes into `docs/progress.md`.

Don't install files while `make link` or `tools/auto_round.py` is running.

### Tracked tools worth knowing

| Tool | Purpose |
|---|---|
| `tools/link.py`, `tools/link_overlay.py` | link and byte-compare (main / overlays) |
| `tools/link_pal.py`, `tools/link_overlay_pal.py` | the same for the PAL Director's Cut; see "The PAL Director's Cut build" in `progress.md` |
| `tools/progress.py`, `tools/areas.py` | progress numbers, overall and by milestone |
| `tools/m2c_batch.py`, `tools/rewrite_parked.py` | automatic m2c drafts plus known rewrites |
| `tools/perm_batch.py`, `tools/permute.py` | permuter runs and the compile/compare core |
| `tools/auto_round.py` | unattended round: permute, link-check, local commit |
| `tools/triage.py`, `tools/dedupe.py` | near-miss triage, copying matches to identical siblings |
| `tools/srcpaths.py`, `tools/apply_names.py`, `tools/sym_import.py` | file placement and real names from the debug symbols |
| `tools/check_match.py`, `tools/diff_func.py` | per-function match check and diff |

### Warning: the hand-matching helpers are not in git

The quick-iteration scripts live in `build/_t/`, which is git-ignored. That folder holds about 350 files, including
`dd.sh` (word diff), `mdiff.py` (instruction diff), `declperm.py` (declaration-order permuter), `ip.sh`/`inst.py`
(verify and install from `build/_hm/pend/`), `objd.py`, `vdbg.py` and `efam.py` (family generator). Parked drafts are
in `build/_hm/park_*.c`. A fresh clone has none of these. Before handing over, either copy `build/_t/` and `build/_hm/`
across with the repo, or move the useful scripts into `tools/` and commit them.

## Where the knowledge is

- **`docs/progress.md`:** a chronological log. Its later sections are the practical recipes for mwcc behaviour:
  loop shapes, pragmas (`usefloatacc`, `fast_fptosi`, `peephole off`), quadword copies through `t7` in asm blocks,
  `.word` tricks for fixed registers and `abs.s`/`sqrt.s`, call argument order, stray `nop`s, parameter order and
  saved registers, and which registers asm blocks reserve. It also lists the parked near-misses and why they are
  stuck.
- **`docs/roadmap.md`:** the milestones (M1 boot to M6 SDK), the work order by recipe, known blockers, and the port
  phases.
- **Commit messages:** each match commit says what fixed it.

## Known blockers (parked)

- The original keeps argument registers live across a call to a same-file function. A one-function file can't
  reproduce this.
- Under `#pragma peephole off`, byte and short compares gain sign extensions the original doesn't have.
- Some `fast_fptosi` functions have no hazard `nop` after `mfc1` in the original.
- Register-coloring swaps that no declaration order fixes (for example 00183D20, 00183DB0, 00243A60).

## Open decisions for the next owner

1. **Pure decomp or hybrid port** (see `docs/roadmap.md`): wait until all code is C, or start the port after M1–M3
   with machine-translated stand-ins for the rest.
2. **C-defined data:** strings, `.data` and `.sdata` still come from asm. They are needed before a port can drop the
   asm.
3. **PAL Director's Cut data:** its code is proven, its data is not (strings and tables are not compared one by one).
   There is no splat config for it.
4. **Born From a Wish:** reported to be present in both versions, but not yet confirmed in the files.
   Best lead: six `GX/X*` overlays that the 2001 discs do not have.
5. **Publishing:** whether and how anything leaves the local machine (legal question, see above).

## Suggested next steps

1. Bring the helper scripts under version control (see the warning above).
2. Keep running `tools/auto_round.py` between hand-matching sessions; it takes the register-order near-misses.
3. Apply the newest recipes from `docs/progress.md` across `src/nonmatching/` and the overlays.
4. Hand-match the large M1/M2 functions (boot, main loop, files, pad, memory card, sound), since a port boots on
   those.
