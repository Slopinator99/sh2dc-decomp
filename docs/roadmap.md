# Roadmap

Updated 2027-01-01. Scope: every PS2 release of Silent Hill 2 from one shared source. No port work now.

**Provide your own:** the project never ships game data, only the means to use what you own. That holds for anything
built on top as well: a tool may read or convert files from a user's own disc, and a fix is shipped as a patch, never
as a patched game file.

## Where we are

| Goal | State |
|---|---|
| Code matches the original, all seven versions | done |
| Code written in C | 5,759 of 6,166 functions (93.4%); 97.8% of the code bytes (USA v2.01) |
| Assembly in the original too, reason recorded | 403 functions (343 main, 60 overlay padding) |
| Still open | 4 functions |
| Functions with their original name (main) | 3,391 of 5,448 (62.2%) |
| Data in source | 0%, in every version |
| Files that still use raw offsets (`M2C_FIELD`) | 1,811 of about 6,000 |

## Stage 1: finish the C code (done, except four near-matches)

Every function that is still an `asm` block now has a recorded reason in `config/original_asm.txt`, and the trackers show
C, original assembly and open functions separately. Main executable, 347 `asm` functions:

| Group | Count |
|---|---:|
| System call stubs | 165 |
| Arithmetic that traps on overflow, rare in the game's C | 53 |
| Instructions moved into delay slots | 45 |
| Nothing but vector instructions | 23 |
| Kernel side of the CPU (interrupts, cache, status register) | 20 |
| Return address kept in a temporary register | 14 |
| newlib assembly files (source is public) | 12 |
| Branch-likely instructions | 8 |
| Padding, and one float function | 3 |
| **Still open** (C exists, does not match yet) | 4 |

The reasons are evidence, not proof, except for newlib. The 60 `asm` functions of the overlays are a single `nop` each.

**Open near-matches,** parked after a fixed number of tries; only register numbers differ: 00101440 (3 words),
001A06D0 (5), 001551B0 (8), 00153FC0 (8). The original bytes are linked for these, so every build still matches.

The share of C stays below 100%, because part of the original was never C.

## Stage 2: data in source (done; types of 33 KB and some sizes stay open)

The biggest open piece. Code is proven byte by byte; strings, tables and variables still come from the original files.

1. **Check first:** a build step that links data from source and compares it with the original, per section and per version.
2. **Pilot:** one source file with a few strings and tables, proven in all seven versions. It shows what the rest costs.
3. **Strings and constants** that belong to one function or file.
4. **Tables and initialised variables,** with their real types, file by file.
5. **Variables without a start value:** names, sizes and order.
6. **Overlays,** the same way.

State on 2027-01-01: **every data byte is accounted for, in all seven versions** (`make data` prints them: 0 open, 0 objects
differ). Main executable of NTSC-U v2.01: 336 KB of the 1,295 KB come from source and 959 KB are extracted (files of the
disc, fonts, textures, VU programs). Overlays: all 179 KB come from source. Steps 1 to 4 and 6 are done.

That is a statement about bytes, not about meaning. `src/data/untyped` holds what has no real type: 353 objects with 25 KB in the
main executable (20 KB of them zeros) and 64 with 1.6 KB in the overlays. No code names most of them, or the code shows only
a part of their layout, so the source gives no more to go by. Everything the code does name with a clear type was moved out on 2027-01-02.

Step 5: `src/data/bss` defines 2,117 variables (NTSC-U) that describe 99.6% of the 28 MB of memory without start values, and
222 variables of the overlays. They fit without overlap in every version. There are no bytes to compare, so this is weaker
than the rest: the size of 436 open arrays (25 MB) is only what fits before the next variable, and a few large buffers are
plain bytes with a note on what uses them. Of the 28.8 KB the overlays ask for, the code names only 0.9 KB.

Large blocks that are really assets (models, textures, sound, text of the game) are not written into the source: they
are extracted from the user's own files at build time.

Done when every data byte comes from source or from a listed extraction, in every version.

## Stage 3: readable source

Can run next to stage 2, because typing a table usually settles its struct.

1. **Shared structs:** one header each for the types that many files define again (characters, enemies, collision, shadow
   lights, effects). Start with the ones used most.
   State 2027-01-01: characters done (`include/sub_character.h`) and monsters' work data (`include/enemy_work.h`),
   about 300 files. State 2027-01-02: 184 more types from the beta (`include/sh2_types.h` and `include/<Dir>/`).
2. **Raw offsets to fields** in the files that use `M2C_FIELD`.
   State 2027-01-02: done for `M2C_FIELD`. 143 files have a struct of their own with fields `xNN`.
