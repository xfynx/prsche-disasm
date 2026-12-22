# Run1522: startup-layer track row bit range 0040ebb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object, the track record and its segment array in the arena. There are no callees. Attempt 002: **3 mutations detected**.

## Recovered behavior

`void __cdecl callee_0040ebb0(void* object)`. It reads the flag byte at `object[0xecc]` and always clears `object[0xea8]`. When bit `4` is set it returns immediately. Otherwise it uses the signed 16-bit id at `object+8` to index segments at `track[0xc] + id*0x50`, takes the `+0x48`/`+0x4c` float selected by the sign of `object[0xed0]`, converts both `object[0xed0]`-relative values through the float scale table at `005e7550` and the `0.5f` constant at `005b23f0`, clamps each result to `2..11`, stores the first at `object[0x1020]`, and then, when both are in `0..13` and the second is not greater, sets bits `[ecx..eax]` in `object[0xea8]`.

The requested mangling `?callee_0040ebb0@porsche@@YAXPAX@Z` (`void __cdecl(void*)`) is kept exactly; `undname` confirms it.

## State ownership

- Existing data owners reused: `rectangle_zero_005b23f8` (Run382, `0.0f`), `render_surface_half_005b23f0` (Run511, `0.5f`), `track_road_data_00628bc0` (Run664).
- New data owner (no definition anywhere): `startup_index_scale_005e7550` (`.bss` float table read as `[index*4+base]`).
- No `functions.json` entry or `body_ranges` overlap for `0040ebb0`.

### Data-cell owner conflicts (multiple spellings)

- `005b23f8`: `rectangle_zero_005b23f8` (134 files, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.
- `005b23f0`: `render_surface_half_005b23f0` (55 files, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `orig_rdata_`, `raw_`, `session_cell_`, `startup_const_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`, `DAT_`.
- `00628bc0`: `track_road_data_00628bc0` (84 files, chosen), `data_`, `object_table_`, `startup_render_context_`, `table_`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40ebb0-1522/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the skip bit, the signed id (including a negative one), the two object distances, the track segment floats and the x87 control word, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: skip-flag mask `4` -> `8`; center subtract `fsub [edx+0x538]` -> `fadd`; row store `[edx+0x1020]` -> `[edx+0x1024]`.

Attempt 001 is preserved: it diverged on the used return register because `call eax` left a different function address in `eax` before a body that only writes `al`; the final fixture clears `eax` and calls through the volatile `edx`.

## Admission

No new callee. New data owner: `startup_index_scale_005e7550`.
