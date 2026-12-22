## What this changes

<!-- One function or one tooling change per PR/commit. -->

- **Function / file / tool:**
- **Address (if a function):** `func_________`
- **Area:** <!-- M1 / M2 / M3 / M4 / M5 / M6 / overlay (GX/GY/GZ) / tooling / docs -->
- **Claim thread (Discord):** <!-- link to your #claim-a-function post -->

## Status

- [ ] **Matched**: `make link` reports a byte-identical match
- [ ] **Near-match**: placed in `src/nonmatching/` or under `#ifdef NON_MATCHING`, and labelled as a near-match
- [ ] Tooling / docs only (no matching claim)

A function is only "matched" if `make link` confirms it. "It looks right" is not a match.

## Checklist (all required)

- [ ] I ran `make link` on this exact commit and it reported a byte-identical match (paste the result below)
- [ ] One function (or one tooling change) per commit
- [ ] Unknown names stay `func_<address>`; I did not invent names
- [ ] The first line of each C file states its compiler and flags
- [ ] Findings (structs, enums, file formats, PAL differences) are written up in `docs/`
- [ ] **I did not include any game data**: no ISOs, executables, extracted assets, or full disassembly dumps
- [ ] My changes contain no leaked or proprietary source, SDK code, or NDA material
- [ ] This work is not being sent to memory-of-alessa or other upstream projects

## AI disclosure

- [ ] No AI assistance was used
- [ ] AI assistance was used (describe below), and I built and diffed the result myself and can explain the code

<!-- What tool, and for what (tooling, drafting, analysis, matching)? -->

## `make link` output

```
paste the result here
```

## Notes

<!-- Compiler quirks, flags, PAL DC comparison findings, anything a reviewer should know. -->
