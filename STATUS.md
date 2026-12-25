# Recovery status

Updated 2026-12-25. The latest measured shared build is **Run2090** ([README](iterations/v2/001-original-recovery/runs/2090-startup-body-batch-consolidation-11/README.md)): **151 unresolved names / 216 references**, 0 LNK4006 / 0 LNK2005, no executable yet. Run2090 consolidated 13 committed body packets (Runs2057-2064, 2073-2077). Run2099 is building to consolidate Runs2078-2081 and 2086-2089 plus the Run511/Run2007 `00538da0` fastcall ABI realignment; active workers DF/DH/DI recover Runs2082-2085 and 2091-2098.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. The registry and per-run proofs track recovered source ownership; the active [iteration plan](iterations/v2/001-original-recovery/PLAN.md) records the current frontier, proof receipts, ABI alignments and next steps.

## Recovered game

Run2036 -> Run2022 progression reduced the measured linker frontier from 304 to 168 names (Run2022 added 89 same-VA `/alternatename` directives and data/descriptor definitions; Run2035b consolidated 48 body packets; Run2036 closed 40 more names). Linker-visible duplicate owners remain 0/0; five source-level storage-split clusters remain documented. Platform replacements (D3D8 -> DXVK/d8vk, audio -> OpenAL/FAudio, input -> SDL, Bink -> FFmpeg) are approved for reached open platform subsystems instead of manual recompilation. Host-ineligible bodies: 3DNow! `0059cd70`/`0059d040` deferred, mid-function labels `005a107d`/`005a2a2d`.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) owns the next tasks and command history. No executable, startup, renderer or gameplay acceptance is claimed yet.
