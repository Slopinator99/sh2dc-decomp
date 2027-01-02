# CLAUDE.md

Matching decompilation of Silent Hill 2 (PS2, NTSC-U, SLUS_202.28). The PAL Director's Cut (SLES_511.56) is a second matching build from the same source (`make pal`). The project covers every PS2 release of the game; all of them build and the code of all of them matches (`config/versions.yaml`). Read this file first in every session.

## Goal

The end goal is a decompiled game that can be ported to other platforms, including a modern PC port without the
original's issues. Matching decompilation is the foundation: it gives a verified-correct reference. The port itself is a
separate layer on top (platform abstraction for GS/VU/IOP/DMA/memory-card/pad/sound, 64-bit-safe types, no MIPS/Metrowerks
assumptions) and must never replace the matching build. Original assets stay user-supplied; nothing from the discs is
shipped.

Scope (decided by the user on 2026-12-26): every PS2 release, from one shared source. Trial versions, Xbox, PC, HD Collection
and the remake are out of scope. Decided on 2027-01-02: the PS2 assembly that matters is translated to portable C in `port/` (`docs/portable.md`),
and the PC version (`rom/pc/`, `docs/pc-version.md`) is a reference only, never a build target. No other port work now. Order of work: matching code per version, then real C instead of
`asm` blocks, data in source, readable source (names, structs, types). Never report matching as the whole project's
completion: matched `asm` blocks are not C, and data is not proven yet.

## Ground rules

- **Never commit game data.** No ISOs, ELFs, assets, or disassembly dumps that contain full original code beyond what the build needs. `rom/` and `build/` are git-ignored. Only the user's own build step reads the discs.
- **Matching means byte-identical.** Don't mark a function matched unless the built object matches the original bytes. Report near-matches as near-matches.
- **Don't guess facts.** Serials, hashes, addresses and compiler flags come from the user's discs or tool output. If unknown, leave a clearly marked TODO in `config/versions.yaml` rather than inventing a value.
- Keep the README's AI disclosure and credits intact. Add to the credits when a project's work is used.

## Layout

```
config/versions.yaml   version definitions (serials, hashes, file names)
rom/<version>/         user-supplied binaries (git-ignored)
src/                   decompiled C
asm/                   non-matching / not-yet-decompiled assembly
include/               headers
tools/                 helper scripts
port/                  portable C for the PS2 assembly, and its test (not in the matching build)
docs/progress.md       progress notes and findings
build/                 outputs (git-ignored)
```

Versions: `ntsc-u` (main target), `pal-dc` (second build), `ntsc-k` (all code matches, `make ntsc-k`), `ntsc-j-saigo` (Saigo no Uta, all code matches), `pal-2001`, `ntsc-u-2001` and `ntsc-j-2001` (the 2001 releases, all code matches, `make <name>`). Names are defined in `config/versions.yaml`.

## Workflow

1. Set up the toolchain and extract binaries per the README. The EE compiler toolchain is expected to match what the existing PS2 Silent Hill decomp uses; confirm against that project before assuming flags.
2. Split the NTSC-U executable into code/data segments (splat is the expected tool) and generate asm per function.
3. Work function by function:
   - Decompile, compile, diff against the NTSC-U original, iterate.
   - Keep the PAL Director's Cut matching too (`make pal`). Both versions share one source: code that differs goes behind `VERSION_PAL` (`include/version.h`), and symbols keep their NTSC-U names. The NTSC-U build comes first.
4. Record differences between the two versions in `docs/progress.md`, especially anything tied to *Born From a Wish*.
5. Keep commits small: one function or one tooling change.

## Conventions

- C code style follows the existing Silent Hill decomps where practical.
- Function names: use real names if known from the community, otherwise `func_<address>`.
- Mark non-matching attempts clearly (`#ifdef NON_MATCHING`).
- Put findings (structs, enums, file formats) in `docs/`, not only in code comments.

## Open questions

- ~~PAL DC serial and executable name.~~ Resolved: `SLES_511.56`.
- ~~Whether the NTSC-U disc contains *Born From a Wish*.~~ Yes, confirmed in the files of both owned versions on 2027-01-02 (see docs/progress.md): the title picture names it, and its areas, text, demos and sounds are there.
- ~~Whether either ELF loads overlays.~~ Yes: `GX/GY/GZ` BIN files (see docs/progress.md).
- ~~Upstream vs standalone~~ Standalone; upstream has a no-LLM policy, so nothing is submitted there.
