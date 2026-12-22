# Run1503: startup-layer angle record helper 0040e860

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs both objects, the road-data cell and the vector records with the arena. Attempt 004 (001-003 corrected the endpoint write extent and stub argument order): 3 mutations detected.

## Recovered behavior

`float __cdecl startup_403e40_helper_0040e860(void* object, void* other)`: takes the count at `*track_road_data_00628bc0`, normalizes the signed-word difference `object[8] - other[8]` into `[-count/2, count/2]`, and scales it by `6.0`. When the result lies in `[-12, 12]` it calls `vec3_sub_batch_00532330(1, object + 0x330, other + 0x330, &buffer)`, then folds `object[0x3d0..0x3d8]` with two buffer entries and leaves the dot product in `st(0)`. Otherwise the scaled angle itself stays in `st(0)`. It is `__cdecl` (plain `ret`); the float result is returned in `st(0)`.

The body proves the float return: both paths leave exactly one value in `st(0)`. The requested manglings carried both `?startup_403e40_call_0040e860@porsche@@YAXPAX0@Z` (void) and `?startup_403e40_helper_0040e860@porsche@@YAMPAX0@Z` (float); the void alias is disproved by the returned x87 value, so the packet keeps `?startup_403e40_helper_0040e860@porsche@@YAMPAX0@Z`, confirmed by `dumpbin /symbols`.

## State ownership

- Read-only globals `track_road_data_00628bc0` (a pointer cell) plus the constants `session_tick_scalar_005b2460` (6.0), `data_005b240c` (12.0) and `data_005b24c8` (-12.0); the fixture reproduces the original PE bytes for the constants. Both objects are caller-owned.
- Callee `vec3_sub_batch_00532330` at 00532330 is **unowned** (absent from `source/recovered/functions.json`), so admission would expose it.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-layer-40e860-1503/004/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, varies both objects' state words, vector cells and record dwords, invokes the original page and the C++ body with the same arguments, and compares the whole arena, the ordered endpoint log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: half-range shift `sar eax, 1` -> `sar eax, 2`; angle scalar `6.0` -> `12.0`; second coefficient `[esp + 0x20]` -> `[esp + 0x18]`.

## Admission

Admission exposes one new unowned callee: `vec3_sub_batch_00532330` at 00532330.
