# Run1521: startup-layer item gate 004704e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver and its argument object in the arena, stubs three callees and owns three data cells. Attempt 007: **3 mutations detected**.

## Recovered behavior

`unsigned int __fastcall startup_item_test_004704e0(void* self, void* unused_edx, void* object)` (the requested mangling `?startup_item_test_004704e0@porsche@@YIIPAX00@Z` is kept exactly; `undname` gives `unsigned int __fastcall(void *,void *,void *)`). It first asks `startup_item_predicate_004706c0(self, object)`; when that returns `1` it inspects the 3-float vectors at `self+0xc8` and `self+0xbc`. Each all-zero vector short-circuits to a set flag, otherwise it computes the dot product against `object+0x37c` / the vector at `object+0x33c` (normalized when zero, else replaced by the axis vector `(0,1,0)`) and compares with `0.5f`. When the flag is set it finally compares `self+0x90` with `object+0x35c + 0.1f` and `self+0x94 + 0.1f` with `object+0x35c`, returning `1` only when both comparisons pass, else `0`.

## State ownership

- `startup_item_predicate_004706c0` is a new unowned callee (`__fastcall` thiscall shape, `ret 4`; admission would expose it).
- Existing callees reused: `vec3_dot_00532910` (Run849) and `vec3_normalize_005328d0` (Run913).
- Existing data owners reused: `rectangle_zero_005b23f8` (Run382), `render_surface_half_005b23f0` (Run511), `session_scale_005b2604`.
- No `functions.json` entry or `body_ranges` overlap for `004704e0`.

### Data-cell owner conflicts (multiple spellings)

- `005b23f8`: `rectangle_zero_` (134 files, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.
- `005b23f0`: `render_surface_half_` (55, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `orig_rdata_`, `raw_`, `session_cell_`, `startup_const_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`, `DAT_`.
- `005b2604`: `session_scale_` (15, chosen), `data_`, `float_`, `session_cell_`, `DATA_`, `DAT_`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-layer-4704e0-1521/007/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the two receiver vectors, the argument vectors and scalars, the predicate result and the x87 control word, invokes the original page (all four calls patched to endpoint stubs) and the C++ body with identical arguments, and compares the whole arena, the return register, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: predicate result test `cmp al,1` -> `cmp al,2`; first vector slot `[esp+0xc]` -> `[esp+0x10]`; first vector third word `[esp+0x14]` <- `ecx`.

Attempts 001-005 are preserved AV failures: first the body's `ret 4` was double-cleaned by the harness, then `004706c0` was stubbed as `__cdecl` although the original is thiscall-shaped and cleans its own stack argument. Attempt 006 kept the correct `__fastcall` stub but an `axis-vector-constant` mutant was not material; attempt 007 replaced it.

## Admission

Unowned callee exposed: `004706c0`. No new data owner.
