# Run1558: startup layer player-entry select 00407290

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the argument record, both service sub-objects, the road object, the geometry array, the two service tables, the entry records and every scalar cell with the arena, and every callee logs its arguments and returns a deterministic value. Attempt 005: 11 mutations detected.

## Recovered behavior

One 782-byte body at `00407290..0040759d`, the requested `?callee_00407290@porsche@@YAXPAX@Z` (`void __cdecl callee_00407290(void* arg)`), plain `ret`.

- Advances the shared 16-bit random state twice (`state = multiplier*state`, keeping the low 16 bits in `005d1028` and the product in `00655a0c`), uses the high bits to index the service table `005e8b10`, and stores the selected service object in `arg[0xed4]`.
- Reads `arg[0xed4]`'s float `+0xec0`, derives a scale from the second random product (`*5*5*5*8`, masked to 0xffff0000), and compares it with `0x1f40000` (`setge`). A float compare against `005b23f8` decides whether to negate before comparing against `005b2408`; on failure the `+0xeb0` word of the service object overrides the scale.
- Loop over `application_active_player_count_005e8b58` entries of `005e8b88` (index `(cursor + offset) % count`). Skips entries equal to `arg`, equal to `arg[0xed4]`, or whose `+0x52c` word has bit 9 clear. Otherwise it calls `004817d0(road, -1, key, key)`, reads three floats from the geometry array at `road[0xc] + 0x50*index`, computes a weighted distance against the entry's `+0x330`/`+0x338`, and when it is below `005b25cc` and `0040e6e0`'s float estimate is not positive it installs the entry as `arg[0xed4]`.
- Finally it updates the random state once more, derives the `[arg+0xeb0]` sign from `0x1f40000` (with an override from `flag_005e7544`/`global_00657430`), mirrors it into `[arg+0xeac]`, calls `004817d0` again with the updated key, writes the chosen 16-bit index to `arg[8]`, and formats a diagnostic through the no-op `startup_service_noop_00516950`.

The requested mangling matches the body: one stack argument, plain `ret`.

## State ownership

Fourteen data cells; none has a canonical `porsche/` declaration.

- `005d102c`: `session_random_multiplier_005d102c` (dominant, 25); alternatives `session_cell_`, `startup_random_hi_`, `random_state_`, `seed_`, `word_`.
- `005d1028`: `session_random_state_005d1028` (dominant, 25); same alternative set.
- `00655a0c`: `session_random_product_00655a0c` (dominant, 25); same alternative set.
- `00628bc0`: `track_road_data_00628bc0` (dominant, 69); alternatives `data_`, `table_`, `startup_render_context_`, `object_table_`.
- `005e8ab8`: `data_005e8ab8` (dominant, 5) versus `player_service_count_005e8ab8` (3).
- `005e8b10`: `data_005e8b10[]` (2) versus `player_service_objects_005e8b10[]` (2), a tie; declared as an array because the body indexes it as a table base.
- `005e8b88`: `frame_reset_order_table_005e8b88[9]` (dominant, 4); alternative `data_005e8b88[]`. Size 9 follows `frame_reset_service_861.hpp`.
- `005b23f8`: `rectangle_zero_005b23f8` (dominant, 109); eleven alternatives including `data_`, `const_`, `float_`, `constant_`.
- `005b2408`: `session_cell_005b2408` (2) versus `data_005b2408` (2), a tie.
- `005b2468`: `audio_coded_quarter_005b2468` (dominant, 35); alternatives `float_`, `session_cell_`, `constant_`, `data_`.
- `005b25cc`: no source-level spell; named `threshold_005b25cc` here.
- `005e8b58`: `application_active_player_count_005e8b58` (17).
- `005e7544`: `flag_005e7544` (2).
- `00657430`: `global_00657430` (5).
- `005cc168` is a read-only string immediate passed to the no-op callee; it is left as a literal, like the other rodata immediates.

Callees:

- `004817d0`: canonical build name `track_segment_advance_004817d0(void*,void*,int,int,int)`; the build also contains a `short` return variant (`YIF`). Declared with the `int` variant. ABI reconciliation 2026-12-24: this packet had declared the three stack arguments as `void*`, so it requested `YIHPAX0000`; the header and fixture stub now use `int` and request `YIHPAX0HHH`, matching the Run1011 provider.
- `0040e6e0`: canonical build name `startup_403e40_call_0040e6e0(unsigned int,unsigned int)` returning float.
- `00516950`: canonical `startup_service_noop_00516950()` from `startup_service_516950.hpp`; its body is a single `ret`, and the call site's four pushed arguments are cleaned by the caller.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-layer-407290-1558/007/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **11/11 mutations detected**.

Each case fills the arena with a deterministic argument/service/road/geometry/entry graph, invokes the original page (4 calls and 31 data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, the written scalar cells, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios rotate the random state, the table multiplier, the player count (including 0), the entry gate bit, the threshold and the service floats.

Mutants kept: gate limit `0x1f40000` -> `0x1f4000`; entry mask `test dh,1` -> `test dh,2`; weight shift `shl ecx,5` -> `shl ecx,4`; blend branch `jne` -> `je`; entry word store `[esi+8]` -> `[esi+0xa]`; index scale `add eax,0x3c` -> `0x3d`; index multiply `imul eax,ebx` -> `imul eax,edi`; index match `cmp eax,edi` -> `cmp eax,ebx`; fallback index `mov eax,2` -> `mov eax,3`; x87 limit branch `jge` -> `jl`; loop start `[esp+0x14],0` -> `,1`.

Attempts 001-004 are preserved. 001-002 crashed because the two indexed cells are table bases: declaring them as scalar pointers made `[eax*4 + cell]` read the variable's neighbourhood instead of the table, and the first fix still filled an arena copy rather than the global arrays. 003 proved the base body and stopped at `self-compare`; the non-material controls `self-compare`, `distance-threshold` and `division-sign` were dropped after local pre-validation instead of being kept as false controls. 004 passed with packet-local `callee_` names for the two callees; 005 repeats the proof after renaming them to the canonical build symbols `track_segment_advance_004817d0` and `startup_403e40_call_0040e6e0`. 006 is an earlier PASS with the `void*` argument spelling; 007 repeats it after the argument types were corrected to `int`.

## Admission

Admission would expose no unowned callee: all three have build names (`004817d0`, `0040e6e0`) or a canonical declaration (`00516950`); `004817d0` and `00516950` also have registry owners, while `0040e6e0` has a build definition but no registry entry. All fourteen data cells remain unowned. No startup or gameplay acceptance.

ABI reconciliation 2026-12-24: the local `0040e6e0` declaration and fixture stub now use the canonical provider spelling `float __cdecl startup_403e40_call_0040e6e0(std::uint32_t, std::uint32_t)` (Run1395) instead of `void*, void*`; the machine ABI is unchanged (two stack dwords, plain `ret`, float in `ST0`). Attempt 006 re-proves the packet (`local/experiments/v2-startup-layer-407290-1558/006/receipt.json`, PASS, 11/11 mutations).
