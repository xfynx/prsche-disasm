# Run950: noise deleting destructor

Recovers `0045e7a0..0045e7d1` (50B), slot 0 of the noise-source vtable `005b3f08`, from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_noise_deleting_dtor_950.cpp), [declarations](sky_noise_deleting_dtor_950.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Result

Releases `+0x08` through canonical `0059f050`, resets the vptr to the base `005b3ee8`, and frees the object itself only for flag bit 0, returning `self`. Literal transcription of all 17 instructions.

Attempt005 (authoritative) PASS: **16 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios) and **3/3 material controls**. Whole 32 KiB arena, ordered free log and returned receiver agree. Audit PASS (141 input / 65 output pins).

Preserved attempts: 001-002 (inline-asm branch operand syntax), 003 (label placement), 004 (a vtable-store control that is not material because the second store overwrites it before any observer).

## Boundaries

The free provider is a controlled canonical endpoint; vtable identities are transported as original tokens. The sibling update slot `0045e7e0` (unindexed, needs a supplement) remains open. No registry, CMake or shared-build change.