3. **Names:** 2,057 main functions have no original name. Use the beta symbols where they fit; any name of our own is marked as ours.
   State 2027-01-02: done. Every main function has a name; 1,230 are ours and marked (`config/ntsc-u/own_names.txt`).
4. **Overlay duplicates:** functions that are the same in several overlays come from one shared file where the match allows it.
   State 2027-01-02: done for the seven groups worth it (`include/overlay_shared/`); the rest are functions of a few instructions.

Done when no file needs `M2C_FIELD` and every function has an original name, or one of ours, or a note that its purpose is unknown.

Reached on 2027-01-02. Not part of that goal and still open: about 40 files with hand-written offsets, 143 files with a struct
of their own (`Unk...`), about 180 files where the beta's type does not fit, and the data without a type (see stage 2).

## Stage 4: complete and verifiable

1. Build all versions from a clean checkout with only the discs, following the README word for word.
2. Confirm in the files that *Born From a Wish* is in both owned versions. Best lead: six `GX/X*` overlays that the 2001 discs do not have.
3. Bring the helper scripts that are still outside the repository under version control (see the warning in `HANDOFF.md`).
4. Bring `HANDOFF.md`, the README and this page to the final state.

## Rules for every step

- All seven versions stay byte-identical; the full check runs before every commit.
- Near-matches are reported as near-matches. C code, matching and data are three separate numbers.

## Open decisions (for the user)

- Is library code that is really assembly accepted as final, and counted separately? (Assumed above.)
- Does data come before readable names, or the other way round? (Assumed: data first.)
- Whether and when a port starts, after stage 4 or earlier.

---

# Older plan: from matching decomp to PC port

Kept for the port phases. Its status numbers and phase 1 are from November 2026 and out of date.

Status at 2026-11-08:

- **Main executable:** 2,855 of 5,448 functions match (52.4%). The large
  functions are still open.
- **Overlays:** 283 of 718 functions match (39.4%).
- **Checks:** every match is verified by linking. The main segment and all 60 overlays rebuild byte-identical.

The rule that governs everything: the matching build is the reference and never gets modified for the port.
The port is a second build of the same C, with differences isolated behind `#ifdef` or a platform layer.

## Phase 0: tooling to scale (done)

- [x] Link step for the main segment (`make link`) and the overlays (`tools/link_overlay.py --all`), byte-identical.
- [x] Switch jump tables: the object's rodata is placed at the original table (tools/link.py).
- [x] Progress reports: `make report` (`docs/progress-report.md`) and `tools/areas.py` (by milestone, below).
- [x] Near-miss pool (`src/nonmatching`) with triage (`tools/triage.py`) and automatic passes: decomp-permuter
      (`perm_batch.py`), rewrites (`passthru`, `narrow`, `q128`, `caseorder`, `flag_sweep`), sibling copies (`dedupe.py`).
- [x] Real names, original source files, types and globals from the beta debug symbols (`config/ntsc-u/symbol_names.txt`);
      matched C is filed by original source file (`src/main/<dir>/<file>/`).
- [ ] C-defined data: strings, `.data` and `.sdata` still come from asm. Needed before the port can drop the asm.
- [ ] PAL Director's Cut splat config as a cross-reference.

## Phase 1: decompile, in port order

Matching is aimed at what the port needs first, not at the cheapest functions. Milestones follow the original source
directories (from the beta symbols). Live numbers: `python tools/areas.py --md`.

| Milestone | Functions | Code | Share of main | Matched (functions) | Matched (code) |
|---|---:|---:|---:|---:|---:|
| M1 boot and main loop | 386 | 54 KB | 3.1% | 90.9% | 70.4% |
| M2 files, input, save, sound | 239 | 62 KB | 3.5% | 61.9% | 25.8% |
| M3 graphics framework | 536 | 140 KB | 7.9% | 49.6% | 15.1% |
| M4 gameplay | 1570 | 619 KB | 34.9% | 53.1% | 28.8% |
| M5 effects and presentation | 873 | 287 KB | 16.2% | 41.0% | 14.9% |
| M6 SDK and libraries (port replaces) | 1170 | 278 KB | 15.7% | 40.7% | 7.8% |
| Unmapped (no source file known) | 660 | 331 KB | 18.7% | 52.4% | 19.6% |

Directories per milestone (as in `tools/areas.py`):

- **M1:** `main`, `sh2_init`, `sh2gfw_all_sysinit`, `sh2gfw_drawloop_main`, `taskman`, `Heap`, `SH2_common`,
  `Multi_thr`, `lib`.
