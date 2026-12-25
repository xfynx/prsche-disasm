# Recovery status

Updated 2026-12-25. The canonical flat working project is **[game/](game/README.md)** (`game/CMakeLists.txt`, `game/manifest.json`, `game/dinput.def`, `game/src/`, `game/proofs/`), built incrementally in `local/builds/v2/game`; no new per-run/consolidation CMake chains are created. Its current shared build measures **107 unresolved names / 146 references**, 0 LNK4006 / 0 LNK2005, no executable yet. Runs2220-2227 integrated (`0045a330`, `00488cc0`, `0045d1a0`, `0045d030`, `00476280`, `004772f0`, `005a5563`, `0047ab70`) with supporting data cells `00628c4c`, `005e5094`, `005e6244`, `005e6160/64/68`: 8 closed, 18 newly exposed callees (mostly `0047xxx`/`005acxxx`); Runs2228-2239 proof workers remain in progress.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. The registry and per-run proofs track recovered source ownership; the active [iteration plan](iterations/v2/001-original-recovery/PLAN.md) records the current frontier, proof receipts, ABI alignments and next steps.

## Recovered game

Run2036 -> Run2022 progression reduced the measured linker frontier from 304 to 168 names (Run2022 added 89 same-VA `/alternatename` directives and data/descriptor definitions; Run2035b consolidated 48 body packets; Run2036 closed 40 more names). Linker-visible duplicate owners remain 0/0; five source-level storage-split clusters remain documented. Platform replacements (D3D8 -> DXVK/d8vk, audio -> OpenAL/FAudio, input -> SDL, Bink -> FFmpeg) are approved for reached open platform subsystems instead of manual recompilation. Host-ineligible bodies: 3DNow! `0059cd70`/`0059d040` deferred, mid-function labels `005a107d`/`005a2a2d`.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) owns the next tasks and command history. No executable, startup, renderer or gameplay acceptance is claimed yet.
