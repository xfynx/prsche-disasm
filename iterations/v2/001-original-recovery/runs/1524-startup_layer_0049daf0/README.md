# Run1524: startup-layer track row selection 0049daf0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object and its track record in the arena and owns eleven data cells. There are no callees. Attempt 007: **3 mutations detected**.

## Recovered behavior

`void __cdecl symbol_0049daf0(void* object)`. It advances the session random state: `product = multiplier * state`, stores `product` at `00655a0c`, keeps only the low 16 bits back in `005d1028`, and scales `(product >> 8) & 0xffff` into a float. It then reads the track record at `object[0x760]` and the mode byte `object[0xd82]`. When the signed mode byte is below `2` it returns without touching the selection bytes. Otherwise it derives row values from the track scale `[0x94]`, the row arrays at `[0x60]`/`[0x168]` and the index at `[0x50]`, compares them against `object[0xdb4]`, `object[0xdc0]`, `object[0xd60]` and `object[0x35c]` plus the float constants at `005b23f8`, `005b23f0`, `005b2604`, `005b253c`, `005b25e8`, `005b24e8`, `005b2480` and `00628fb0`, and updates the mode/selection bytes `object[0xd81]`, `object[0xd82]`, `object[0xd83]` and `object[0xd84]`.

The requested mangling `?symbol_0049daf0@porsche@@YAXPAX@Z` (`void __cdecl(void*)`) is kept exactly; `undname` confirms it.

## State ownership

- Existing data owners reused (no new owners): `rectangle_zero_005b23f8` (Run382), `render_surface_half_005b23f0` (Run511), `session_scale_005b2604`, `_DAT_005b253c` (Run468), `const_005b25e8`, `session_tick_scalar_005b24e8` (Run1007), `data_005b2480`, `float_00628fb0`, `session_random_state_005d1028`, `session_random_multiplier_005d102c` and `session_random_product_00655a0c` (Run851).
- The body writes `005d1028`, `00655a0c` and object fields; the fixture compares those globals and the whole arena.
- No `functions.json` entry or `body_ranges` overlap for `0049daf0`.

### Data-cell owner conflicts (multiple spellings)

- `005b23f8`: `rectangle_zero_` (134 files, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.
- `005b23f0`: `render_surface_half_` (55, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `orig_rdata_`, `raw_`, `session_cell_`, `startup_const_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`, `DAT_`.
- `005b2604`: `session_scale_` (15, chosen), `data_`, `float_`, `session_cell_`, `DATA_`, `DAT_`.
- `005b253c`: `_DAT_` (13, chosen), `data_`, `float_`, `kConst_`, `startup_speed_scale_`, `session_cell_`, `RAW_`, `BODY_`.
- `005b25e8`: `const_` (6, chosen), `float_` (6), `session_cell_`, `DAT_`.
- `005b24e8`: `session_tick_scalar_` (Run1007, chosen), `const_`, `data_`, `float_`, `session_cell_`, `RAW_`, `DAT_`.
- `005b2480`: `data_` (12, chosen), `float_`, `DAT_`.
- `00628fb0`: `float_` (6, chosen), `session_cell_` (6), `DAT_`.
- `005d1028`: `session_random_state_` (23, chosen), `random_seed_`, `seed_`, `session_cell_`, `startup_random_lo_`, `word_`, `DATA_`, `DAT_`.
- `005d102c`: `session_random_multiplier_` (23, chosen), `random_state_`, `seed_`, `session_cell_`, `startup_random_hi_`, `word_`, `DATA_`.
- `00655a0c`: `session_random_product_` (23, chosen), `random_value_`, `session_cell_`, `startup_random_result_`, `value_`, `word_`, `DAT_`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-layer-49daf0-1524/007/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the mode byte, track index and row values, the object scalars, the random state and the x87 control word, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the return register, the two written globals, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: random mask `0xffff` -> `0xff`; `imul` source state -> multiplier; `jl` -> `jge` on the mode guard.

Attempts 001-006 are preserved: `matrix-scale-cell`, `clamped-index-base`, `branch-flag-store` and `selected-row-store` were dropped as non-material (their paths are not reached, or the result is re-clamped before it is observed), and the final scenario set adds an explicit row-store case.

## Admission

No new callee or data owner.
