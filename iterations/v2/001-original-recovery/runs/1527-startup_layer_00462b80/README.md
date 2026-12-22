# Run1527: startup-layer slot blend update 00462b80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) owns the 0x54-stride slot table, three frame words and eight scalar cells. There are no callees. Attempt 002: **3 mutations detected**.

## Recovered behavior

`void __cdecl startup_slot_update_00462b80(unsigned int slot, float value)`. It early-returns when `frame_reset_word_00606a98` is set together with `fe_loop_word_00606870` cleared, or when `entry_fe_frame_word_00606ad4` is set. For a live slot it computes `entry = 00627eb4 + slot * 0x54` and either blends `value`, the entry scale and the entry limit into a ratio (clamped against `startup_slot_limit_005b3c9c`, `_DAT_005b24a8` and `session_outer_threshold_005b23f4`), or, when the entry is inactive, rescales the cached value toward `audio_resampler_scalar_005b2750` / `startup_slot_floor_005b3f78` and updates `entry.cached_24`, `entry.result_28` and `entry.scale_04`. `render_surface_half_005b23f0`, `startup_slot_scale_005b3f70` and `rectangle_zero_005b23f8` participate in the comparisons.

The requested mangling `?startup_slot_update_00462b80@porsche@@YAXIM@Z` (`void __cdecl(unsigned int, float)`) is kept exactly; `dumpbin /symbols` confirms it.

## State ownership

- Existing owners reused: `frame_reset_word_00606a98` (Run1186), `fe_loop_word_00606870` (Run692), `entry_fe_frame_word_00606ad4` (Run702), `render_surface_half_005b23f0` (Run1007), `rectangle_zero_005b23f8` (Run382), `audio_resampler_scalar_005b2750` (Run553, `std::uint64_t`), `_DAT_005b24a8` (Run221), `session_outer_threshold_005b23f4` (Run1006).
- New owners minted: `startup_slot_table_00627eb4` (the 0x54-stride table; entry fields `flag_00`, `scale_04`, `active_08`, `limit_0c`, `value_10`, `step_14`, `cached_24`, `result_28`, `bound_44`), `startup_slot_scale_005b3f70`, `startup_slot_limit_005b3c9c`, `startup_slot_floor_005b3f78`.
- The body reads the three frame words and writes only the slot table; the fixture compares the whole table, the frame words and surrounding memory.
- No `functions.json` entry or `body_ranges` overlap for `00462b80`.

### Data-cell owner conflicts (multiple spellings)

- `00606a98`: `frame_reset_word_` (28, chosen), `data_`, `flag_`.
- `00606870`: `fe_loop_word_` (24, chosen), `flag_`.
- `00606ad4`: `entry_fe_frame_word_` (22, chosen), `flag_`.
- `00627eb4` and its fields: no spelling anywhere before this run; new owner.
- `005b3f70`, `005b3c9c`, `005b3f78`: only Ghidra `DAT_` names before this run; new owners.
- `005b2750`: `audio_resampler_scalar_005b2750` (Run553, chosen), `d_`, `data_`, `DAT_`.
- `005b24a8`: `_DAT_` (125, chosen), `audio_voice_one_`, `audio_voice_ratio_limit_`, `const_`, `data_`, `float_`, `float_one_`, `kConst_`, `mix_unit_`, `orig_rdata_`, `session_cell_`, `session_scale_`, `startup_const_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`.
- `005b23f4`: `session_outer_threshold_` (Run1006, chosen), `const_`, `constant_`, `DATA_`, `DAT_`.
- `005b23f0`: `render_surface_half_` (Run1007, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `DATA_`, `RAW_`, `RDATA_`, `BODY_`, `DAT_`.
- `005b23f8`: `rectangle_zero_` (143, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.

No cell had two definitions in one translation unit; the conflicts are alternate names for the same original address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-462b80-1527/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the slot table and surrounding arena deterministically, varies the slot index, the float argument, the three frame words and every named table field, invokes the original page and the C++ body with identical arguments, and compares the full slot table, the frame words, surrounding memory, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: slot stride `shl 5` -> `shl 4`; ratio `fdiv` -> `fmul`; active guard `je` -> `jne`.

Attempt 001 is preserved: it failed to compile because `fsubrp st(1)` is not valid MASM; the three sites were written as `fsubrp st(1),st` before attempt 002.

## Admission

No new callee. New data owners are listed above.
