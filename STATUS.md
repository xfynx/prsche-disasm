# Recovery status

Updated 2026-12-25. The latest measured shared build is **Run2022** ([README](iterations/v2/001-original-recovery/runs/2022-startup-data-owners-22/README.md)): **224 unresolved names / 296 references**, 0 LNK4006 / 0 LNK2005, no executable yet. Run2035 is building to consolidate 47 committed body packets (Runs1970-2026) on top of Run2022; Run1969 added previously omitted committed bodies (1582-1585, 1789-1792) and network-options Run977.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. The registry and per-run proofs track recovered source ownership; the active [iteration plan](iterations/v2/001-original-recovery/PLAN.md) records the current frontier, proof receipts, ABI alignments and next steps.

## Recovered game

Run1969 -> Run2022 progression reduced the measured linker frontier from 304 to 224 names (105 closed; Run2022 added 89 same-VA `/alternatename` directives and data/descriptor definitions). Linker-visible duplicate owners remain 0/0; five source-level storage-split clusters remain documented. Platform replacements (D3D8 -> DXVK/d8vk, audio -> OpenAL/FAudio, input -> SDL, Bink -> FFmpeg) are approved for reached open platform subsystems instead of manual recompilation. Host-ineligible bodies: 3DNow! `0059cd70`/`0059d040` deferred, mid-function labels `005a107d`/`005a2a2d`.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) owns the next tasks and command history. No executable, startup, renderer or gameplay acceptance is claimed yet.
