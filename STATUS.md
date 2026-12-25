# Recovery status

Updated 2026-12-25. The canonical flat working project is **[game/](game/README.md)** (`game/CMakeLists.txt`, `game/manifest.json`, `game/dinput.def`, `game/src/`, `game/proofs/`), built incrementally in `local/builds/v2/game`; no new per-run/consolidation CMake chains are created. Its current shared build measures **101 unresolved names / 140 references**, 0 LNK4006 / 0 LNK2005, no executable yet. The latest integrated batch adds proved `game/proofs/` packets Runs2191, 2196-2208 and 2217-2219 (bodies `005400b0`, `004406c0`, `00440720`, corrected fastcall render/transform providers `00466e80`/`00538d10`/`00539c90`/`00539e50`, `00539b00`, `00467290`, `0045d7d0`/`0045d7f0`, `00443610`, `00474b90`/`0047ba80`/`0047fb40`, `00540280`/`005402b0`) plus data cells `005ded08`, `0069ebb4`, `0069ebb8`, `0069ecb8`: 11 names closed, 8 newly exposed callees (`004430a0`, `0045d030`, `0045d1a0`, `0045d4f0`, `00466660`, `0047f550`, `0047f890`, `00488cc0`). Background workers continue on Runs2209-2216.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. The registry and per-run proofs track recovered source ownership; the active [iteration plan](iterations/v2/001-original-recovery/PLAN.md) records the current frontier, proof receipts, ABI alignments and next steps.

## Recovered game

Run2036 -> Run2022 progression reduced the measured linker frontier from 304 to 168 names (Run2022 added 89 same-VA `/alternatename` directives and data/descriptor definitions; Run2035b consolidated 48 body packets; Run2036 closed 40 more names). Linker-visible duplicate owners remain 0/0; five source-level storage-split clusters remain documented. Platform replacements (D3D8 -> DXVK/d8vk, audio -> OpenAL/FAudio, input -> SDL, Bink -> FFmpeg) are approved for reached open platform subsystems instead of manual recompilation. Host-ineligible bodies: 3DNow! `0059cd70`/`0059d040` deferred, mid-function labels `005a107d`/`005a2a2d`.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) owns the next tasks and command history. No executable, startup, renderer or gameplay acceptance is claimed yet.
