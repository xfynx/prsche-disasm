# Run1517: startup-layer object update 00407690

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the 0x1080-byte object in the arena and stubs the ten callees as logged deterministic endpoints. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl callee_00407690(void* object, int arg2)` primes a startup object:

- Copies `[object+0xeb4]` to `[object+0x1074]`, `[object+0xec0]` to `[object+0xeb8]`, marks `[object+0x7f] = 1`, then calls `tiny_zero_fields_0040a990(object)`.
- Calls `startup_frame_call_0049b090(object, (int16)[object+8], &[object+0xeb4], [object+0xeb0])` after seeding two extra stack dwords with `0` and `1.0f`.
- Compares `[object+0xec0]` with the shared zero float. When it is non-zero it copies `[object+0x37c..0x384]`, scales them by `[object+0xec0]` through `vec3_scale_batch_00532360(1, src, scale, dst)` and writes the three results to `[object+0x33c..0x344]`; otherwise it zeroes those three cells.
- When bit 2 of `[object+0x52c]` is set it calls `startup_frame_call_0049e220(object)`.
- Calls `callee_00532600(&local, arg2)` to fill a three-float local, then `callee_00532470(object+0x364, &local, object+0x364)` and copies nine dwords from `object+0x364` to `object+0x490`.
- Calls `callee_00406cd0(object)`, stores the float results of `callee_004173c0(object)` into `[object+0x1074]`, `[object+0xeb4]` and `[object+0xed0]`, stores `callee_00417680(object)` into `[object+0x538]`, and ends with `callee_0040ebb0(object)`.

The requested mangling `?callee_00407690@porsche@@YAXPAXH@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callees with registry owners: `0049B090` (Run1438), `0049E220` (Run1428), `00532470` (Run1512), `00532600` (Run1486), `00406CD0` (Run1491), `004173C0` (Run1493), `00417680` (Run1497).
- Callees defined in runs but **without a `functions.json` entry** (admission would expose them as unowned): `0040A990`, `00532360`, `0040EBB0`.
- `005B23F8` has an **owner conflict**: canonical `rectangle_zero_005b23f8` (Run382) versus `const_005b23f8`, `data_005b23f8`, `float_005b23f8`, `constant_005b23f8`, `startup_frame_zero_005b23f8`, `startup_vtable_float_005b23f8`, `audio_voice_zero_005b23f8`, `mix_zero_005b23f8`, `float_zero_005b23f8` and `session_cell_005b23f8[4]`. Its raw value is `0.0f`.
- No `functions.json` entry or `body_ranges` overlap for `00407690`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-407690-1517/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the object's angle/scale fields, the sign of `[object+0xec0]`, the copy flag and the second argument, and covers the zero and non-zero scale branches, both `[object+0x52c]` states and both x87 return paths. It invokes the original page with every call patched to the endpoint and the C++ body with identical arguments and compares the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: zero-branch mask `0x40` -> `0x41`; final `fstp` -> `fst`; copy count `9` -> `8`.

## Admission

No new direct callee owner (seven owned, three unowned). No new data owner; one existing cell with many conflicting spellings.
