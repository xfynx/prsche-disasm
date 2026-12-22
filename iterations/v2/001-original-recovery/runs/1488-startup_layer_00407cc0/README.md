# Run1488: startup-layer route scan 00407cc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the route registry with the arena and patches the single call and six data references. Attempt 002: 3 mutations detected.

## Recovered behavior

`int __cdecl startup_403e40_call_00407cc0(unsigned int index)`: loads the global count at `route_object_count_005e8bfc`; when it is not positive it returns 0. Otherwise it walks `route_object_registry_005e8c00[i]`, calls `callee_0040e800((int16_t)object[8], index)`, takes the absolute value of the returned float (negated when `fcom rectangle_zero_005b23f8` reports C0), and returns `registry[i]` as an integer when the magnitude is not below `data_005b25d0`. If no entry qualifies it returns 0. It is `__cdecl` (plain `ret`).

The requested mangling `?startup_403e40_call_00407cc0@porsche@@YAHI@Z` matches the body (one 4-byte argument, `int` return); `dumpbin /symbols` confirms it.

## State ownership

- No production globals. `route_object_count_005e8bfc`, `route_object_registry_005e8c00`, `rectangle_zero_005b23f8` and `data_005b25d0` are proof-only transport defined by the fixture; the registry entries point into the arena so every load is observed.
- The callee `callee_0040e800` (0x0040e800) is unowned; the fixture defines it as a logging stub returning a deterministic float. There is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-407cc0-1488/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the count/registry/constants, invokes the original page (call and data references patched to the fixture) and the C++ body, and compares the `eax` return, the whole arena, the ordered stub log, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: loop entry `jle` -> `jg`; object word offset `+8` -> `+0xa`; final branch `jne` -> `je`.

## Admission

Admission would expose `callee_0040e800` (0x0040e800) as still unowned.
