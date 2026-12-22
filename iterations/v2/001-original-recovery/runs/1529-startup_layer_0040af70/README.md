# Run1529: startup-layer view limits 0040af70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the pointer argument in the arena and owns thirteen data cells. Attempt 004: **2 mutations detected**.

## Recovered behavior

`void __cdecl callee_0040af70(void* object)`. It reads the flag word `object[0x52c]` and clears `object[0xeb8]`. With bit 0x20 set it either takes the short path (byte `object[0xecc] & 2`) that folds `object[0x109c]` by `startup_flag_005cc358`, clamps against `_DAT_005b24a8`, stores `object[0x108c]` and `object[0x84]`, then scales by `object[0x108c]` and `object[0xeb0]` into `object[0xeb8]`/`[0xebc]`, or it quantizes the value at `object[0xed4][0xec0]` through the threshold ladder `startup_const_005b2554`, `startup_bound_005b2650`, `startup_const_005b2410`, `startup_bound_005b264c`, `startup_bound_005b2648`, scales by `object[0xeec]` and `object[0x1018]`, and finally compares against `startup_const_005b2430` before multiplying by `object[0xeb0]`. With bit 0x10 instead of 0x20 it repeats the same ladder for the `object[0x10]`-seeded value using `startup_bound_005b2660` and `global_00657430`. With neither bit it returns immediately. It is `__cdecl` with one argument (three plain `ret`s).

The requested mangling `?callee_0040af70@porsche@@YAXPAX@Z` (`void __cdecl(void*)`) is kept exactly; `dumpbin /symbols` confirms it.

## State ownership

- Existing data owners reused: `rectangle_zero_005b23f8` (Run382), `_DAT_005b24a8` (Run221), `startup_flag_005cc358`, `global_00657430` (`application_globals.cpp`).
- New owners minted: `startup_const_005b2410`, `startup_const_005b2430`, `startup_const_005b2554`, `startup_bound_005b2648`, `startup_bound_005b264c`, `startup_bound_005b2650`, `startup_bound_005b2654`, `startup_bound_005b2658`, `startup_bound_005b2660`.
- The body writes only the arena-backed object; the fixture compares the whole arena, the return register and the x87 state.
- No `functions.json` entry and no `body_ranges` overlap for `0040af70`. The automatic index body is 945 bytes; 234 instructions decode and the last `ret` ends at `0040b321`, exactly the index end, with no jump leaving the range.

### Data-cell owner conflicts (multiple spellings)

- `005b23f8`: `rectangle_zero_005b23f8` (44 header spellings, chosen), `data_`, `const_`, `float_`, `constant_`, `session_cell_`, `DAT_005b23f8`.
- `005b24a8`: `_DAT_005b24a8` (35, chosen), `data_`, `session_scale_`, `startup_const_`, `const_`, `audio_voice_one_`, `audio_voice_ratio_limit_`, `float_`, `float_one_`, `kConst_`, `mix_unit_`, `orig_rdata_`, `session_cell_`, `startup_vtable_float_`, `BODY_`, `DATA_`, `RAW_`, `RDATA_`.
- `005cc358`: `startup_flag_005cc358` (3, chosen), `DAT_005cc358`.
- `00657430`: `global_00657430` (`application_globals.cpp`, chosen; also `REVERSE` in the `fe_tables.inc` display table), `DAT_00657430`.
- `005b2410` (40.0), `005b2430` (8.888889), `005b2554` (13.333333), `005b2648` (71.111114), `005b264c` (55.555557), `005b2650` (26.666666), `005b2654` (8.9), `005b2658` (13.4), `005b2660` (16.5): only Ghidra `DAT_` before this run; new owners.

No cell had two definitions in one translation unit; the conflicts are alternate names for the same original address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-layer-40af70-1529/004/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case fills the arena deterministically, varies the flag word bits, the guard byte, the object scalars, the dereferenced sub-object value and `global_00657430`, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: major guard `je` -> `jne`; integer scale `fimul` -> `fiadd`.

Attempts 001-003 are preserved: 001 had a zero-length call-patch array, and in 002/003 the extra non-material mutants (`seed-constant`, `entry-constant`) survived and were dropped.

## Admission

No callee (the body makes no calls). New data owners: `startup_const_005b2410`, `startup_const_005b2430`, `startup_const_005b2554`, `startup_bound_005b2648`, `startup_bound_005b264c`, `startup_bound_005b2650`, `startup_bound_005b2654`, `startup_bound_005b2658`, `startup_bound_005b2660`.
