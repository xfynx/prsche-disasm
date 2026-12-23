# Run1545: startup-layer sector projection 00494480

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the two float constants and the two sector endpoints with proof-only transport. Attempt 005: 5 mutations detected.

## Recovered behavior

One 119-byte body at `00494480..004944f7`, the requested `?callee_00494480@porsche@@YAXPAX00@Z` (`void __cdecl callee_00494480(void*, void*, void*)`). Argument 2 (`edi`) carries a flag word at `+0x24`; when `flags & 0xf` is zero the body returns `1` immediately. Otherwise it calls `004745f0` (sample vector, `edi` receiver, one stack index `0`) and `00474420` (axis vector, `edi` receiver), then projects argument 3's `(x,y)` pair: `v = -((x-sx)*ax) - ((y-sy)*ay)`, `v /= ay4`, `v += sy4`, `v -= arg1->0x334`. It takes `|v|` when negative and compares with `4.0f`, returning `2` when greater, `0` otherwise. The body uses x87 and pops all of its own temporaries.

## State ownership

- `005b23f8`: canonical `rectangle_zero_005b23f8` (`const float`, `0.0f`) from [rectangle.hpp](../../../source/include/porsche/rectangle.hpp), used by 46 files. Owner conflicts: `audio_voice_zero_005b23f8`, `float_zero_005b23f8`, `mix_zero_005b23f8`, `startup_frame_zero_005b23f8`, `startup_vtable_float_005b23f8`, plus generic `const_`/`constant_`/`data_`/`float_`/`session_cell_` spellings.
- `005b2404`: canonical `session_tick_scalar_005b2404` (`const float`, `4.0f`) from Run1008. Owner conflicts: `startup_const_005b2404` (Runs1382 and 40ace0), plus generic `const_`/`constant_`/`data_`/`float_`/`session_cell_` spellings.
- `004745f0` / `00474420`: canonical declarations `const float* __fastcall sector_sample_vector_004745f0(void*,void*,int)` and `const float* __fastcall sector_axis_a_00474420(void*,void*)` from Run1015. Owner conflicts: `startup_vtable_callee_004745f0` / `startup_vtable_callee_00474420` in the vtable runs. Neither VA is registry-owned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-layer-494480-1545/005/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios cross four x87 control words: ten varied projections and ten boundary-directed ones that place `v` at `-5`, `-0.2`, `0.2`, `3.8`, `4.2` and at a divisor-sensitive `1.5`/`6.0` pair. Each case compares the whole arena, ordered endpoint log, return register, stack balance, x87 control/status/top and both live 80-bit registers. Calls are patched at offsets `0x01b`, `0x024`; data at `0x053`, `0x062`.

Mutants kept: `fsubp` -> `faddp`, `fdiv` -> `fmul`, sign test `ah,1` -> `ah,2`, threshold test `ah,0x41` -> `ah,0x40`, return `2` -> `3`.

Dropped controls: the first two attempts used argument 2 for the projection coordinates (the fastcall endpoint pops its stack argument, so `[esp+0x10]` is argument 1 and `[esp+0x18]` argument 3); attempts 001-004 are preserved.

## Admission

Admission would expose two callees, `004745f0` and `00474420`, neither registry-owned. It would also expose `005b23f8` and `005b2404`, both owned (with recorded conflicts). No startup or gameplay acceptance.
