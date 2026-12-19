# Run1006: session tick outer children

## Scope and ownership

Standalone recovery of [Run1005](../1005-session-helper-tick/session_helper_tick_1005.hpp)'s exact public cdecl child signatures, in [session_tick_outer_1006.cpp](session_tick_outer_1006.cpp): `0049af70..0049b08b` (284 bytes) and `0049fd30..0049fe1b` (236 bytes). Original Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Evidence](scope-evidence.json) pins automatic indexed ranges, raw instruction bytes, original calculations, data consumers and the clear registry entry/full-range check against 1,699 rows. No shared files, game build, registry or original files were edited. Coordinator owns admission and publication.

## Recovered behavior

- `0049af70` retains the three byte gates, preparation/sector/optional-refresh order, zero-extended word flags, application-mode remapping, signed 16-bit sector index times 80, two road-vector offsets (`+0x28`, `+0x1c`), post-call road-root reload and the original x87 sign/NaN branching. ST0 from `00532910` is passed to the nonstandard `005a2a10` boundary without a C++ float store; the second dot result also reaches its comparison without narrowing.
- `0049fd30` retains the `0.5` low-speed branch, six zeroed DWORDs, four `0xc4`-stride wheel slots, `500` decay with strict greater-than test, second `0.5` gate, exact `0x3f733333` in-place vector-scale argument, post-call speed reload, `0.2` gate and three independent `0.98` x87 products. Ordered/unordered comparisons and signed zero follow original x87 status bits.
- No new mutable state. Reuse canonical `global_006573f8` application-arena reference, `track_road_data_00628bc0` (Run664), half (Run511) and zero (Run382). Five newly owned readonly scalars match raw PE bytes: `005b23f4`, `005b24e0`, `005b25f4`, `005b4a10`, `005b4a14`; no existing compiled source/header owners were found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-session-tick-outer-1006/002/receipt.json): **800 cases at /Od + 800 at /O2 = 1,600 comparisons, 14/14 mutations detected**. Five x87 controls include extended/single/double precision and upward/downward rounding. The fixture compares all 4,096 player bytes, ordered calls and intermediate mode state, exact pointer/argument transport, ST0 input bytes, road global state, ESP/callee-saved registers, x87 status and control. Cases exercise byte gates, post-preparation refresh selection, all low-nibble modes, application flag, negative sector indexes, root changes, positive/negative/zero/unordered dot signs, thresholds, NaNs, in-place scaling and speed mutation by the controlled scale endpoint. Raw scalar bytes are checked before relocation. All source/config/header/fixture input hashes still match the receipt.

Attempt 001 passed 640 cases per variant and its first mutation returned 10; the runner rejected the missing buffered failure marker. The failed immutable attempt is retained. Attempt 002 adds explicit flushing plus downward rounding, which exposes the material negative-zero error from changing the decay equality branch.

## Dependencies and acceptance boundary

Canonical production calls are `sector_track_step_00474060` and `vec3_dot_00532910` (Run849). `vec3_scale_batch_00532360(int,const float*,float,float*)` is supplied by the parallel Run1009 packet. The [header](session_tick_outer_1006.hpp) exposes typed unrecovered boundaries:

- `session_player_prepare_00417190(void*)`, cdecl;
- `sector_track_relocate_00474440(void*,void*,const float*)`, fastcall bridge for ECX + stack pointer / RET4;
- `session_player_refresh_00499520(void*)`, cdecl;
- `session_player_tick_regular_0049f160(void*)`, cdecl, 3,010-byte full normal-speed tick;
- `session_angle_transform_005a2a10()`, nonstandard ST0 in/out, 20-byte wrapper calling `005a4f68` and `005a2a2d`.

All fixture child implementations are synthetic proof-only endpoints, including those corresponding to canonical providers. This proves bounded caller control flow, state and ABI, not child algorithms, canonical composition, real CRT semantics, live road state, linking, startup or gameplay. Next concrete step: coordinator verify these typed providers and closure, recover only reachable missing dependencies, then perform one frozen-batch shared build/audit. This packet is frozen after native attempt 002.
