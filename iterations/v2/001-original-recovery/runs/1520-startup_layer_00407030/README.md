# Run1520: startup-layer nearest service selection 00407030

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object, its distance target, the service list and the track pointer in the arena, and stubs the one callee as a logged endpoint. Attempt 002: **3 mutations detected**.

## Recovered behavior

`unsigned int __cdecl startup_call_00407030(unsigned int object)` (the argument is a pointer in practice) returns `1` early when `object[0xed4]` is null or the `0x400` bit is set in `object[0x52c]`, or when a signed 16-bit id at `object+8` (or `track[8] - id`) is in range `0..5` while the gate at `00657494` is set. Otherwise it computes the Chebyshev-style distance between `object` and `object[0xed4]` over `+0x330`/`+0x338`, compares it with `400.0f`, and when it exceeds the limit scans the service list for the nearest entry under the same limit, storing that entry back into `object[0xed4]` and returning `1` when none was found, else `0`. The two `00516950` calls are logging noops that receive a pushed string address.

The requested mangling `?startup_call_00407030@porsche@@YAII@Z` (`unsigned int __cdecl(unsigned int)`) is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callee `00516950` is canonical and owned elsewhere: `void __cdecl startup_service_noop_00516950()` (Run100).
- Existing data owners reused: `rectangle_zero_005b23f8` (Run382, `0.0f`), `audio_coded_quarter_005b2468` (Run552, `0.25f` bits), `startup_distance_scale_005b25c0` (Run1402, raw bits `0x37800080`), `track_road_data_00628bc0` (Run664).
- New data owners (no definition anywhere): `startup_distance_limit_005b25c4` (`400.0f`), `player_service_count_005e8ab8` (`.bss` counter), `player_service_objects_005e8b10` (`.bss` pointer array), `startup_gate_flag_00657494` (`.bss` gate).
- No `functions.json` entry or `body_ranges` overlap for `00407030`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-407030-1520/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the id word (including out-of-range signed values), the skip bit, the gate flag, the distance magnitudes (small and above the `400.0f` limit), the service-list count (0..3) and the stored target pointer, invokes the original page (with both calls patched to the endpoint) and the C++ body with identical arguments, and compares the whole arena, the return register, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: skip-flag mask `4` -> `8`; track count offset `[ecx+8]` -> `[ecx+0xc]`; target store `[esi+0xed4]` -> `[esi+0xed8]`.

Attempt 001 is preserved: the target-store mutant was not detected because every scenario's distance stayed under `400.0f`, so the nearest-entry store was never reached; the final fixture includes above-limit scenarios.

## Admission

No new callee (Run100 owns `00516950`). New data owners: `startup_distance_limit_005b25c4`, `player_service_count_005e8ab8`, `player_service_objects_005e8b10`, `startup_gate_flag_00657494`.