- **M2:** `FilesList`, `LoadBg`, `MC`, `DS_Pad`, `sound`.
- **M3:** `GFW`, `shGs`, `sh2shd`, `Chacter_Draw`.
- **M4:** `Chacter`, `Enemy`, `Collision`, `view`, `Event`, `Item`, `pause`, `select`, `logo`, `DBG`.
- **M5:** `Effect`, `Effect2`, `Fog`, `Lens`, `Font`, `movie`.

The milestones say what the port needs. They no longer set the order of work: going directory by directory left
each round paying for one-off investigation. The order is now by recipe (see "Work order" below), with the
milestones as the tie-breaker:

1. **M1 + M2 to 100%** (116 KB). They are the skeleton a port boots on: init, task manager, heap, threads, file
   loading, pad, memory card, sound. What is left is mostly large functions; they are worked in parallel with the
   recipe passes, not ahead of them.
2. **M3 graphics framework.** It is what the renderer replacement plugs into, so its interfaces must be understood
   even where the GS/VU code itself gets replaced.
3. **M4 gameplay**, the largest block. It is portable logic and must be decompiled faithfully.
4. **M5 effects** and the overlays (per-area code in `gx/gy/gz`). The overlays move earlier: they share the main
   executable's compiler, conventions and many near-copy functions, so every recipe applies to them unchanged.
5. **M6 SDK/libraries** last. The port replaces Sony's libraries with a platform layer, so they only matter for 100%
   matching, not for the port.
6. **Unmapped functions:** these have no known source file. Assign them as their callers get matched (neighbouring
   addresses belong to the same file).

### Work order (from 2026-11-07)

Each step applies one recipe to every unmatched function it fits, in main and in the overlays, instead of finishing
one directory at a time.

1. **Faster link check (done 2026-11-07: ~80 s, was ~2 h).** A main link took 1.5–2 hours, which capped how often matches could be verified and committed.
   The causes were a 1.5 s source scan repeated for every real name, two full scans of `asm/ntsc-u/text.s` per
   matched function, and ld matching thousands of literal `file(.text)` lines against every input file. Batches can
   now be link-checked and committed as they are found instead of a few times a day.
2. **Bake the lessons into the automatic batch** (`tools/m2c_batch.py`), then rerun it over all near-misses and all
   unmatched small and medium functions, main and overlays:
   - goto loops rewritten as `while`/`for` (`build/_t/loopfix.py`);
   - double-scaled array indexing on untyped externs;
   - extra variants with `#pragma usefloatacc on`, `#pragma fast_fptosi on` and plain casts for `M2C_BITWISE`;
   - missed 5th/6th integer arguments (t0/t1) and second float arguments (f13).
3. **Pattern sweeps** that the batch cannot do alone, each with a classifier that lists the functions it fits:
   - quadword copies through fixed `t7` (or `t6`/`t7`), written as asm blocks;
   - the dot/length/distance macros (fixed `f8`–`f10`, raw `sqrt.s` word);
   - `#pragma peephole off` with real struct fields, where an offset add feeds the asm.
4. **Families by generator.** Groups of near-identical functions (the enemy update functions, the LoadBg cam/cld/kg2
   helpers, the light getters/setters) are written once as a template and generated, like `build/_t/efam.py`.
5. **Permuter** on the parked near-misses whose only difference is register order. It runs unattended between links.
6. **Hand-matching** of the large functions, M1 and M2 first, alongside the steps above.

Known blockers, parked until a fix is found:

- ~~The original keeps argument registers live across a call to a function in the same file; a one-function file
  cannot reproduce this.~~ Solved 2026-11-18: the callee is `static` in the caller's file; `tools/link.py` and
  `tools/link_overlay.py` place multi-function objects. Still open where the original also keeps a CSE'd value
  (not a variable) across the call (gx_thv 01F25D40, gx_tww 01F29FD0/01F2A380).
- With `#pragma peephole off`, byte and short compares (other than zero tests) gain sign extensions and masks the
  original does not have.
- Float-to-int functions under `fast_fptosi` where the original has no hazard `nop` after `mfc1`.

Alongside: put structs, enums and file formats in `docs/` as they are recovered. Tag functions by kind (`GAME`, `HW_GS`,
`HW_VU`, `HW_DMA`, `HW_IOP`, `LIB`, `ASM`) so the port has a map.

### How the matching is done

- **Automatic passes:** the original passes were exhausted on small functions, but the compiler behaviours found
  since (loop shapes, pragmas, asm macros) are not in them yet; adding them is step 2 of the work order.
- **Recipes over directories:** most gains since 2026-11-06 came from finding one compiler behaviour and applying it
  everywhere it fits (about 230 functions in a day). The full list of recipes is in the project notes and in the
  commit messages.
