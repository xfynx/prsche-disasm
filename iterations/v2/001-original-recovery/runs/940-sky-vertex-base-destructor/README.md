# Run940: vertex base destructor

Recovers the original **59-byte** base deleting destructor at `0045f5f0..0045f62a` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`, a slot of the vertex vtable `005b3f44`. [Source](sky_vertex_base_destructor_940.cpp), [declarations](sky_vertex_base_destructor_940.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Result

Releases `+0x18` and `+0x04` through the canonical `0059f050`, resets the vptr to the base table `005b3f1c`, and frees the object itself only for flag bit 0, returning `self`. Literal transcription of all 20 instructions.

Authoritative attempt003 PASS: **16 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios) and **4/4 material controls**. Whole 32 KiB arena, ordered free log and returned receiver agree. Receipt: `local/experiments/v2-sky-vertex-base-destructor-940/003/receipt.json`. Audit PASS: 145 input / 77 output pins.

Preserved attempts: 001 (stale token), 002 (call offsets).

## Boundaries

The free provider is a controlled canonical endpoint; the vtable identity is transported as its original token. No registry, CMake or shared-build change.
