# Silent Hill 2 (PS2) – matching decompilation

[![Join the Discord](https://img.shields.io/badge/Discord-Join%20the%20server-5865F2?style=for-the-badge&logo=discord&logoColor=white)](https://discord.gg/SfNv5Smabd)

An unofficial fan project to rebuild **Silent Hill 2** for the PlayStation 2 from C source that compiles to the exact
bytes of the original game. It covers every PS2 release of the game.

This project is not affiliated with, endorsed by, or connected to Konami. Silent Hill is © Konami.

## Versions covered

The project covers **every PS2 release of Silent Hill 2**, all built from one shared source. The USA version 2.01 comes
first; it is the reference the others are compared with. The [Progress](#progress) section lists them.

- Executable hashes and sizes of the versions we work with are in [`config/versions.yaml`](config/versions.yaml), so you
  can check that your dumps are the same ones.
- The serial of every version listed here was read from a disc. Reissues
  (budget lines, for example) only get their own entry if their code turns out to differ.
- The Xbox, PC and HD Collection versions and the 2024 remake are out of scope.

## Goals

1. **Matching code:** a build of each PS2 version whose code is byte-identical to the original.
2. **Real C:** replace the `asm` blocks (assembly transcribed from the original) with C wherever the original compiler
   can produce the same bytes.
3. **Data:** define tables, text and variables in the source and prove them too, instead of taking them from the disc.
4. **Readable source:** original names, shared structs and proper types.
5. A record of what differs between the versions, especially code tied to *Born From a Wish*
   (see [`docs/progress.md`](docs/progress.md)).

A port to other platforms, including a modern PC port, could be built on top later. It is not being worked on now. The
matching builds always stay as the verified reference; game data always stays user-supplied.

## Progress

The percentages are rough. **Click a version to see its exact numbers.**

<!-- versions -->

<details>
<summary><b>USA, disc version 2.01</b>: <code>██████████░░░░░░░░░░</code> about 52%</summary>

Serial: `SLUS_202.28`

![Code matched: functions](docs/progress/us-matched-functions-e21e172d.svg)
![Code matched: bytes](docs/progress/us-matched-code-82357e33.svg)
![Code in C: functions](docs/progress/us-c-functions-39a0d61b.svg)
![Code in C: bytes](docs/progress/us-c-code-bf2da1b3.svg)
![Data in source: bytes](docs/progress/us-data-0b370ed6.svg)
![Original names: main](docs/progress/us-names-bf80302d.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (718 / 718) | 100.0% (6,166 / 6,166) |
| Code matched, bytes | 100.0% (1,817,344 / 1,817,344) | 100.0% (320,916 / 320,916) | 100.0% (2,138,260 / 2,138,260) |
| Code in C, functions | 88.5% (4,822 / 5,448) | 89.4% (642 / 718) | 88.6% (5,464 / 6,166) |
| Code in C, bytes | 87.5% (1,591,400 / 1,817,344) | 94.8% (304,540 / 320,916) | 88.6% (1,895,940 / 2,138,260) |
| Data in source, bytes | 0.0% (0 / 1,294,984) | 0.0% (0 / 179,456) | 0.0% (0 / 1,474,440) |
| Functions with their original name | 62.2% (3,391 / 5,448) | not counted | - |

</details>

<details>
<summary><b>Europe, Director's Cut, disc version 1.02</b>: <code>███████████░░░░░░░░░</code> about 53%</summary>

Serial: `SLES_511.56`

![Code matched: functions](docs/progress/pal-matched-functions-c15ec113.svg)
![Code matched: bytes](docs/progress/pal-matched-code-3cd251c4.svg)
![Code in C: functions](docs/progress/pal-c-functions-d05f4b2b.svg)
![Code in C: bytes](docs/progress/pal-c-code-e0a78fb1.svg)
![Data in source: bytes](docs/progress/pal-data-5aa6caa1.svg)
![Original names: main](docs/progress/pal-names-bf80302d.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (719 / 719) | 100.0% (6,167 / 6,167) |
| Code matched, bytes | 100.0% (1,819,952 / 1,819,952) | 100.0% (320,336 / 320,336) | 100.0% (2,140,288 / 2,140,288) |
| Code in C, functions | 88.5% (4,822 / 5,448) | 89.4% (643 / 719) | 88.6% (5,465 / 6,167) |
| Code in C, bytes | 87.5% (1,593,976 / 1,819,952) | 94.8% (303,960 / 320,336) | 88.6% (1,897,936 / 2,140,288) |
| Data in source, bytes | 0.0% (0 / 1,295,048) | 0.0% (0 / 179,456) | 0.0% (0 / 1,474,504) |
| Functions with their original name | 62.2% (3,391 / 5,448) | not counted | - |

</details>

<details>
<summary><b>Korea, disc version 1.01</b>: <code>██████████░░░░░░░░░░</code> about 52%</summary>

Serial: `SLKA_250.01`

All of its code matches.

![Code matched: functions](docs/progress/kr-matched-functions-767d8efb.svg)
![Code matched: bytes](docs/progress/kr-matched-code-f1e883ab.svg)
![Code in C: functions](docs/progress/kr-c-functions-8de14778.svg)
![Code in C: bytes](docs/progress/kr-c-code-97799988.svg)
![Data in source: bytes](docs/progress/kr-data-058c053a.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (659 / 659) | 100.0% (6,107 / 6,107) |
| Code matched, bytes | 100.0% (1,817,536 / 1,817,536) | 100.0% (320,820 / 320,820) | 100.0% (2,138,356 / 2,138,356) |
| Code in C, functions | 88.5% (4,822 / 5,448) | 97.5% (643 / 659) | 89.4% (5,465 / 6,107) |
| Code in C, bytes | 87.5% (1,591,592 / 1,817,536) | 94.9% (304,684 / 320,820) | 88.6% (1,896,276 / 2,138,356) |
| Data in source, bytes | 0.0% (0 / 1,326,016) | 0.0% (0 / 179,456) | 0.0% (0 / 1,505,472) |

</details>

<details>
<summary><b>Europe, original 2001 release, disc version 1.10</b>: <code>██████████░░░░░░░░░░</code> about 50%</summary>

Serial: `SLES_503.82`

In progress.

![Code matched: functions](docs/progress/eu-2001-matched-functions-3aa7e01f.svg)
![Code matched: bytes](docs/progress/eu-2001-matched-code-f4092d6d.svg)
![Code in C: functions](docs/progress/eu-2001-c-functions-8aeb5666.svg)
![Code in C: bytes](docs/progress/eu-2001-c-code-b40565be.svg)
![Data in source: bytes](docs/progress/eu-2001-data-8489dc51.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 99.0% (5,292 / 5,344) | 96.6% (582 / 602) | 98.7% (5,874 / 5,946) |
| Code matched, bytes | 97.7% (1,727,512 / 1,766,908) | 88.0% (253,208 / 287,636) | 96.4% (1,980,720 / 2,054,544) |
| Code in C, functions | 88.0% (4,703 / 5,344) | 95.6% (576 / 602) | 88.7% (5,279 / 5,946) |
| Code in C, bytes | 85.5% (1,511,352 / 1,766,908) | 86.5% (249,000 / 287,636) | 85.6% (1,760,352 / 2,054,544) |
| Data in source, bytes | 0.0% (0 / 1,302,532) | 0.0% (0 / 158,464) | 0.0% (0 / 1,460,996) |

</details>

<details>
<summary><b>USA, original 2001 release, disc version 1.20</b>: <code>██████████░░░░░░░░░░</code> about 50%</summary>

Serial: `SLUS_202.28`

In progress.

![Code matched: functions](docs/progress/us-2001-matched-functions-86a38f99.svg)
![Code matched: bytes](docs/progress/us-2001-matched-code-4b384355.svg)
![Code in C: functions](docs/progress/us-2001-c-functions-69c962b7.svg)
![Code in C: bytes](docs/progress/us-2001-c-code-8c01371f.svg)
![Data in source: bytes](docs/progress/us-2001-data-0d77ae5f.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 98.8% (5,271 / 5,333) | 96.3% (580 / 602) | 98.5% (5,851 / 5,935) |
| Code matched, bytes | 96.4% (1,697,404 / 1,759,060) | 87.7% (252,780 / 288,188) | 95.2% (1,950,184 / 2,047,248) |
| Code in C, functions | 87.7% (4,682 / 5,333) | 95.3% (574 / 602) | 88.5% (5,256 / 5,935) |
| Code in C, bytes | 84.2% (1,482,388 / 1,759,060) | 86.2% (248,572 / 288,188) | 84.5% (1,730,960 / 2,047,248) |
| Data in source, bytes | 0.0% (0 / 1,282,348) | 0.0% (0 / 158,464) | 0.0% (0 / 1,440,812) |

</details>

<details>
<summary><b>Japan, original 2001 release, disc version 1.50</b>: <code>██████████░░░░░░░░░░</code> about 50%</summary>

Serial: `SLPM_650.51`

In progress.

![Code matched: functions](docs/progress/jp-2001-matched-functions-e35490db.svg)
![Code matched: bytes](docs/progress/jp-2001-matched-code-a87cdda2.svg)
![Code in C: functions](docs/progress/jp-2001-c-functions-f884afdb.svg)
![Code in C: bytes](docs/progress/jp-2001-c-code-3b1a9902.svg)
![Data in source: bytes](docs/progress/jp-2001-data-fadfe911.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 98.8% (5,276 / 5,337) | 96.3% (580 / 602) | 98.6% (5,856 / 5,939) |
| Code matched, bytes | 96.4% (1,698,076 / 1,760,320) | 87.7% (252,772 / 288,180) | 95.2% (1,950,848 / 2,048,500) |
| Code in C, functions | 87.8% (4,687 / 5,337) | 95.3% (574 / 602) | 88.5% (5,261 / 5,939) |
| Code in C, bytes | 84.2% (1,482,480 / 1,760,320) | 86.2% (248,564 / 288,180) | 84.5% (1,731,044 / 2,048,500) |
| Data in source, bytes | 0.0% (0 / 1,282,880) | 0.0% (0 / 158,464) | 0.0% (0 / 1,441,344) |

</details>

<details>
<summary><b>Japan, Saigo no Uta, disc version 1.50</b>: <code>░░░░░░░░░░░░░░░░░░░░</code> not started</summary>

Serial: `SLPM_650.98`

Not started. An estimate, not a match: about 98% of the functions of version 2.01, and 32 of its 60 overlays, are already the same as in a version above. They count once they are proven against this version's own files.

</details>

<!-- /versions -->

- The **rough percentage** is the share of a version's bytes, code and data together, that comes from real C. A version
  whose code matches completely can still be far from 100%, because its data is not in the source yet.
- **Code matched** means the compiled function is byte-identical to the original, checked in place: `make link` (USA)
  and `make pal` (Director's Cut) rebuild the main executable and the 60 overlays (`GX`/`GY`/`GZ` `.BIN` files the game
  loads per area) and compare them with the original files.
- **Code in C** leaves out functions that match only as `asm` blocks. Many of those use PS2-only instructions the
  compiler cannot produce from C, so this number may never reach 100%.
- **Data in source** covers tables, text and variables. They still come from the original files, so none of it is proven.
- **Original names** come from the debug symbols of a beta. Those mapped by position are likely, not certain.
- There is no total over all versions: it would count the shared code several times.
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
