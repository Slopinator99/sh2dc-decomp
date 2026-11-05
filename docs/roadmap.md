# Roadmap: matching decomp to PC port

Status at 2026-11-06:

- **Main executable:** 2,539 of 5,434 functions match (46.7%), but only about 20% of the code bytes. The large
  functions are still open.
- **Overlays:** 267 of 718 functions match (37%).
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
| M1 boot and main loop | 386 | 54 KB | 3.1% | 66.3% | 35.2% |
| M2 files, input, save, sound | 239 | 62 KB | 3.5% | 38.5% | 9.4% |
| M3 graphics framework | 536 | 140 KB | 7.9% | 47.2% | 14.1% |
| M4 gameplay | 1570 | 619 KB | 34.9% | 50.3% | 27.6% |
| M5 effects and presentation | 873 | 287 KB | 16.2% | 39.9% | 14.6% |
| M6 SDK and libraries (port replaces) | 1170 | 278 KB | 15.7% | 40.3% | 7.6% |
| Unmapped (no source file known) | 660 | 331 KB | 18.7% | 49.8% | 18.9% |

Directories per milestone (as in `tools/areas.py`):

- **M1:** `main`, `sh2_init`, `sh2gfw_all_sysinit`, `sh2gfw_drawloop_main`, `taskman`, `Heap`, `SH2_common`,
  `Multi_thr`, `lib`.
- **M2:** `FilesList`, `LoadBg`, `MC`, `DS_Pad`, `sound`.
- **M3:** `GFW`, `shGs`, `sh2shd`, `Chacter_Draw`.
- **M4:** `Chacter`, `Enemy`, `Collision`, `view`, `Event`, `Item`, `pause`, `select`, `logo`, `DBG`.
- **M5:** `Effect`, `Effect2`, `Fog`, `Lens`, `Font`, `movie`.

1. **M1 + M2 to 100%** (116 KB, about 7% of main). They are the skeleton a port boots on: init, task manager,
   heap, threads, file loading, pad, memory card, sound. This is the next target.
2. **M3 graphics framework.** It is what the renderer replacement plugs into, so its interfaces must be understood
   even where the GS/VU code itself gets replaced.
3. **M4 gameplay**, the largest block. It is portable logic and must be decompiled faithfully.
4. **M5 effects**, then the overlays (per-area code in `gx/gy/gz`).
5. **M6 SDK/libraries** last. The port replaces Sony's libraries with a platform layer, so they only matter for 100%
   matching, not for the port.
6. **Unmapped functions:** these have no known source file. Assign them as their callers get matched (neighbouring
   addresses belong to the same file).

Alongside: put structs, enums and file formats in `docs/` as they are recovered. Tag functions by kind (`GAME`, `HW_GS`,
`HW_VU`, `HW_DMA`, `HW_IOP`, `LIB`, `ASM`) so the port has a map.

### How the matching is done

- **Automatic passes:** they are close to exhausted on small functions. The latest runs gave 5 matches from 77 near-misses
  and 0 from 1107 retried small functions.
- **Hand-matching:** most remaining progress is hand-matching per milestone directory, with decomp-permuter finishing
  near-misses.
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

## Risks and constraints

- **Legal:** the C is derived from Konami's code. The repo stays local; users supply their own disc. Never commit or
  ship game data (CLAUDE.md ground rules). Publishing a port binary or the source is a legal question to settle
  before it happens, not after.
- **Scale:** 2,895 main and 451 overlay functions remain, most of the code bytes in large functions. Effort is
  months for the decomp alone, and the port is a comparable effort on top.
- **Hardware layer** (VU microcode, GS, SPU) is a separate large project, not just more decompilation.
- **Born From a Wish** is claimed present in both versions but not yet verified in the files (see CLAUDE.md).
- **Upstream** has a no-LLM policy: this project stays standalone and submits nothing there.

## Next concrete steps

1. Finish the running decomp-permuter pass over the 175 new near-misses.
2. Hand-match M1 to 100%, then M2 (`python tools/areas.py` lists them per directory).
3. Settle the pure-vs-hybrid decision.
4. Start C-defined data for M1/M2 files, so those files no longer depend on asm.
