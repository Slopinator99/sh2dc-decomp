# Roadmap: matching decomp to PC port

Status at 2026-10-29: 71 of about 5,450 main-executable functions match (about 1.3%); the 60 overlays
(718 functions) are split but untouched. All matched functions so far are tiny leaf functions.

The rule that governs everything: the matching build is the reference and never gets modified for the port.
The port is a second build of the same C, with differences isolated behind `#ifdef` or a platform layer.

## Phase 0: tooling to scale (now)

Without these, function-by-function matching does not scale past a few hundred functions.

- [x] Link step: `make link` builds the main segment from matched C plus the remaining asm and compares it with
      `SLUS_202.28` (done 2026-10-29, byte-identical with 71 C functions). Still to do: overlays, C-defined data.
- [ ] Data/rodata handling: matched functions that reference strings, jump tables or `.sdata` need those sections
      reproduced too (today `check_match.py` checks `.text` only).
- [x] Per-function progress report: `make report` writes `docs/progress-report.md` (done 2026-10-29). Near-misses are not tracked yet.
- [ ] Symbol file `config/ntsc-u/symbol_addrs.txt`: names, sizes, types as they are discovered.
- [ ] PAL splat config as a cross-reference (same functions, different addresses).
- [ ] Function-size and difficulty ranking so the next target is always cheap to pick.

## Phase 1: decompile (the long part)

Order by value to the port, not by address:

1. Leaf and small functions (cheap, builds a vocabulary of structs).
2. Libraries: libc-style helpers (memcpy, string, math), because they are shared by everything and are often
   replaceable by the host's library in the port anyway. Mark them `// replaceable`.
3. Data structures and game objects: reconstruct real structs from repeated offset patterns (e.g. the node with
   prev at +0x1D8, next at +0x1DC). Replace `S32(p, off)` macros as each struct becomes known.
4. Game logic: state machines, scripting, collision, camera, AI, save data.
5. Overlays: same process, per overlay; the `gx/gy/gz` files hold per-area code.
6. Hard cases last: VU0/VU1, 128-bit multimedia ops, handwritten asm, SPU/IOP RPC.

Tag every function as you go, so the port work has a map: `GAME` (portable logic), `HW_GS`, `HW_VU`, `HW_DMA`,
`HW_IOP` (sound, pad, memcard, CD), `LIB` (replaceable), `ASM` (needs a rewrite).

## Phase 2: make the code portable (while still matching)

Do this progressively, keeping `make diff` green after every change.

- Replace offset macros with real structs and fixed-width types (`u8/s16/u32`); pointer-in-struct fields get a
  portability type so they can be 32-bit offsets or real pointers.
- Isolate hardware access behind a small set of functions/headers (`platform_*`). No game-logic function should
  touch hardware registers or the scratchpad directly.
- Document every implicit PS2 assumption found: 32-bit pointers, uncached/cached address aliases, 128-bit moves,
  alignment, fixed memory map, DMA timing.

## Phase 3: second build target (host compiler)

- A CMake or Makefile target that builds the same sources with gcc/clang for x86-64 or ARM64, with the PS2-only code
  replaced by stubs. First goal: it compiles and links with stubs, not that it runs.
- Pick a pointer strategy early (32-bit build, or fix pointer-in-struct fields); this decides much of the effort.
- Unit tests for pure-logic functions: run the original function in an emulator (PCSX2) and the ported one natively
  with the same inputs and compare. This is the safety net that stops the port drifting from the original.

## Phase 4: platform layer

Replace, one subsystem at a time, in this order (each one is independently testable):

1. File/CD access and the MGF archive loader (reads the user's own assets).
2. Timing and main loop.
3. Input (pad).
4. Save data (memory card to files).
5. Audio (IOP/SPU to a host audio API).
6. Graphics: GS command stream and VU1 programs to a modern renderer. Largest item by far; decide between
   emulating the GS command list or reimplementing the draw calls at a higher level.

## Phase 5: modern improvements

Only after the faithful port runs: widescreen, resolution, frame pacing, controller remapping, bug fixes behind
options that can be turned off.

## Risks and constraints

- **Legal:** the C is derived from Konami's code. Keep the repo private or tooling-only; users supply their own disc.
  Never commit or ship game data. (CLAUDE.md ground rules.) Publishing a port binary or the full source is a legal
  question to settle before it happens, not after.
- **Scale:** about 5,450 + 718 functions. Realistic pace is set by the Phase 0 tooling.
- **Hardware layer** (VU microcode, GS, SPU) is a separate large project, not just more decompilation.
- **Born From a Wish** is claimed present in both versions but not yet verified in the files (see CLAUDE.md).
- **Upstream** has a no-LLM policy: this project stays standalone and submits nothing there.

## Next concrete steps

1. Link step and whole-ELF comparison (Phase 0, first item).
2. Generated progress report.
3. Continue matching small functions, tagging each with its category.
