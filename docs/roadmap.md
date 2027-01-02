# Roadmap

Updated 2027-01-02. Scope: every PS2 release of Silent Hill 2 from one shared source. No port work now.

**Provide your own:** the project never ships game data, only the means to use what you own. That holds for anything
built on top as well: a tool may read or convert files from a user's own disc, and a fix is shipped as a patch, never
as a patched game file.

## Where we are

| Goal | State |
|---|---|
| Code matches the original, all seven versions | done |
| Code written in C | 5,799 of 6,166 functions (94.0%); 98.4% of the code bytes (USA v2.01) |
| Assembly in the original too, reason recorded | 364 functions (304 main, 60 overlay padding) |
| Still open | 3 functions, near-matches |
| Data | every byte from source (35%) or extracted from the user's files (65%), all seven versions |
| Functions with a name (main) | 4,422 original or library names, 1,025 of ours; `memcpy` and some original names that clash stay `func_<address>` in the code where the compiler needs it |
| Files that still use raw offsets (`M2C_FIELD`) | 0 |

The README and `progress-report.md` have the exact, current numbers.

## Stage 1: finish the C code (done, except three near-matches)

Every function that is still an `asm` block now has a recorded reason in `config/original_asm.txt`, and the trackers show
C, original assembly and open functions separately. Main executable, 307 `asm` functions:

| Group | Count |
|---|---:|
| System call stubs | 165 |
| Arithmetic that traps on overflow, rare in the game's C | 38 |
| Instructions moved into delay slots | 41 |
| Nothing but vector instructions | 23 |
| Cache instructions, hand-placed registers | 1 |
| Return address kept in a temporary register | 14 |
| newlib assembly files (source is public) | 12 |
| Branch-likely instructions | 7 |
| Padding, and one float function | 3 |
| **Still open** (C exists, does not match yet) | 3 |

The list was re-checked on 2027-01-02: 39 of its functions were C and are now. The reasons are evidence, not proof, except for newlib. The 60 `asm` functions of the overlays are a single `nop` each.

**Open near-matches,** parked after a fixed number of tries; 001A06D0 is one register copy short, 001551B0
differs in 5 register numbers, 00153FC0 is identical in USA v2.01, the Director's Cut and Korea but not in the other four. The original bytes are linked for these, so every build still matches.

The share of C stays below 100%, because part of the original was never C.

## Stage 2: data in source (done; types of 33 KB and some sizes stay open)

Strings, tables and variables come from the source and are compared with the original like the code.

1. **Check first:** a build step that links data from source and compares it with the original, per section and per version.
2. **Pilot:** one source file with a few strings and tables, proven in all seven versions. It shows what the rest costs.
3. **Strings and constants** that belong to one function or file.
4. **Tables and initialised variables,** with their real types, file by file.
5. **Variables without a start value:** names, sizes and order.
6. **Overlays,** the same way.

State on 2027-01-01: **every data byte is accounted for, in all seven versions** (`make data` prints them: 0 open, 0 objects
differ). Main executable of NTSC-U v2.01: 336 KB of the 1,295 KB come from source and 959 KB are extracted (files of the
disc, fonts, textures, VU programs). Overlays: all 179 KB come from source. Steps 1 to 4 and 6 are done.

That is a statement about bytes, not about meaning. `src/data/untyped` holds what has no real type: 141 objects with 18 KB in the
main executable (14 KB of them zeros) and 64 with 1.6 KB in the overlays. No code names most of them, or the code shows only
a part of their layout, so the source gives no more to go by. Everything the code does name with a clear type was moved out on 2027-01-02.

Step 5: `src/data/bss` defines 2,117 variables (NTSC-U) that describe 99.6% of the 28 MB of memory without start values, and
222 variables of the overlays. They fit without overlap in every version. There are no bytes to compare, so this is weaker
than the rest: the size of 436 open arrays (25 MB) is only what fits before the next variable, and a few large buffers are
plain bytes with a note on what uses them. Of the 28.8 KB the overlays ask for, the code names only 0.9 KB.

Large blocks that are really assets (models, textures, sound, text of the game) are not written into the source: they
are extracted from the user's own files at build time.

Done when every data byte comes from source or from a listed extraction, in every version.

## Stage 3: readable source (goal reached; leftovers below)

Can run next to stage 2, because typing a table usually settles its struct.

