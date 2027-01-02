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
5. A record of what differs between the versions, especially code tied to *Born From a Wish*, the scenario that the later versions
   add (see [`docs/progress.md`](docs/progress.md)).

A port to other platforms, including a modern PC port, could be built on top later. It is not being worked on now. The
matching builds always stay as the verified reference; game data always stays user-supplied.

## Progress

The percentages are rough. **Click a version to see its exact numbers.**

<!-- versions -->

<details>
<summary><b>USA, disc version 2.01</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLUS_202.28`

![Code matched: functions](docs/progress/us-matched-functions-e21e172d.svg)
![Code matched: bytes](docs/progress/us-matched-code-82357e33.svg)
![Code in C: functions](docs/progress/us-c-functions-a2f8fc3e.svg)
![Code in C: bytes](docs/progress/us-c-code-85243c54.svg)
![Data in source: bytes](docs/progress/us-data-557b6b7a.svg)
![Original names: main](docs/progress/us-names-a380f793.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (718 / 718) | 100.0% (6,166 / 6,166) |
| Code matched, bytes | 100.0% (1,817,344 / 1,817,344) | 100.0% (320,916 / 320,916) | 100.0% (2,138,260 / 2,138,260) |
| Code in C, functions | 93.6% (5,102 / 5,448) | 91.6% (658 / 718) | 93.4% (5,760 / 6,166) |
| Code in C, bytes | 97.4% (1,771,180 / 1,817,344) | 99.9% (320,676 / 320,916) | 97.8% (2,091,856 / 2,138,260) |
| Original assembly, functions | 6.2% (343 / 5,448) | 8.3% (60 / 718) | 6.5% (403 / 6,166) |
| Still open, functions | 0.0% (3 / 5,448) | 0.0% (0 / 718) | 0.0% (3 / 6,166) |
| Data in source, bytes | 25.9% (335,950 / 1,294,984) | 100.0% (179,456 / 179,456) | 34.9% (515,406 / 1,474,440) |
| Data extracted from your files, bytes | 74.0% (958,596 / 1,294,984) | 0.0% (0 / 179,456) | 65.0% (958,596 / 1,474,440) |
| Variables without a start value, bytes | 99.5% (28,347,164 / 28,466,816), 2,117 variables | 3.0% (882 / 28,800), 222 variables | - |
| Functions with their original name | 76.0% (4,141 / 5,448) | not counted | - |
| Functions with a name of ours | 22.5% (1,229 / 5,448) | not counted | - |

</details>

<details>
<summary><b>Europe, Director's Cut, disc version 1.02</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLES_511.56`

