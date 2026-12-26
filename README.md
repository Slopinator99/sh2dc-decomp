# Silent Hill 2 (PS2) – matching decompilation

[![Join the Discord](https://img.shields.io/badge/Discord-Join%20the%20server-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/SfNv5Smabd)

An unofficial fan project to rebuild **Silent Hill 2** for the PlayStation 2 from C source that compiles to the exact
bytes of the original game. It focuses on the releases that include the *Born From a Wish* scenario.

This project is not affiliated with, endorsed by, or connected to Konami. Silent Hill is © Konami.

## Games used

Two PS2 releases are used. Both contain *Born From a Wish*.

| Version | Disc | Serial (main executable) | Role |
|---|---|---|---|
| PS2 NTSC-U, disc version 2.01 | NTSC | `SLUS_202.28` | **target**: the build must match this byte for byte |
| PS2 PAL **Director's Cut**, disc version 1.02 | PAL | `SLES_511.56` | **second build**: the same source also matches its code byte for byte (`make pal`) |

Executable hashes and sizes are in [`config/versions.yaml`](config/versions.yaml), so you can check that your dumps are
the same ones.

### Other versions are not a priority yet

The other releases of Silent Hill 2 (the original 2001 PS2 discs without *Born From a Wish*, other regions, and the
versions on other platforms) are **not a priority yet**. Nothing here targets them. Once the NTSC-U build is complete,
supporting them may be looked at; until then, issues and requests about them are likely to stay open.

## Goals

1. A byte-matching decompilation of the NTSC-U main executable and its overlays.
2. A record of what differs between NTSC-U and the PAL Director's Cut, especially code tied to *Born From a Wish*
   (see [`docs/progress.md`](docs/progress.md)).
3. Later, a portable layer on top of the matching code, so the game can be ported to other platforms, including a
   modern PC port. The matching build always stays as the verified reference; game data always stays user-supplied.

## Progress

### All versions

![All versions: functions](docs/progress/all-functions-6ae84b7b.svg)
![All versions: code bytes](docs/progress/all-code-c7290de4.svg)
![Written in C: functions](docs/progress/written-in-c-ac219e86.svg)

### PS2 NTSC-U 2.01 (`SLUS_202.28`)

![US main: functions](docs/progress/main-functions-aa9b7916.svg)
![US main: code bytes](docs/progress/main-code-fc29d3c9.svg)
![US overlays: functions](docs/progress/overlay-functions-705e063c.svg)
![US overlays: code bytes](docs/progress/overlay-code-fca99256.svg)
![US total: functions](docs/progress/total-functions-7e33c6e6.svg)
![US total: code bytes](docs/progress/total-code-33844544.svg)

### PS2 PAL Director's Cut 1.02 (`SLES_511.56`)

![PAL main: functions](docs/progress/pal-main-functions-6d117b1d.svg)
![PAL main: code bytes](docs/progress/pal-main-code-a3ff2cda.svg)
![PAL overlays: functions](docs/progress/pal-overlay-functions-8747fcbd.svg)
![PAL overlays: code bytes](docs/progress/pal-overlay-code-e616e78a.svg)
![PAL total: functions](docs/progress/pal-total-functions-0acb64f8.svg)
![PAL total: code bytes](docs/progress/pal-total-code-94514094.svg)

**Main** is the main executable, **overlays** are the 60 `GX`/`GY`/`GZ` `.BIN` files the game loads per area, and
**total** is both together.

- **Matched** means the compiled function is byte-identical to the original. `make link` relinks the whole main
  executable from the matched C plus the remaining assembly and compares it with the original, so a match is checked
  in place, not only in isolation.
- Both versions are built from the same source. `make pal` builds the Director's Cut and compares every function with
  its own executable and overlays. Only its code is compared so far, not its data. It has one overlay function more
  than the NTSC-U version.
- **Written in C** counts each function of the shared source once. The rest match as `asm` blocks: assembly transcribed
  from the original, most of it using PS2-only instructions.
- Details: [`docs/progress-report.md`](docs/progress-report.md) (regenerate with `make report`). Working notes and
  lessons: [`docs/progress.md`](docs/progress.md), [`docs/handmatch-plan.md`](docs/handmatch-plan.md),
  [`docs/roadmap.md`](docs/roadmap.md).

## What's in the repository

| Path | Contents |
|---|---|
| `src/main/` | Matched C for the main executable, grouped by original source file (names from the beta's debug symbols) |
| `src/overlays/` | Matched C for the overlays, one folder per overlay |
| `src/nonmatching/`, `src/overlays_nonmatching/` | Drafts that do not match yet, kept for later work |
| `include/` | Shared headers |
| `config/` | splat configs, version definitions, symbol names and addresses |
| `tools/` | Build, link, split and analysis scripts |
| `docs/` | Findings, file formats, progress and plans |

Some functions in the original were written in assembly (syscall stubs, VU0/MMI vector code, GS setup). The compiler
cannot produce those from C, so their `src/` files contain an `asm void f(void) { ... }` block generated by
`tools/gen_asm.py`.

### Not included

No game data, disc images, executables or extracted assets are in this repository, and none ever will be. You must
supply your own legally obtained discs. `rom/`, `asm/` and `build/` are git-ignored.

## Building

Everything runs on Linux. On Windows, use WSL (Ubuntu 24.04 recommended: the downloaded binutils need glibc 2.38 or
newer). x86_64 only.

1. **Add your discs.** Put the NTSC-U executable at `rom/ntsc-u/SLUS_202.28`. For the overlays, extract the disc files
   into `rom/ntsc-u/disc/` (see `tools/extract_disc_files.py`). The PAL Director's Cut executable goes in `rom/pal-dc/`;
   its disc files go in `rom/pal-dc/disc/`. They are only needed for `make pal`.
2. **Download the toolchain** (no root needed; everything goes into `tools/`):
   ```sh
   make setup
   ```
   This fetches [wibo](https://github.com/decompals/wibo), Metrowerks `mwccps2` 2.4 (build 001213), the
   [decompals PS2 binutils](https://github.com/decompals/binutils-mips-ps2-decompals) and, for the Sony library
   region, EE gcc 2.9. Compiler versions and flags are the ones the existing PS2 Silent Hill 2 decomp builds with.
   Optional, for matching work: `make setup-helpers` clones [m2c](https://github.com/matt-kempster/m2c) and
   [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) into `build/`, where `tools/m2c_batch.py`,
   `tools/perm_setup.py` and `tools/perm_batch.py` expect them. Building and linking do not need them.
3. **Split the executable and the overlays** with [splat](https://github.com/ethteck/splat) (creates a Python venv on
   first run):
   ```sh
   make split
   make overlays
   ```
4. **Build and check:**
   ```sh
   make test-cc   # proves the compiler runs
   make link      # builds src/main and relinks the whole executable; reports a match or the first difference
   make pal       # optional: builds the Director's Cut and compares it
   make report    # updates the progress numbers
   ```

Each C file states its own compiler and flags in its first line (`/* CFLAGS: -O2,p */` for mwcc, or
`/* CC: ee-gcc -O2 -G0 */`), because the original was built with several settings.

## Community

Questions, function claims and discussion happen on the project Discord: <https://discord.gg/SfNv5Smabd>

Read `#rules` first. No game data of any kind (ISOs, executables, extracted assets, dumps) may be posted or requested there, and AI assistance on this project is disclosed openly (see below). Claim a function in `#claim-a-function` before you start on it, and link that post in your pull request.

## Working on it

- Read [`CLAUDE.md`](CLAUDE.md) for the working rules and [`START-HERE.md`](START-HERE.md) for a first session.
- One function per commit, and only when `make link` reports a byte-identical match.
- Unknown names stay `func_<address>`. Non-matching attempts go under `src/nonmatching/` or `#ifdef NON_MATCHING`.
- Findings (structs, enums, file formats, version differences) go in `docs/`.

## AI disclosure

This project is developed with the help of an AI coding assistant (Claude, by Anthropic), used through Claude Code. AI is used for tooling, scripting, analysis and drafting. Anything that claims to be matched must actually match when built and diffed against the original binary. See [`CLAUDE.md`](CLAUDE.md) for the working rules.

## Credits

This project builds on the work of the decompilation community. Thanks to:

- [silent-hill-decomp](https://github.com/Vatuu/silent-hill-decomp) (Silent Hill 1)
- [memory-of-alessa](https://github.com/dreamingmoths/memory-of-alessa) (Silent Hill 2 engine / Silent Hill 3)
- [decompals](https://github.com/decompals) for the shared decomp tooling
- [m2c](https://github.com/matt-kempster/m2c) and [decomp-permuter](https://github.com/simonlindholm/decomp-permuter), used as local helpers
- [sh2_source](https://github.com/Palm-Studios/sh2_source) and [Sparagas/Silent-Hill](https://github.com/Sparagas/Silent-Hill)
  for the dwarf2cpp dumps of the Silent Hill 2 beta debug symbols (function names, signatures and types; read from a
  local clone by `tools/sym_import.py` and `tools/dump_types.py`). Committed from them: the derived name map
  (`config/ntsc-u/symbol_names.txt`: original function and variable names and source files), the real names used in
  the C code, and, in C files written by m2c with the generated types header, the struct/union/enum definitions and
  prototypes those functions use (`tools/trim_ctx.py` keeps only what each file needs). The full generated header and
  everything else from the dumps stay in the git-ignored `build/`
- [newlib](https://sourceware.org/newlib/) (r5900 string functions by Jeff Johnston, Cygnus Solutions), identified through
  [ps2toolchain](https://github.com/ps2dev/ps2toolchain)
- [sh23ds](https://github.com/ankushKun/sh23ds), whose research notes pointed to those dumps

Please open an issue if a credit is missing.

### Note on upstream's AI policy

As of 26 September 2026, memory-of-alessa has an LLM policy (`docs/llm-policy.md` in that repository): it bans AI-generated contributions and says it does not support AI-driven projects that derive from or benefit from its work. This project uses AI assistance (see above), so it is run standalone: **nothing from this project is submitted upstream** (no PRs or issues), and it does not ask them for support. Build settings (compiler, flags, tool download locations) were read from their public Makefiles and public releases; their code is MIT-licensed. If you work on this project, please respect their policy and do not send AI-generated material to their repository.
