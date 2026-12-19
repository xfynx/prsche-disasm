# Run1007: session tick first middle call `0040b650`

Frozen standalone parent packet. [Source](session_tick_first_1007.cpp), [header](session_tick_first_1007.hpp), [scope and complete CFG](scope-evidence.json), [native config](native-config.json), [fixture](native-fixture.cpp.in), [validation](validation.json).

## Scope and original evidence

Worker owns this run and `local/experiments/v2-session-tick-first-1007` only. Coordinator owns registry, shared acceptance and publication; concurrent work was preserved. No shared or original-game files changed.

Query: Run1005 session helper `0040ca20` -> first middle call `0040b650` -> original binary index -> full original PE body. Porsche.exe SHA256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. Automatic entry/range is `0040b650..0040bfd8`, **2,441 bytes / 661 instructions**, two RET exits at `0040bfcf` and `0040bfd8`. The scope evidence pins every instruction and body SHA. The coordinator checked registry entries and full body ranges clear before assignment.

ABI: `void __cdecl porsche::session_helper_tick_child_0040b650(void*)`, one player pointer on the stack, caller cleanup, unused EAX result. The translation preserves every original instruction, branch, stack-local lifetime and x87 operation; addresses are replaced only by canonical typed function/state bindings.

## Original calculations and consumers

- Signed player segment `+0x08` addresses an 80-byte track record through canonical road root `+0x0c`. The vector at record `+0x1c` is copied into locals; `(record[+0x40]+record[+0x44])/005e6e34` is limited to 1 in the original x87 comparison order.
- The speed-derived index is `player[+0x35c] * 005b2694 * params[+0x13c]`, limited to 23, then converted by original FISTP respecting the current control word. The first player lookup table at `+0x764 -> +0x20` determines lookahead. Direction comes from canonical application offset `+0x48`.
- A changed nonnull portal advances the canonical multiplicative PRNG and selects a directional branch using application difficulty `+0x0c`, branch counts/weights and raw thresholds. Writes retain original ordering at player `+0xe94`, `+0xe98` and `+0x0c`.
- For steps 2 through lookahead, the segment helper result is clamped into the road-record array. Dot products and the still-external x87 math endpoint feed the two original maxima. Their sum is multiplied by params `+0x144` and the last matching strict open track interval weight, limited to 115, multiplied by one third, converted using FISTP, and used in the second lookup at `+0x80`. The midpoint endpoint scales the denominator before writing player `+0xeb8`.
- Autobahn/probe result, model category and player tuning row choose between the two raw 21-by-3 tuning tables and original lower/upper limits. The canonical PRNG then supplies base noise and conditional lane-change noise. The 20/10 curvature bands select lane 0/1/2 at `+0xe9c`; noise is retained or updated at `+0xea0`. The final speed value `+0xeb8` multiplies noise, tuned speed and the initial road factor.
- Unless application mode is 3, the final player/opponent gap and opponent progress rate can apply the difficulty-indexed tail multiplier. Both original RET exits and x87 stack balance are preserved.

## State and dependency inventory

Canonical reused state: `track_road_data_00628bc0` (Run664), `application_state_006573e8` at offsets `0/0x0c/0x48` (no reference-alias cell substitution), Run851 `session_random_state_005d1028`, `session_random_multiplier_005d102c`, `session_random_product_00655a0c`, canonical `startup_sequence_word_00606ac4`, and `application_player_object_table_005e8b34` (Run691). `startup_autobahn_mode_00606ae0` exists in Run976 but that provider is not necessarily in the current shared closure. Scalar owners reused directly: global `_DAT_005b24a8` and `_DAT_005b253c`, and `porsche::rectangle_zero_005b23f8`, `render_surface_half_005b23f0`, `sky_noise_coordinates_005b25f0`.

Run1008 owns `const float session_tick_scalar_005b241c`, `session_tick_scalar_005b2470`, and mutable `float session_tick_divisor_005e6e34`. The divisor is **raw-file-backed zero in .data**, not virtual-tail BSS; the fixture checks initial zero before setting a nonzero bounded input.

