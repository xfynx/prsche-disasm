# Run1514: startup-layer extension proximity scan 0049d9b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the context object, the object table and every extension record in the arena, and implements the four vec3 callees as deterministic logged endpoints. Attempt 005: **3 mutations detected**.

## Recovered behavior

`void __cdecl symbol_0049d9b0(void* context)` walks the primary extension table (count at `005e8ae8`, pointers at `005e8b34`, count re-read each iteration). For each record whose first word differs from `context[0]` and whose `context[0xd60]` height is below `15.0f`, it subtracts the record's and the context's `+0x330` vectors, takes the length, and only proceeds when that length is above `0.1f` and below `height/3`. It then normalizes the difference, dots it with `context[0x37c]`, and - when that dot is above `0.991f` - computes a proximity value `(1 - 3*length/height) * (dot - 0.991f) * 111.111f * 0.5f`, keeping the smallest value seen. The function returns `1.0f - best` on the x87 stack (`best` starts at `0.0f`); the declared `void` return is kept because the cdecl ABI shape agrees and the float is a leftover register value, which the proof still compares.

The requested mangling `?symbol_0049d9b0@porsche@@YAXPAX@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callees are canonical and owned elsewhere: `vec3_sub_batch_00532330` (Runs1008/1009/...), `vec3_length_00532b20` (Runs1008/1440/...), `vec3_normalize_005328d0` (Runs1008/1009/...), `vec3_dot_00532910` (Runs1006/1007/...).
- `005e8ae8` (`session_ext_primary_count_005e8ae8`) is defined in Run896; `005b243c` (`sky_effect_c_fifteen_005b243c`, `15.0f`) in Run995; `005b2680` (`session_tick_scalar_005b2680`, `0x3eaaaaab`) in Run1007; `005b2600` (`sky_select_three_005b2600`, `3.0f`) in Runs917/920/949; `005b24a8` (`_DAT_005b24a8`, `1.0f`) in Run1128; `005b23f0` (`render_surface_half_005b23f0`, `0.5f`) in Runs511/911.
- New data owners (no definition anywhere): `session_scale_005b2604` (`0.1f`), `startup_distance_005b4a48` (`0.991f`) and `startup_ratio_005b4a44` (`111.111f`), reproduced from the PE bytes.
- Owner conflict recorded, not resolved: `005e8b34` is defined twice - Run831 as `std::uint32_t application_player_object_table_005e8b34[9]` (the array form this packet uses) and Run1133 as `std::uint32_t* data_005e8b34 = nullptr` (a pointer variable). The body indexes it as an array, so Run831's form is semantically correct.
- No `functions.json` entry or `body_ranges` overlap for `0049d9b0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-layer-49d9b0-1514/005/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the table count (0..4), record identity versus `context[0]`, heights around the `15.0f` gate, vector magnitudes, and the dot-product scale, invokes the original page (with all four calls patched to the endpoints) and the C++ body with identical arguments, and compares the whole arena, the return register, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: distance multiplier cell `session_tick_scalar_005b2680` -> `sky_select_three_005b2600`; height gate `fcomp 15.0f` -> `fcomp 0.1f`; best initial value `0` -> `1.0f`.

Attempts 001-004 are preserved: the first two candidates for the third control (`best-store-slot`, `dot-threshold-cell`) were not material because the fixture's early scenarios never reached the best-update branch, so the fixture was tuned to force it and the control was replaced by `best-initial-value`.

## Admission

No new callee: all four vec3 helpers have canonical owners. New data owners: `session_scale_005b2604`, `startup_distance_005b4a48`, `startup_ratio_005b4a44`. `005e8b34` remains a duplicate definition until resolved.