1. **Shared structs:** one header each for the types that many files define again (characters, enemies, collision, shadow
   lights, effects). Start with the ones used most.
   State 2027-01-01: characters done (`include/sub_character.h`) and monsters' work data (`include/enemy_work.h`),
   about 300 files. State 2027-01-02: 184 more types from the beta (`include/sh2_types.h` and `include/<Dir>/`); types that
   many files repeated, the memory card, the movie decoder and the file library (see progress.md).
2. **Raw offsets to fields** in the files that use `M2C_FIELD`.
   State 2027-01-02: done for `M2C_FIELD`. 143 files have a struct of their own with fields `xNN`.
3. **Names:** 2,057 main functions have no original name. Use the beta symbols where they fit; any name of our own is marked as ours.
   State 2027-01-02: every main function has a name; 1,025 are ours and marked (`config/ntsc-u/own_names.txt`, `library_names.txt`). Only `memcpy`
   cannot use its name in the code.
4. **Overlay duplicates:** functions that are the same in several overlays come from one shared file where the match allows it.
   State 2027-01-02: done for the seven groups worth it (`include/overlay_shared/`); the rest are functions of a few instructions.

Done when no file needs `M2C_FIELD` and every function has an original name, or one of ours, or a note that its purpose is unknown.

Reached on 2027-01-02. Not part of that goal and still open: about 300 hand-written offsets (mostly Sony's libraries
and packet code), about 180 files where the beta's type does not fit, and the data without a type (see stage 2).

## Stage 4: complete and verifiable (done)

1. All seven versions build from a clean clone with only the files of the discs, following the README word for word. Two missing steps
   were found and fixed.
2. *Born From a Wish* is confirmed in the files of both owned versions: the title picture names it, and its areas, text, demos and sounds
   are there (end of `progress.md`).
3. The helper scripts that are still useful are in `tools/`. The rest were for one use.
4. `HANDOFF.md`, `START-HERE.md`, the README and this page describe the state of today.

## What is left

Nothing of this is needed for a build; every version is byte-identical. Most useful first:

1. **Structs:** 1,155 files still have 1,883 structs of their own (from 3,535), most of them used by one file only. About 85 hand-written
   offsets are left in 39 game files and 29 in Sony's libraries. Code with numbered gotos is gone except for two functions.
2. **Names:** About 3,030 struct fields are still called after their offset (`x50`): 2,589 in files, 441 in headers. 2,078 have a name since 2027-01-02, most of them the original one. 1,671 have a name since 2027-01-02, most of them the original one. 1,490 have a name since 2027-01-02, most of them the original one. 1,025 main functions have a name of ours that only says what the code seems to do. All were read against the
   code once; replace them where an original turns up.
3. **Data without a type:** 205 objects, 20 KB, 15 KB of it zeros; and the sizes of 436 open arrays.
4. **Portable C** for the assembly (`docs/portable.md`): 120 functions and 60 vector helpers tested, and the blocks inside C files are done; left are the three near-matches and video decoding.
5. **Three near-matches:** 001A06D0, 001551B0 and 00153FC0 (`src/nonmatching/`).

Done since: the file formats (`docs/formats.md`, checked with `tools/check_formats.py`).

## Rules for every step

- All seven versions stay byte-identical; the full check runs before every commit.
- Near-matches are reported as near-matches. C code, matching and data are three separate numbers.

## Open decision (for the user)

- Whether and when a port starts. Decided on 2027-01-02: the assembly that matters is translated to portable C (`docs/portable.md`), no more than
  that, from the PS2 code alone. Work with the PC version is parked (`docs/pc-version.md`). There is no platform layer and no port.

---

# If a port comes: the phases

Notes from November 2026, for after the matching work. The rule that governs everything: the matching build is the reference and never
gets modified for the port. The port is a second build of the same C, with differences isolated behind `#ifdef` or a platform layer.
Phases 0 and 1 (tooling, matching) are done; the page's history in git has their old plans. The 307 `asm` functions of the main executable
have to be rewritten for a port.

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

- **Legal:** the C is derived from Konami's code. Users supply their own disc. Never commit or
  ship game data (CLAUDE.md ground rules). Publishing a port binary or the source is a legal question to settle
  before it happens, not after.
- **Hardware layer** (VU microcode, GS, SPU) is a separate large project, not just more decompilation.
- **Upstream** has a no-LLM policy: this project stays standalone and submits nothing there.
