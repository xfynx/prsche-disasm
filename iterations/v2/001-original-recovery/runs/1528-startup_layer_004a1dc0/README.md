# Run1528: startup-layer slot ratio 004a1dc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs both pointer arguments in the arena and owns eleven data cells. One callee is a logged endpoint returning a deterministic double. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl symbol_004a1dc0(void* object, void* state, unsigned int mode)`. It reads `global_006573f8` and the state scale at `state[0x98]`, folds it with `render_surface_half_005b23f0` or `const_005b25e8`, compares against `rectangle_zero_005b23f8` and the state field at `[0x90]`, multiplies by `audio_coded_quarter_005b2468`, calls `ff_effect_calc_road_00493980(object)`, scales the returned double by `startup_scale_005b3284` and `_DAT_005b24a8`, and updates the state accumulators `state[0xb8]`, `state[0x90]` and `state[0x98]`. The object fields `[0x558]`, `[0x760]`, `[0xda8]`, `[0xdb8]`, `[0xd82]`, `[0xd7f]` and `[0xdc0]` select between the blend and the clamped paths; `startup_divisor_table_005d0f58`, `startup_heading_limit_005b2638`, `data_005b240c` and `sky_select_three_005b2600` are the remaining scalars.

The requested mangling `?symbol_004a1dc0@porsche@@YAXPAX0I@Z` (`void __cdecl(void*, void*, unsigned int)`) is kept exactly; `dumpbin /symbols` confirms it.

## State ownership

- Existing owners reused: `global_006573f8` (`source/recovered/Porsche.exe/application_globals.cpp`), `render_surface_half_005b23f0` (Run1007), `rectangle_zero_005b23f8` (Run382), `const_005b25e8` (Run1007), `audio_coded_quarter_005b2468` (Run552/Run1406), `startup_scale_005b3284` (Run1398), `_DAT_005b24a8` (Run221), `startup_divisor_table_005d0f58` (Run1515), `data_005b240c` (Run1282), `sky_select_three_005b2600` (Run917), `ff_effect_calc_road_00493980` (Run819, canonical `double __cdecl(const void*)`).
- New owner minted: `startup_heading_limit_005b2638`.
- The body writes the arena-backed state object only; the fixture compares the whole arena, the callee log and the data cells.
- No `functions.json` entry or `body_ranges` overlap for `004a1dc0`.

### Data-cell owner conflicts (multiple spellings)

- `006573f8`: `global_006573f8` (chosen), `DAT_006573f8`.
- `005b25e8`: `const_` (9, chosen), `float_` (6), `session_cell_`, `DAT_`.
- `005b3284`: `startup_scale_` (18, chosen), `const_`, `data_`, `float_`, `orig_rdata_`, `session_cell_`, `DAT_`.
- `005d0f58`: `startup_divisor_table_005d0f58` (Run1515, chosen), `DAT_`.
- `005b2638`: only Ghidra `DAT_` before this run; new owner.
- `005b240c`: `data_` (9, chosen), `const_` (3), `DAT_`.
- `005b2600`: `sky_select_three_` (29, chosen), `audio_voice_three_`, `data_`, `BODY_`, `DATA_`, `DAT_`.
- `005b23f0`: `render_surface_half_` (Run1007, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `DATA_`, `RAW_`, `RDATA_`, `BODY_`, `DAT_`.
- `005b23f8`: `rectangle_zero_` (143, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.
- `005b2468`: `audio_coded_quarter_` (38, chosen), `DATA_`, `RDATA_`, `BODY_`, `constant_`, `data_`, `float_`, `kConst_`, `session_cell_`, `witness_`, `DAT_`.
- `005b24a8`: `_DAT_` (125, chosen), `audio_voice_one_`, `audio_voice_ratio_limit_`, `const_`, `data_`, `float_`, `float_one_`, `kConst_`, `mix_unit_`, `orig_rdata_`, `session_cell_`, `session_scale_`, `startup_const_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`.

No cell had two definitions in one translation unit; the conflicts are alternate names for the same original address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-4a1dc0-1528/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies both argument objects, the mode word, the global flag and every named data cell, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the ordered callee log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: global guard `je` -> `jne`; unit subtraction `fsubr` -> `fsub`; road scale `fmul` -> `fadd`.

## Admission

No new callee: `00493980` is owned by Run819. New data owner: `startup_heading_limit_005b2638`.
