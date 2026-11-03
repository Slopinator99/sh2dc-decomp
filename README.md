# Silent Hill 2 (PS2, NTSC-U) – decompilation

> **Status: just started.** Nothing is matched yet. Everything here is a scaffold and may change or be wrong.

An unofficial fan project to build a matching decompilation of **Silent Hill 2** for the PlayStation 2 (NTSC-U, `SLUS_202.28`), including the *Born From a Wish* scenario. The PAL **Director's Cut** release is used as a reference build, so that the two versions can be compared function by function.

This project is not affiliated with, endorsed by, or connected to Konami. Silent Hill is © Konami.

## Goals

- Byte-matching decompilation of the NTSC-U main executable.
- Use the PAL Director's Cut build as a second version to cross-check findings and to document what differs between releases.
- Document the *Born From a Wish* scenario code and data.

## Progress

![Main: functions](docs/progress/main-functions.svg)
![Main: code bytes](docs/progress/main-code.svg)
![Overlays: functions](docs/progress/overlay-functions.svg)

Matched means the built function is byte-identical to the original (`make link` checks the whole executable). Regenerate with `make report`; details in [docs/progress-report.md](docs/progress-report.md).

## Not included

No game data or compiled code is distributed here. You must supply your own legally obtained disc dumps. The `rom/` folder is git-ignored.

## Versions

| Version | Serial | Role |
|---|---|---|
| PS2 NTSC-U | `SLUS_202.28` | **target** |
| PS2 PAL Director's Cut | *(fill in from your disc)* | reference |

Hashes and exact file names live in [`config/versions.yaml`](config/versions.yaml).

## Setup (planned)

1. Place the main executable (and any other files the build needs) from each disc in `rom/<version>/`.
2. Create a virtual environment and install the requirements:
   ```sh
   python3 -m venv .venv
   source .venv/bin/activate
   python3 -m pip install -r requirements.txt
   ```
3. Run `make` (currently a stub; see the Makefile).

Linux and macOS are the intended platforms. Windows users should use WSL for the compiler tools (`sh tools/setup-toolchain.sh`); splat itself also runs from a plain Windows Python venv.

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
- [sh23ds](https://github.com/ankushKun/sh23ds), whose research notes pointed to those dumps

Please open an issue if a credit is missing.

### Note on upstream's AI policy

As of 26 September 2026, memory-of-alessa has an LLM policy (`docs/llm-policy.md` in that repository): it bans AI-generated contributions and says it does not support AI-driven projects that derive from or benefit from its work. This project uses AI assistance (see above), so it is run standalone: **nothing from this project is submitted upstream** (no PRs or issues), and it does not ask them for support. Build settings (compiler, flags, tool download locations) were read from their public Makefiles and public releases; their code is MIT-licensed. If you work on this project, please respect their policy and do not send AI-generated material to their repository.