![Code matched: functions](docs/progress/pal-matched-functions-c15ec113.svg)
![Code matched: bytes](docs/progress/pal-matched-code-3cd251c4.svg)
![Code in C: functions](docs/progress/pal-c-functions-543f5926.svg)
![Code in C: bytes](docs/progress/pal-c-code-b741dac4.svg)
![Data in source: bytes](docs/progress/pal-data-b60bcefb.svg)
![Original names: main](docs/progress/pal-names-a380f793.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (719 / 719) | 100.0% (6,167 / 6,167) |
| Code matched, bytes | 100.0% (1,819,952 / 1,819,952) | 100.0% (320,336 / 320,336) | 100.0% (2,140,288 / 2,140,288) |
| Code in C, functions | 93.6% (5,102 / 5,448) | 91.6% (659 / 719) | 93.4% (5,761 / 6,167) |
| Code in C, bytes | 97.4% (1,773,836 / 1,819,952) | 99.9% (320,096 / 320,336) | 97.8% (2,093,932 / 2,140,288) |
| Original assembly, functions | 6.2% (343 / 5,448) | 8.3% (60 / 719) | 6.5% (403 / 6,167) |
| Still open, functions | 0.0% (3 / 5,448) | 0.0% (0 / 719) | 0.0% (3 / 6,167) |
| Data in source, bytes | 25.9% (335,950 / 1,295,048) | 100.0% (179,456 / 179,456) | 34.9% (515,406 / 1,474,504) |
| Data extracted from your files, bytes | 74.0% (958,596 / 1,295,048) | 0.0% (0 / 179,456) | 65.0% (958,596 / 1,474,504) |
| Variables without a start value, bytes | 99.5% (28,347,300 / 28,466,944), 2,117 variables | 3.0% (882 / 28,800), 222 variables | - |
| Functions with their original name | 76.0% (4,141 / 5,448) | not counted | - |
| Functions with a name of ours | 22.5% (1,229 / 5,448) | not counted | - |

</details>

<details>
<summary><b>Korea, disc version 1.01</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLKA_250.01`

All of its code matches.

![Code matched: functions](docs/progress/kr-matched-functions-767d8efb.svg)
![Code matched: bytes](docs/progress/kr-matched-code-f1e883ab.svg)
![Code in C: functions](docs/progress/kr-c-functions-ed02acc2.svg)
![Code in C: bytes](docs/progress/kr-c-code-6494626e.svg)
![Data in source: bytes](docs/progress/kr-data-48981e36.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,448 / 5,448) | 100.0% (659 / 659) | 100.0% (6,107 / 6,107) |
| Code matched, bytes | 100.0% (1,817,536 / 1,817,536) | 100.0% (320,820 / 320,820) | 100.0% (2,138,356 / 2,138,356) |
| Code in C, functions | 93.6% (5,102 / 5,448) | 100.0% (659 / 659) | 94.3% (5,761 / 6,107) |
| Code in C, bytes | 97.4% (1,771,420 / 1,817,536) | 100.0% (320,820 / 320,820) | 97.8% (2,092,240 / 2,138,356) |
| Original assembly, functions | 6.2% (343 / 5,448) | 0.0% (0 / 659) | 5.6% (343 / 6,107) |
| Still open, functions | 0.0% (3 / 5,448) | 0.0% (0 / 659) | 0.0% (3 / 6,107) |
| Data in source, bytes | 25.9% (336,058 / 1,295,176) | 100.0% (179,456 / 179,456) | 34.9% (515,514 / 1,474,632) |
| Data extracted from your files, bytes | 74.0% (958,564 / 1,295,176) | 0.0% (0 / 179,456) | 65.0% (958,564 / 1,474,632) |
| Variables without a start value, bytes | 99.5% (28,347,308 / 28,466,944), 2,117 variables | not counted | - |

</details>

<details>
<summary><b>Japan, Saigo no Uta, disc version 1.50</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLPM_650.98`

All of its code matches.

![Code matched: functions](docs/progress/jp-saigo-matched-functions-1921774e.svg)
![Code matched: bytes](docs/progress/jp-saigo-matched-code-3ca076fb.svg)
![Code in C: functions](docs/progress/jp-saigo-c-functions-b8ea7e9a.svg)
![Code in C: bytes](docs/progress/jp-saigo-c-code-3d2a246e.svg)
![Data in source: bytes](docs/progress/jp-saigo-data-676d5e86.svg)

| | Main executable | 60 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,444 / 5,444) | 100.0% (658 / 658) | 100.0% (6,102 / 6,102) |
| Code matched, bytes | 100.0% (1,816,484 / 1,816,484) | 100.0% (320,936 / 320,936) | 100.0% (2,137,420 / 2,137,420) |
| Code in C, functions | 93.6% (5,100 / 5,444) | 100.0% (658 / 658) | 94.3% (5,758 / 6,102) |
| Code in C, bytes | 97.4% (1,770,376 / 1,816,484) | 100.0% (320,936 / 320,936) | 97.8% (2,091,312 / 2,137,420) |
| Original assembly, functions | 6.2% (341 / 5,444) | 0.0% (0 / 658) | 5.5% (341 / 6,102) |
| Still open, functions | 0.0% (3 / 5,444) | 0.0% (0 / 658) | 0.0% (3 / 6,102) |
| Data in source, bytes | 25.9% (336,097 / 1,295,128) | 100.0% (179,456 / 179,456) | 34.9% (515,553 / 1,474,584) |
| Data extracted from your files, bytes | 74.0% (958,556 / 1,295,128) | 0.0% (0 / 179,456) | 65.0% (958,556 / 1,474,584) |
| Variables without a start value, bytes | 99.5% (28,347,308 / 28,466,944), 2,117 variables | not counted | - |

</details>

