# Run1550: startup-layer entry interpolation 004075a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the road-data table, the comparator word, the LCG cells, the product and two readonly scalars with proof-only transport. Attempt 002: 4 mutations detected.

## Recovered behavior

One 234-byte body at `004075a0..00407689`, requested and kept as `?callee_004075a0@porsche@@YAXPAX@Z` (`void __cdecl callee_004075a0(void* object)`). It sign-extends the word at `object+8`, uses it as a `0x50`-byte entry index into the table reached through `track_road_data_00628bc0`, and picks entry field `+0x4c`/`+0x3c` when `object[0xeb0]` equals `value_005e753c`, otherwise `+0x48`/`+0x38`. It then advances the 16-bit LCG (`product = multiplier*state`, `state = product & 0xffff`, `next = ((product>>8 & 0xffff) * entry)>>16 + 1`), stores the new state and product, and interpolates into `object+0xeb4` with `0.25f` (equal branch) or `0.5f` (other branch). Finally it accumulates `object+0xec8` into `object+0xeb4` and stores the sum again into `object+0x1074`. The x87 stack depth differs by branch (one live value versus none).

## State ownership

No data cell has a registry or canonical-header owner; the packet header owns the proof-only spellings and the README records the alternatives found in the tree.

- `00628bc0`: `track_road_data_00628bc0` (`void*`), chosen by Run1542. Conflicts: `table_00628bc0`, `data_00628bc0`, `startup_render_context_00628bc0`, `object_table_00628bc0`.
- `005e753c`: `value_005e753c` (`std::uint32_t`). No conflicting spelling found.
- `005d102c`: `session_random_multiplier_005d102c`. Conflicts: `seed_005d102c`, `word_005d102c`, `session_cell_005d102c`, `startup_random_hi_005d102c`, `random_state_005d102c`.
- `005d1028`: `session_random_state_005d1028`. Conflicts: `word_005d1028`, `seed_005d1028`, `session_cell_005d1028`, `startup_random_lo_005d1028`, `random_seed_005d1028`.
- `00655a0c`: `session_random_product_00655a0c`. Conflicts: `word_00655a0c`, `session_cell_00655a0c`, `startup_random_result_00655a0c`, `random_value_00655a0c`, `value_00655a0c`.
- `005b2468`: `audio_coded_quarter_005b2468` (`const float`, `0.25f`). Conflicts: `float_005b2468`, `session_cell_005b2468`, `data_005b2468`, `constant_005b2468`.
- `005b23f0`: `render_surface_half_005b23f0` (`const float`, `0.5f`). Conflicts: `data_005b23f0`, `const_005b23f0`, `session_cell_005b23f0`, `float_005b23f0`, `audio_voice_selector_scale_005b23f0`, `constant_005b23f0`, `startup_const_005b23f0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-4075a0-1550/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.

Twenty scenarios cross four x87 control words with entry indices 0-8, both table rows and both sides of the selector comparison, varied LCG seeds and multipliers, and finite entry floats. Each case compares the whole arena, the three mutable LCG globals, EAX, stack balance, nonvolatile registers, x87 control/status/top and both live 80-bit registers. Twelve data relocations are patched from `0x006` to `0x0c1`; the body has no calls.

Mutants kept: index stride `eax*4` -> `eax*2`; branch select `jne` -> `je`; entry float `[eax+0x4c]` -> `[eax+0x48]`; LCG shift `sar eax, 0x10` -> `sar eax, 0x8`; accumulator `fsubp` -> `faddp`.

Attempt 001 is preserved: MSVC rejected the generator's `fsubp st(1)` spelling; the source now writes `fsubp st(1),st`.

## Admission

No callees. Admission would expose the seven data cells above, none of which has a registry or canonical-header owner. No startup or gameplay acceptance.
