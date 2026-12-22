# Run1525: startup-layer frame row selection 0049a900

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the frame object and two vector buffers in the arena and owns four data cells. Two callees are logged endpoints. Attempt 002: **3 mutations detected**.

## Recovered behavior

`void __cdecl startup_frame_call_0049a900(unsigned int frame, unsigned int vec, unsigned int out)`. It first rejects the fast path when `frame[0x3a0] <= const_005b4a0c` or `frame[0x52c] & 0x80` is set, otherwise walks four rows starting at `frame[0x1dc]`: each 12-byte row is fed through `vec3_sub_batch_00532330(1, row, out, scratch)` and `vec3_dot_00532910(scratch, vec)`, and the dot product is folded into the running maxima held in four stack slots. It combines those maxima with `audio_coded_quarter_005b2468` and `render_surface_half_005b23f0` and stores two results at `frame[0x424]` and `frame[0x428]`. The slow path repeats the same row walk over `frame[0x32c]` rows and scales by `session_tick_scalar_005b2680`. Both paths return with the stack cleaned and the frame's `[0x424]`/`[0x428]` fields updated.

The requested mangling `?startup_frame_call_0049a900@porsche@@YAXIII@Z` (`void __cdecl(unsigned int, unsigned int, unsigned int)`) is kept exactly; `dumpbin /symbols` confirms it.

## State ownership

- Existing data owners reused (no new owners): `const_005b4a0c` (Run1433), `audio_coded_quarter_005b2468` (Run552/Run1406), `render_surface_half_005b23f0` (Run1007), `session_tick_scalar_005b2680` (Run1007).
- Existing callee owners reused: `vec3_dot_00532910` (Run849, canonical `float __cdecl(const float*, const float*)`). `vec3_sub_batch_00532330` has no registry owner but is a shared recovered name (33 files); admission would expose it.
- The body writes only the arena-backed frame; the fixture compares the whole arena, both globals-free x87 registers and the ordered callee log.
- No `functions.json` entry or `body_ranges` overlap for `0049a900`.

### Data-cell owner conflicts (multiple spellings)

- `005b4a0c`: `const_005b4a0c` (Run1433, chosen), `DAT_005b4a0c` (Ghidra globals export).
- `005b2468`: `audio_coded_quarter_005b2468` (38 files, chosen), `DATA_005B2468`, `DAT_005b2468`, `RDATA_005B2468`, `BODY_005B2468`, `constant_`, `data_`, `float_`, `kConst_`, `session_cell_`, `witness_`.
- `005b23f0`: `render_surface_half_005b23f0` (Run1007, chosen), `audio_voice_selector_scale_`, `const_`, `constant_`, `data_`, `float_`, `kConst_`, `DATA_005B23F0`, `RAW_005B23F0`, `RDATA_005B23F0`, `BODY_005B23F0`, `DAT_005b23f0`.
- `005b2680`: `session_tick_scalar_005b2680` (Run1007, chosen), `data_`, `DATA_005B2680`, `RAW_005B2680`, `DAT_005b2680`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-49a900-1525/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the frame scalars, mode byte, row count and row values, and the two vector buffers, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the return register, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: row pass count 4 -> 3; final half-scale `fmul` -> `fadd`; first mode-guard `jne` -> `je`.

Attempt 001 is preserved: its third mutation anchor was not unique, so no build was recorded.

## Admission

Unowned callee admission would expose: `00532330` (`vec3_sub_batch_00532330`). `00532910` is owned by Run849.