<details>
<summary><b>Europe, original 2001 release, disc version 1.10</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLES_503.82`

All of its code matches.

![Code matched: functions](docs/progress/eu-2001-matched-functions-b501a1ed.svg)
![Code matched: bytes](docs/progress/eu-2001-matched-code-3468338f.svg)
![Code in C: functions](docs/progress/eu-2001-c-functions-d835619c.svg)
![Code in C: bytes](docs/progress/eu-2001-c-code-2a627789.svg)
![Data in source: bytes](docs/progress/eu-2001-data-6c1a6e15.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,341 / 5,341) | 100.0% (602 / 602) | 100.0% (5,943 / 5,943) |
| Code matched, bytes | 100.0% (1,770,452 / 1,770,452) | 100.0% (287,636 / 287,636) | 100.0% (2,058,088 / 2,058,088) |
| Code in C, functions | 94.0% (5,025 / 5,341) | 100.0% (602 / 602) | 94.6% (5,627 / 5,943) |
| Code in C, bytes | 97.5% (1,726,372 / 1,770,452) | 100.0% (287,636 / 287,636) | 97.8% (2,014,008 / 2,058,088) |
| Original assembly, functions | 5.8% (313 / 5,341) | 0.0% (0 / 602) | 5.2% (313 / 5,943) |
| Still open, functions | 0.0% (3 / 5,341) | 0.0% (0 / 602) | 0.0% (3 / 5,943) |
| Data in source, bytes | 25.2% (320,052 / 1,268,952) | 100.0% (158,464 / 158,464) | 33.5% (478,516 / 1,427,416) |
| Data extracted from your files, bytes | 74.7% (948,325 / 1,268,952) | 0.0% (0 / 158,464) | 66.4% (948,325 / 1,427,416) |
| Variables without a start value, bytes | 99.5% (28,343,523 / 28,463,872), 2,006 variables | not counted | - |

</details>

<details>
<summary><b>USA, original 2001 release, disc version 1.20</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLUS_202.28`

All of its code matches.

![Code matched: functions](docs/progress/us-2001-matched-functions-31d6bef6.svg)
![Code matched: bytes](docs/progress/us-2001-matched-code-e599b291.svg)
![Code in C: functions](docs/progress/us-2001-c-functions-75147d38.svg)
![Code in C: bytes](docs/progress/us-2001-c-code-670b4b7c.svg)
![Data in source: bytes](docs/progress/us-2001-data-23e16fe3.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,330 / 5,330) | 100.0% (602 / 602) | 100.0% (5,932 / 5,932) |
| Code matched, bytes | 100.0% (1,762,604 / 1,762,604) | 100.0% (288,188 / 288,188) | 100.0% (2,050,792 / 2,050,792) |
| Code in C, functions | 94.0% (5,014 / 5,330) | 100.0% (602 / 602) | 94.6% (5,616 / 5,932) |
| Code in C, bytes | 97.5% (1,718,596 / 1,762,604) | 100.0% (288,188 / 288,188) | 97.8% (2,006,784 / 2,050,792) |
| Original assembly, functions | 5.8% (313 / 5,330) | 0.0% (0 / 602) | 5.2% (313 / 5,932) |
| Still open, functions | 0.0% (3 / 5,330) | 0.0% (0 / 602) | 0.0% (3 / 5,932) |
| Data in source, bytes | 25.5% (319,612 / 1,248,776) | 100.0% (158,464 / 158,464) | 33.9% (478,076 / 1,407,240) |
| Data extracted from your files, bytes | 74.3% (928,749 / 1,248,776) | 0.0% (0 / 158,464) | 65.9% (928,749 / 1,407,240) |
| Variables without a start value, bytes | 99.5% (28,343,641 / 28,464,000), 2,006 variables | not counted | - |

</details>

<details>
<summary><b>Japan, original 2001 release, disc version 1.50</b>: <code>██████████████░░░░░░</code> about 72%</summary>

Serial: `SLPM_650.51`

All of its code matches.

![Code matched: functions](docs/progress/jp-2001-matched-functions-d27dcea4.svg)
![Code matched: bytes](docs/progress/jp-2001-matched-code-3a2142e8.svg)
![Code in C: functions](docs/progress/jp-2001-c-functions-f5cbc1c2.svg)
![Code in C: bytes](docs/progress/jp-2001-c-code-f90b67c0.svg)
![Data in source: bytes](docs/progress/jp-2001-data-82058763.svg)

| | Main executable | 54 overlays | Total |
|---|---:|---:|---:|
| Code matched, functions | 100.0% (5,335 / 5,335) | 100.0% (602 / 602) | 100.0% (5,937 / 5,937) |
| Code matched, bytes | 100.0% (1,764,272 / 1,764,272) | 100.0% (288,180 / 288,180) | 100.0% (2,052,452 / 2,052,452) |
| Code in C, functions | 94.0% (5,019 / 5,335) | 100.0% (602 / 602) | 94.6% (5,621 / 5,937) |
| Code in C, bytes | 97.5% (1,720,264 / 1,764,272) | 100.0% (288,180 / 288,180) | 97.8% (2,008,444 / 2,052,452) |
| Original assembly, functions | 5.8% (313 / 5,335) | 0.0% (0 / 602) | 5.2% (313 / 5,937) |
| Still open, functions | 0.0% (3 / 5,335) | 0.0% (0 / 602) | 0.0% (3 / 5,937) |
| Data in source, bytes | 25.5% (319,652 / 1,248,920) | 100.0% (158,464 / 158,464) | 33.9% (478,116 / 1,407,384) |
| Data extracted from your files, bytes | 74.3% (928,741 / 1,248,920) | 0.0% (0 / 158,464) | 65.9% (928,741 / 1,407,384) |
| Variables without a start value, bytes | 99.5% (28,343,641 / 28,464,000), 2,006 variables | not counted | - |

