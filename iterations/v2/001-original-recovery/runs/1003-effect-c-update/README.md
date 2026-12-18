# Run1003: effect C update slot `0045c790`

Frozen standalone packet. [Source](sky_effect_c_update_1003.cpp), [header](sky_effect_c_update_1003.hpp), [native config](native-config.json), [fixture](native-fixture.cpp.in), [validation](validation.json), [scope evidence](scope-evidence.json), and [raw CFG supplement](original-index-supplement.json).

## Scope, ownership, and original evidence

Worker owns this run and `local/experiments/v2-effect-c-update-1003` only. Coordinator owns registry, integration, and publication; concurrent packets were preserved. No shared or original-game files changed.

Query: Run1000 unresolved `sky_effect_c_vtable_005b3eb8` -> Run995 slot audit -> raw PE slot 0 `0045c790`. Original Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`; body `0045c790..0045ca88`, **761 bytes / 236 instructions**, SHA-256 `8e3626ccc4c561b3a5c12b62ab66afb7b6127af56d6a1d1b9a7d45179e8391d3`. Automatic inventory has only a label; supplement records every instruction, branch target, and final `RET 0x10` at `0045ca86`. Coordinator checked same-SHA registry entries and full ranges clear before assignment.

ABI: `void __fastcall sky_effect_c_update_0045c790(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t)` in `porsche`; **ECX=self, EDX unused, four stack words, RET16**. Exact emitted symbol `?sky_effect_c_update_0045c790@porsche@@YIXPAX0IIII@Z`. Third stack word is binary32 blend; fourth is consumed as signed int32 delta. EAX return is unused.

The body first updates block `self+0x70`, then visits all fifteen wrapper cells `+0x2c..+0x64`. Each nonnull wrapper forwards first/blend/delta to child slot 0, reloads wrapper/child after that callback, and conditionally deletes via child slot 1 and canonical release when child byte `+0x4c` is nonzero. It clears the cell and decrements `+0x68`.

For signed positive count `+0xa0`, it computes each density at `+0xbc + 4*i` as `((1-blend)*self[0xa4+4*i] + blend*self[0xb0+4*i])*0.0002f` in original x87 order. If current count is below fifteen and the original random comparison admits creation, it finds the first empty cell, computes angle `((1-blend)*self[0xe8] + blend*self[0xec] + 45)*original_float(1/90)`, selects one of four edge-position branches, converts through canonical ftol, and creates the wrapper/vertex. Original allocation failures are retained: outer null still increments count; inner null leaves a wrapper with null child. No inferred repair or approximation.

## Canonical bindings

All six direct callees are already shared providers: `sky_owned_block_update_0045df50` (Run916), `sky_vertex_slot_0045f470` (Run943), `rand_unit_005561d0` (Run913), `startup_network_allocate_0059ef90` and **`application_release_0059f050`** (canonical application allocator), and `audio_stream_ftol_005a0f98` (Run522). Calls use exact existing symbols; no convenience bridge or new callee is needed. Vertex provider is declared void but its original naked body returns self in EAX, which this update consumes; fixture tail-jump preserves and verifies that transport.

Reused scalars: global `_DAT_005b24a8` (Run221, 1.0), `sky_effect_c_fifteen_005b243c` (Run995, 15.0), `sky_block_minimum_005b2580` (Run916, 2.0), `sky_select_three_005b2600` (Run920, 3.0). New readonly owners, confirmed absent from the current shared closure by coordinator: `sky_effect_c_rate_005b38f4` (`17b75139`), `sky_effect_c_angle_bias_005b2790` (`00003442`), `sky_effect_c_angle_scale_005b3ec8` (`610b363c`). Raw original bytes for all seven are pinned and checked before transport.

## Proven checks

Authoritative **attempt 003**, receipt `local/experiments/v2-effect-c-update-1003/003/receipt.json` (hash in validation): **112 cases at /Od and /O2, 224 comparisons total, 12/12 mutations detected**. Both native logs report `PASS cases=112 edges=15 outer-null=8 inner-null=8 removals=368 reloads=8`; production compile logs contain only source filename, no warnings. Four control words `037f/007f/027f/0b7f` cover 28 scenarios: negative/zero/one/three source counts, sparse/full slots, retirement flags, callback-induced wrapper replacement, blend 0/1/0.5/one-third, RNG rejection and 0/1 endpoints, four angle branches, signed delta zero/negative/max-int, outer and inner allocation failures.

Checks compare full 64-KiB arena including unknown bytes, ordered calls and all vertex arguments, ftol 80-bit inputs and results, endpoint counts, x87 control/exception flags/top/live 80-bit registers, stack balance, and nonvolatile registers. Mutations cover retirement count/gate, density subtract/source field, fifteen cap, RNG threshold, first free slot, angle direction, second edge threshold, both allocation sizes, and outer-null count increment.

[Validation](validation.json) additionally checks both emitted COFF bodies: **all 761 bytes exactly match original after only 28 verified canonical call/data relocation normalizations**, including raw branches and RET16. Both define only this update plus the three new readonly scalars. Receipt pins were rehashed successfully; source/config/header/fixture hashes remain frozen.

Preserved failures: attempt 001 had a fixture assertion incorrectly requiring post-null count greater than three (original removes five then increments to one); attempt 002 used an uninitialized synthetic replacement wrapper in the fixture, causing access violation. Attempt 003 fixes only those fixture cases and adds an occupied final slot for the retirement-count mutation. Production source did not change.

## Handoff and limitations

Ready for coordinator integration with the other effect C slots. This source exposes **no new unresolved dependency** against Run1000. Registry, shared build and vtable definition are intentionally not changed here. Controlled callbacks/RNG/allocations/ftol prove bounded transport, not actual subsystem composition, live rendering or gameplay. Arbitrary invalid aliasing, unmasked FP faults, concurrency, and later calls on a null-child wrapper remain outside the tested domain. Next concrete step: coordinator admits the complete four-slot vtable closure once sibling proofs pass, then performs one frozen shared build/audit.

Reproduce with `py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/1003-effect-c-update/native-config.json --attempt <new-number>`.
