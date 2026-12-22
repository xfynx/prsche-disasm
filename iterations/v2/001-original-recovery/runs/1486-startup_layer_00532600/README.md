# Run1486: startup-layer slot apply 00532600

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the output record and input word with the arena and patches the single call. Attempt 002: 3 mutations detected.

## Recovered behavior

`void __cdecl callee_00532600(void* out, const void* in)`: reserves two scratch dwords, calls `callee_00532800(in, &scratch0, &scratch1)`, then fills the output record: `out[0] = scratch1`, `out[1] = out[3] = out[5] = out[7] = 0`, `out[4] = 1.0f` at `+0x10`, `out[2] = -scratch0` at `+8`, `out[6] = scratch0` at `+0x18`, `out[8] = scratch1` at `+0x20`, and releases 0x14 bytes (8 locals + 12 pushed arguments) before `ret`.

Two requested names existed for this VA. `?startup_slot_apply_00532600@porsche@@YAXIPAX@Z` declares the first argument as `unsigned int`, but the body stores through it (`fstp dword ptr [eax]`, fields up to `+0x20`), so it is a pointer and that name is disproven. The kept name is the consistent one, `?callee_00532600@porsche@@YAXPAXPBX@Z`; `dumpbin /symbols` confirms it.

## State ownership

- No globals. The callee `callee_00532800` is declared with the ABI proved by Run1482 (`?callee_00532800@porsche@@YAXPAX00@Z`); that run is a local owner and the VA is not yet in the registry. In this packet it is a deterministic proof stub that logs its input word and writes both scratch cells.
- `out` and `in` are arena-backed; no production data ownership is claimed, and there is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-532600-1486/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, invokes the original page (with the call patched to the stub) and the C++ body, and compares the `eax` return, the whole arena, the ordered stub log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: unit constant `0x3f800000` -> `0x40000000`; negative store `[eax+8]` -> `[eax+0xc]`; clear offset `[eax+4]` -> `[eax+8]`.

Attempt 001 is preserved: the `stack-cleanup` mutant (`add esp,0x14` -> `0x10`) corrupted the caller frame and crashed with an access violation instead of producing a divergence, so it was dropped as a false control and replaced by `clear-offset` in attempt 002.

## Admission

Admission would expose `callee_00532800` as already owned by Run1482 and nothing else as unowned.
