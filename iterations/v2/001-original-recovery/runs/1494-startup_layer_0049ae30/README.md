# Run1494: startup-layer frame vector rebuild 0049ae30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with the arena and the vector buffers with the stack. Attempt 002: 3 mutations detected (attempt 001 stopped at a fixture compile error before any native run).

## Recovered behavior

`void __cdecl startup_frame_call_0049ae30(void* object)`: normalizes the vector at `object + 0x364` into a stack buffer, then loops `object[0x32c]` times over 12-byte records starting at `object + 0x8c`. Per record it runs three `vec3_dot_00532910` products against stack buffers, adds `object[0x330]`, `object[0x334]` and `object[0x338]` respectively, and stores the results at record `+0x150`, `+0x154` and (after advancing the record) `+0x14c`. It returns nothing and is `__cdecl` (plain `ret`).

The requested mangle had two candidates, `?startup_frame_call_0049ae30@porsche@@YAXI@Z` and `?startup_frame_call_0049ae30@porsche@@YAXPAX@Z`. The body reads its only argument as a pointer (`[edi + 0x32c]` etc.), so the `unsigned int` variant is disproven; the kept name is `?startup_frame_call_0049ae30@porsche@@YAXPAX@Z`, which `dumpbin /symbols` confirms.

## State ownership

- No globals. The receiver is arena-backed; no production data ownership is claimed and there is no owner conflict.
- Callees `vec3_normalize_00532a00` and `vec3_dot_00532910` are proof-only endpoint stubs; they are unowned boundaries already covered by earlier runs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-49ae30-1494/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the receiver count and vector fields, invokes the original page and the C++ body on the same object address, and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: loop stride `0xc` -> `8`; loop condition `jl` -> `jle`; first `fadd` offset `+0x330` -> `+0x334`.

## Admission

Admission exposes no new unowned callee: both vector callees are already covered.
