# Start here: running this project in the Claude Code app

Project: matching decompilation of **Silent Hill 2 (PS2, NTSC-U, `SLUS_202.28`)**, with the **PAL Director's Cut** as a reference version. See `README.md` for the overview and `CLAUDE.md` for the working rules (Claude Code reads `CLAUDE.md` automatically when you open the folder).

## 1. Open the project

1. Unzip or copy the `sh2-dc-decomp` folder somewhere permanent. On Windows, a path inside WSL (for example `~/projects/sh2-dc-decomp`) is best, since the decomp tooling expects Linux.
2. In the Claude app, start a new Claude Code session and select that folder as the project.
3. Check that `CLAUDE.md` is picked up (ask: "what are the ground rules for this project?").

## 2. Add your discs (never commit these)

Extract the main executable from each of your own discs:

| Folder | What to put there |
|---|---|
| `rom/ntsc-u/` | `SLUS_202.28` (target) |
| `rom/pal-dc/` | the PAL Director's Cut main executable (its serial is on the disc) |

`rom/` is git-ignored. Don't paste disc contents into chat or commit them.

## 3. Prerequisites

- Python 3, `git`, `make`, and a Linux environment (WSL on Windows)
- Then, in the project folder:
  ```sh
  python3 -m venv .venv
  source .venv/bin/activate
  python3 -m pip install -r requirements.txt
  ```

## 4. First prompt to give Claude Code

> Read CLAUDE.md and config/versions.yaml. I've put the NTSC-U executable in rom/ntsc-u/ and the PAL Director's Cut executable in rom/pal-dc/. Compute the SHA1 of each and fill in config/versions.yaml. Then check whether the NTSC-U build contains Born From a Wish content, and tell me what you find before doing anything else.

## 5. Suggested order of work

1. Fill in serials and hashes (`config/versions.yaml`).
2. Confirm the compiler toolchain by checking the existing PS2 Silent Hill decomp (memory-of-alessa) rather than guessing flags.
3. Generate the splat config and per-function asm for NTSC-U.
4. Match a first small function end to end, to prove the build and diff loop.
5. Use the PAL build as a second opinion on structure and names; log differences in `docs/progress.md`.

## Open questions

- PAL Director's Cut serial and executable name.
- Whether the NTSC-U disc really contains the Born From a Wish scenario.
- Whether to contribute multi-version support to the existing SH2/3 project instead of staying standalone.

## Commit attribution

If Claude Code makes commits for you, it adds a Co-Authored-By line. Keep the AI disclosure in `README.md` up to date.
