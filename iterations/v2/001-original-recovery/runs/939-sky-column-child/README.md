# Run939: vertex deleting destructor

Recovers the original **86-byte** deleting destructor at `0045ebe0..0045ec35` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. This is the second slot of the vertex vtable `005b3f28`, whose first slot is Run934's `0045f0a0`. [Source](sky_vertex_destructor_939.cpp), [declarations](sky_vertex_destructor_939.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `ECX=self`, unused `EDX`, one stack flags word, `RET 4`, returns `self`.
- Reached only through the vtable `005b3f28` (stored by Run924's vertex constructor at `0045e9b8`/`0045ebe6`); no direct indexed caller exists. This confirms that the `0045f0a0` slot is a *virtual method* of the vertex object, which resolves the earlier open reachability question at the ownership level (actual call sites remain indirect and unproved).
- The registry and `body_ranges` have no owner or overlap. All five free calls bind the canonical `0059f050` from `application_alloc.cpp`.

## Recovered behavior

Releases `+0x18`, `+0x6c`, `+0x64`, `+0x5c` and `+0x04` through the canonical free, resets the vptr to the base table `005b3f1c`, and frees the object itself only when flag bit 0 is set, returning `self`.

Literal transcription of all 29 instructions; the two vtable stores keep the original immediate tokens, and the five free calls are bound to the canonical provider.

## Native proof

Attempt010 (authoritative) PASS: **16 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios) and **4/4 material controls**. The whole 32 KiB arena, the ordered free log and the returned receiver agree; each scenario nulls one owned pointer in turn to exercise the free order. Receipt: `local/experiments/v2-sky-vertex-destructor-939/010/receipt.json`.

Preserved failed attempts: 001-003 (wrong call/immediate offsets), 004-008 (vtable token transport: the fixture now keeps the original literal on both sides, since MSVC inline asm cannot store a namespace symbol directly and the object address is not a game value), 009 (correct proof before a comment correction invalidated the receipt); attempt010 re-proves the corrected source.

## Boundaries

The free provider is a controlled canonical endpoint; the vtable identity is transported as its original 4-byte token, not a host pointer. Object fields are bounded fixture state. Indirect dispatch, threads and runtime admission remain outside this packet.

No registry, CMake or shared-build change.