- **Big functions:** large functions (about 300 over 0x400 bytes) carry most of the remaining bytes. They are worth
  it inside M1–M3 even when slow.

## Decision: pure decomp or hybrid port

Who decides: the user, before Phase 3.

- **Pure decomp:** the port starts only once all code it runs is C (M1–M5 plus overlays). It is clean, but it is the
  long road.
- **Hybrid:** the port starts once M1–M3 are done. Still-unmatched game functions get machine-translated from MIPS to C
  (static recompilation) and are replaced by real C as matching continues. Playable sooner. The translated parts are
  not readable or easily changeable.

## Phase 2: make the code portable (while still matching)

Do this progressively, with `make link` byte-identical after every change.

- Replace offset casts with real structs and fixed-width types (`u8/s16/u32`). Pointer-in-struct fields get a
  portability type, so they can be 32-bit offsets or real pointers.
- Isolate hardware access behind a small set of functions/headers (`platform_*`). No game-logic function should
  touch hardware registers or the scratchpad directly.
- Document every implicit PS2 assumption found: 32-bit pointers, uncached/cached address aliases, 128-bit moves,
  alignment, fixed memory map, DMA timing.

## Phase 3: second build target (host compiler)

- A CMake or Makefile target that builds the same sources with gcc/clang for x86-64 or ARM64, with PS2-only code
  replaced by stubs. First goal: it compiles and links with stubs, not that it runs.
- Pick a pointer strategy early (32-bit build, or fix pointer-in-struct fields); this decides much of the effort.
- Unit tests for pure-logic functions: run the original in an emulator (PCSX2) and the port natively with the same
  inputs and compare. This is the safety net against drift.

## Phase 4: platform layer

Replace one subsystem at a time, in this order (each one is independently testable):

1. File/CD access and the archive loader (reads the user's own assets).
2. Timing and main loop.
3. Input (pad).
4. Save data (memory card to files).
5. Audio (IOP/SPU to a host audio API).
6. Graphics: GS command stream and VU1 programs to a modern renderer. This is the largest item by far. Decide between
   emulating the GS command list and reimplementing the draw calls at a higher level.

## Phase 5: modern improvements

Only after the faithful port runs: widescreen, resolution, frame pacing, controller remapping, bug fixes behind
options that can be turned off.

## Phase 6: open-source the engine (SH2, then SH3)

Goal: publish the engine as an open-source project that runs Silent Hill 2, and later Silent Hill 3, from the user's
own discs. No game data is ever part of it.

- **Engine/game split:** separate what is engine (task manager, heap, file and archive loading, renderer interface,
  sound, input, save, collision, camera) from what is SH2 content logic (events, enemies, rooms, overlays). The
  engine part becomes the open-source core; game-specific code sits on top of it as a module.
- **Asset loading only from user discs:** the engine reads the user's own ISO or extracted files. Nothing from the
  discs ships, as now (CLAUDE.md ground rules).
- **SH3:** check how much of the SH3 executable shares this engine (same source directories and libraries in the
  symbols, matching function bodies). Do not assume it until it is measured. If the overlap is large, SH3 becomes a
  second game module on the same engine, decompiled with the same tooling and recipes.
- **Prerequisite:** the legal question below is settled first. Publishing source derived from Konami's code is the
  step this phase depends on; the decision and its basis get written down here before anything is published.
- **Licence and repository:** choose the licence and where it is hosted at the same time as the legal decision.

## Risks and constraints

- **Legal:** the C is derived from Konami's code. The repo stays local; users supply their own disc. Never commit or
  ship game data (CLAUDE.md ground rules). Publishing a port binary or the source is a legal question to settle
  before it happens, not after.
- **Scale:** 2,593 main and 435 overlay functions remain, most of the code bytes in large functions. Effort is
  months for the decomp alone, and the port is a comparable effort on top.
- **Hardware layer** (VU microcode, GS, SPU) is a separate large project, not just more decompilation.
- **Born From a Wish** is claimed present in both versions but not yet verified in the files (see CLAUDE.md).
- **Upstream** has a no-LLM policy: this project stays standalone and submits nothing there.

## Next concrete steps

1. ~~Speed up `tools/link.py`~~ (done: ~80 s).
2. ~~Add the new rewrites to `tools/m2c_batch.py`~~ (done: 76 matches in main, 16 in the overlays via `tools/rewrite_parked.py`).
3. Run the pattern sweeps and the permuter between links; hand-match M1/M2's large functions alongside.
4. Settle the pure-vs-hybrid decision.
5. Start C-defined data for M1/M2 files, so those files no longer depend on asm.
6. Longer term: open-source the engine for SH2 and SH3 (Phase 6), once the legal question is settled.
