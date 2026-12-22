# Run1526: startup-layer row quadrant select 0049abc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the frame object and its row source in the arena and owns one data cell. There are no callees. Attempt 002: **3 mutations detected**.

## Recovered behavior

`void __cdecl startup_frame_call_0049abc0(void* object)`. When `object[0x52c] & 0x80` is clear it reads the row count from `[object[0x74c] + 0xf8]`, stores it at `object[0x32c]`, copies that many 12-byte rows from `[object[0x74c]] + 0xfc` to `object[0x8c]`, bubble-sorts them by comparing `row[0x10]` against `row[4]`, then walks the first four sorted rows and, for each, tests the sign of `row[0]` and `row[8]` against `rectangle_zero_005b23f8` to place it in one of four quadrants held in a stack buffer. Finally it copies the twelve selected dwords back over `object[0x8c]`. The `0x80` flag path returns without touching memory.

The requested mangling `?startup_frame_call_0049abc0@porsche@@YAXPAX@Z` (`void __cdecl(void*)`) is kept exactly; `dumpbin /symbols` confirms it.

## State ownership

- Existing data owner reused: `rectangle_zero_005b23f8` (Run382).
- The body writes only the arena-backed object; the fixture compares the whole arena.
- No `functions.json` entry or `body_ranges` overlap for `0049abc0`.

### Data-cell owner conflicts (multiple spellings)

- `005b23f8`: `rectangle_zero_` (143 files, chosen), `audio_voice_zero_`, `const_`, `constant_`, `data_`, `float_`, `float_zero_`, `kConst_`, `mix_zero_`, `session_cell_`, `startup_frame_zero_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `DAT_`.

No cell had two definitions in one translation unit; the conflicts are alternate names for the same original address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-49abc0-1526/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the flag byte, the row count and every source row, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: quadrant loop count 4 -> 3; sort compare `jl` -> `jle`; selected copy length 12 -> 11 dwords.

Attempt 001 is preserved: the fixture did not compile because an empty `PatchCall` array is invalid; the generated table now emits a null sentinel entry.

## Admission

No callee. No new data owner.