New run-owned data: 12 raw scalar owners (`session_tick_scalar_005b24e8`, `005b25f8`, `005b25fc`, `005b2618`, `005b261c`, `005b2674`, `005b2678`, `005b267c`, `005b2680`, `005b2688`, `005b2690`, `005b2694`), with bit-preserving uint32 storage except uint64 at `005b2688`; raw tables `session_tick_tables_005cc378[12]` (48 bytes) and `session_tick_tuning_005d0d50[126]` (504 bytes); loader-zero mutable `session_tick_track_ranges_005e74ac[30]` (120 bytes). Scalar/table raw data total **604 bytes**, plus **120 bytes** of loader-zero runtime intervals/weights. The latter is verified against PE section geometry and asserted zero before fixture setup. Known producer `004a2dc0` writes interval/weight cells; `0040b530` also addresses the table. Those producers are not recovered here.

Six typed direct callees:

- Run835 `void* __fastcall track_portal_query_004816f0(void*,void*,int32_t,int32_t)` and `float __cdecl vec3_dot_00532910(const float*,const float*)`.
- Run1011 `int32_t __fastcall track_segment_advance_004817d0(void*,void*,int32_t,int32_t,int32_t)`. The parent consumes full signed EAX immediately; the older int16-return declaration is not the binding used here.
- Run1009 `float __cdecl session_midpoint_00493960(const void*)`.
- Run1010 `int16_t __fastcall session_player_probe_00473330(void*,void*,const float*,void**)`; caller passes player+8, player+0x330, null optional output; consumes AX; RET8.
- **Unrecovered external:** `void __cdecl session_middle_math_005a1060()` with ST0 input and ST0 output, RET. The 20-byte original wrapper calls `005a4f68` and `005a107d`; it is not fabs, and no approximation enters production. The fixture's synthetic deterministic x87 endpoint proves parent transport only, not this callee's algorithm.

## Proven checks

Authoritative **attempt 004**, receipt `local/experiments/v2-session-tick-first-1007/004/receipt.json`: **288 cases at /Od and /O2, 576 comparisons, 12/12 material mutations**. Each native log reports `PASS cases=288 modes=7 portal=7 steps=3 probe=3 groups=7 lanes=7 tail=15`. Four x87 control words `037f/007f/027f/0b7f` cross 72 scenarios covering direction, three difficulty levels, portal null/cached/changed and 0/1/2/3/4 branches, lookahead 0..4, segment bounds, four speed regimes including the 23 cap, three model groups, raw tuning rows 0..12, three initial lane states, both probe results, track interval weighting, midpoint denominator, different PRNG seeds and both tail modes.

Compares full 64-KiB arena including unknown bytes, ordered calls and endpoint arguments, intermediate player/PRNG state, final PRNG state/product, endpoint counts, x87 control/exception flags/top/live 80-bit registers, stack cleanup and nonvolatile registers. All 604 new raw scalar/table bytes and reused readonly scalar values are verified against pinned original bytes before pointer transport. Mutations detect road divisor arithmetic, speed scale, portal cache and selected ID, random mask, lookahead start, math scale, curve cap comparison, midpoint scale, probe gate, noise range and final road scaling.

[Validation](validation.json) additionally verifies **both emitted 2,441-byte COFF bodies exactly match the original after 99 verified call/data relocation normalizations**, checks relocation addends including arena/table interior offsets, verifies every new scalar/table COFF definition and raw contents, and rehashes the native receipt inputs. Compile logs contain no warnings.

Preserved attempts: 001 rejected single-operand MSVC x87 `fmul`/`fdiv` spelling; 002 and 003 passed both baselines but correctly rejected an undetected curve-cap mutation. A separate bounded local diagnostic inspected original intermediates; 004 adds the missing middle-range factor to the fixture and detects that mutation. No production algorithm changed after the MASM spelling fix.

## Handoff and limits

Parent is natively proved with controlled endpoints, **not ready for shared acceptance until the CRT math closure is supplied**. Coordinate Run1011's full-EAX segment provider and Runs1008/1009/1010/Run976 storage before admission. Runtime interval/divisor producers, actual portal/dot/math/probe composition, invalid aliasing, unmasked FP faults, concurrency, live startup and gameplay remain outside this packet. Coordinator owns canonical source-closure/state audits, registry, build and publication; no commits made by worker.

Reproduce: `py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/1007-session-tick-first/native-config.json --attempt <new-number>`.
