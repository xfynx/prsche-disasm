# Run1518: startup-layer frame float update 004998c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the frame object and its sub-arrays in the arena and stubs the six callees as logged deterministic endpoints. Attempt 002 PASS (attempt 001 failed to compile on the operand form of `fsubp`; the source now spells `fsubp st(1), st`): **3 mutations detected**.

## Recovered behavior

`float __cdecl startup_frame_float_004998c0(unsigned, unsigned)` updates a frame object and its companion vector:

- Calls `sector_track_step_00474060(object+8, edx, object+0x330, 1)` (fastcall), then `sector_axis_a_00474420(object+8, edx)` and copies the returned three floats into the second argument.
- When `arg2[1]` is greater than the shared `0.1f` cell it computes a ratio from `object+0x330`, `object+0x400` and `arg2`, stores the float into the caller's first argument slot, and calls `startup_frame_call_0049a900(object, arg2, object+0x400)`; otherwise it stores the sentinel `0xcefa0000` in a local.
- Scales `object+0x3b0` by `0.7f` and `object+0x3a8` by `0.9f`, negates `object+0x3ac`, and feeds each through `vec3_scale_batch_00532360(1, src, scale, dst)` into stack buffers.
- Combines the object sub-arrays and those buffers through three `vec3_add_batch_00532300` and three `vec3_sub_batch_00532330` calls (including `object+0x7f8`), then repeats with `object+0x8bc` and `object+0x980`, advancing the object base by `0xa44` for the final add.
- Returns the float that was stored in the caller's first argument slot.

The requested mangling `?startup_frame_float_004998c0@porsche@@YAMII@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callees with registry owners: `00474060` (Run849, `sector_track_step_00474060`), `00474420` (`sector_axis_a_00474420`), `00532360`, `00532300`, `00532330` and `0049A900` are defined in runs but have **no `functions.json` entry**, so admission would expose them as unowned.
- `005b2604` has an **owner conflict**: `session_scale_005b2604` (Runs1284/1440/1441/1514) versus `float_005b2604`, `data_005b2604` and `session_cell_005b2604[4]`. Raw value `0.1f`.
- `005b2618`: `session_tick_scalar_005b2618` (Run1007), raw value `0.7f`.
- `005b25e8` has an **owner conflict**: `float_005b25e8` (Runs1169/1258), `const_005b25e8` (Run1432) and `session_cell_005b25e8[4]` (Run1286). Raw value `0.9f`.
- No `functions.json` entry or `body_ranges` overlap for `004998c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-4998c0-1518/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies every sub-array, the axis vector, the compared second-argument component and the stack-buffer inputs, covering both the ratio and sentinel branches and all scale/add/sub paths. It invokes the original page with every call patched to the endpoint and the C++ body with identical arguments and compares the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers (including the returned float), stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: frame height cell `0x3b0` -> `0x3b4`; fallback sentinel `0xcefa0000` -> `0xcefa0001`; tick scale cell `0.7f` -> `0.9f`.

## Admission

No new direct callee owner (one owned; five unowned in the registry). No new data owner; one single-spelling cell and two cells with conflicting spellings.
