# Start here

Matching decompilation of **Silent Hill 2 for the PS2**, every release from one shared source.

1. **Overview, progress, and how to build it with your own discs:** [`README.md`](README.md).
2. **Working rules:** [`CLAUDE.md`](CLAUDE.md). Claude Code reads it automatically when you open this folder.
3. **How the repository is organised, which tool does what, how to change something safely:** [`docs/HANDOFF.md`](docs/HANDOFF.md).
4. **What is left:** [`docs/roadmap.md`](docs/roadmap.md). **Findings so far:** [`docs/progress.md`](docs/progress.md).

Never commit or post game data: `rom/` and `build/` are git-ignored for that reason.

With Claude Code on Windows, keep the folder inside WSL (for example `~/sh2-dc-decomp`); the tools expect Linux. Commits made by Claude Code
carry a Co-Authored-By line. Keep the AI disclosure in the README up to date.