</details>

<!-- /versions -->

- The **rough percentage** is the share of a version's bytes, code and data together, that comes from real C. A version
  whose code matches completely can still be far from 100%, because its data is not in the source yet.
- **Code matched** means the compiled function is byte-identical to the original, checked in place: `make link` (USA)
  and `make pal` (Director's Cut) rebuild the main executable and the 60 overlays (`GX`/`GY`/`GZ` `.BIN` files the game
  loads per area) and compare them with the original files.
- **Code in C** leaves out functions that match only as `asm` blocks. Many of those use PS2-only instructions the
  compiler cannot produce from C, so this number may never reach 100%.
- **Data in source** covers tables, text and variables. Only the part that is made from source is counted and proven, in every version; the rest still comes from the original files.
- **Data extracted from your files** is made by a tool from your own copy of the game, because it describes the disc or is an asset: for now the table of the files on the disc.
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

System packages: `sudo apt install git make wget xz-utils python3-venv libc6-i386` (the last one because EE gcc is a 32-bit program).

1. **Add your discs.** You need the USA version 2.01, the reference. Every other version is optional. For each, the executable goes to
   `rom/<version>/` and the folders `GX`, `GY` and `GZ` of the disc to `rom/<version>/disc/`:

   | `rom/` folder | Release | Executable | Command in step 4 |
   |---|---|---|---|
   | `ntsc-u` | USA, disc version 2.01 | `SLUS_202.28` | `make link`, `make overlays-link` |
   | `pal-dc` | Europe, Director's Cut | `SLES_511.56` | `make pal` |
   | `ntsc-k` | Korea | `SLKA_250.01` | `make ntsc-k` |
   | `ntsc-j-saigo` | Japan, Saigo no Uta | `SLPM_650.98` | `make ntsc-j-saigo` |
   | `pal-2001` | Europe 2001 | `SLES_503.82` | `make pal-2001` |
   | `ntsc-u-2001` | USA 2001, disc version 1.20 | `SLUS_202.28` | `make ntsc-u-2001` |
   | `ntsc-j-2001` | Japan 2001 | `SLPM_650.51` | `make ntsc-j-2001` |

   This takes them straight from a disc image (`.iso`, or a `.zip` with one inside):
   ```sh
   python3 tools/extract_disc_files.py DISC.iso rom/ntsc-u SLUS_202.28
   python3 tools/extract_disc_files.py DISC.iso rom/ntsc-u/disc GX GY GZ
   ```
   `config/versions.yaml` has the SHA1 of each executable (`sha1sum` shows yours).
2. **Download the toolchain** (no root needed; everything goes into `tools/`):
   ```sh
   make setup
   ```
   This fetches [wibo](https://github.com/decompals/wibo), Metrowerks `mwccps2` 2.4 (build 001213), the
   [decompals PS2 binutils](https://github.com/decompals/binutils-mips-ps2-decompals) and, for the Sony library
   region, EE gcc 2.9 and the assembler of 2.96. Compiler versions and flags are the ones the existing PS2 Silent Hill 2 decomp builds with.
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
   make test-cc              # proves the compiler runs
   make -j$(nproc) link      # builds and links the USA main executable: byte-identical, or the first difference
   make overlays-link        # the same for its 60 overlays
   make -j$(nproc) pal       # one of the other versions, see the table in step 1
   make -j$(nproc) all-versions   # or all versions you have files of, and the data
   make tracker              # every check at once, then updates the progress numbers
   ```

Each C file states its own compiler and flags in its first line (`/* CFLAGS: -O2,p */` for mwcc, or
`/* CC: ee-gcc -O2 -G0 */`), because the original was built with several settings.

## Community

Questions, function claims and discussion happen on the project Discord: <https://discord.gg/SfNv5Smabd>

Read `#rules` first. No game data of any kind (ISOs, executables, extracted assets, dumps) may be posted or requested there, and AI assistance on this project is disclosed openly (see below). Claim a function in `#claim-a-function` before you start on it, and link that post in your pull request.

## Working on it

- Read [`CLAUDE.md`](CLAUDE.md) for the working rules and [`docs/HANDOFF.md`](docs/HANDOFF.md) for the layout, the tools and the workflow.
  What is left to do is in [`docs/roadmap.md`](docs/roadmap.md).
- Small commits, and only when `make tracker` passes: every version stays byte-identical.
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
