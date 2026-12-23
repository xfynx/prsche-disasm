# Run1650: startup layer 0040eb20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 138-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 8 mutations detected.

One 138-byte body at `0040eb20..0040ebaa`, the requested `?startup_40eb20_call_0040eb20@porsche@@YAHHM@Z` (`int __cdecl startup_40eb20_call_0040eb20(int, float)`). [Scope evidence](scope-evidence.json) pins all 45 instructions, the body hash, four absolute operands and both exits.

## Recovered behavior

Selects one of two floats from a table indexed by the integer argument: if the float argument is not below the global threshold at `005b23f8`, it loads `[[00628bc0]+0xc][arg*0x50+0x48]` and seeds a selector with 6; otherwise it loads `+0x4c` and seeds it with 7. It converts the loaded float to an index, multiplies `005e7550[index]` by the float argument, converts back to an integer, adds it to the selector and clamps the sum into `[2, 11]`. The two branches differ only in the table offset and the selector. It reads neither ECX nor EDX; no memory outside its own stack frame is written.

## ABI

The requested mangling is `__cdecl` returning `int` with `(int, float)`. The body reads both arguments from the stack (`[ebp+8]`, `[ebp+0xc]`) and returns with plain `ret`s, so the callers clean the arguments and the request is confirmed. `dumpbin /symbols` of the compiled body object shows `?startup_40eb20_call_0040eb20@porsche@@YAHHM@Z` (`int __cdecl porsche::startup_40eb20_call_0040eb20(int,float)`). The spelling matches the Run1551 declaration in `startup_layer_004036f0_1551.hpp`.

## State ownership

- Float cell `005b23f8`: **owner conflict recorded.** The admitted `porsche_game_entry_bridges.lib` contains `?audio_voice_zero_005b23f8@porsche@@3MA` (float, defined), `?rectangle_zero_005b23f8@porsche@@3MB` (float const, defined), and references to `float_zero`, `constant_`, `const_`, `startup_frame_zero` and `session_cell_005b23f8` (`unsigned char*`) spellings of the same address. This run binds the exact 4-byte cell as `float` because the body only loads it as a float operand.
- Pointer cell `00628bc0`: **owner conflict recorded.** Both `?track_road_data_00628bc0@porsche@@3PAXA` (`void*`) and `?object_table_00628bc0@porsche@@3PAXA` (`void*`) are defined in the admitted libs, alongside `?startup_render_context_00628bc0@porsche@@3IA` (`unsigned int`), `?data_00628bc0@porsche@@3PAIA` (`unsigned int*`) and `?table_00628bc0@porsche@@3PAXA`. This run declares `void* track_road_data_00628bc0` and dereferences it as a pointer to a structure whose `+0xc` field is a float pointer.
- Table `005e7550`: **owner conflict recorded.** `?data_005e7550_group@porsche@@3UStartupReciprocalGroup@1@A` (Run1136, struct) and `?startup_index_scale_005e7550@porsche@@3QBMB` (`float const* const`) are both referenced in the admitted lib. This run binds 128 floats (`data_005e7550[128]`) so every reached index stays in bounds; indices are constrained to 0..8 by the fixture samples.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-0040eb20-1650/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`threshold-vs-table`, `branch-flag`, `selected-table`, `selector-six`, `low-clamp`, `high-clamp`, `arg-accumulate`, `reciprocal-multiply`). Four x87 control words cross 20 scenarios with varying integer argument, float argument bits (zero, one, negative, NaN, denormal, large) and threshold parity, so both selection branches and both clamp branches are taken. Each case compares the whole road holder, the pointer cell, the whole sample and float table, the threshold cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: `threshold-vs-table` was not detected because no scenario put the float argument between the two compared values; the fixture now includes `0.75f`.
- 002: `low-clamp` changed `cmp eax, 2` to `cmp eax, 3`, which is semantically identical because the assigned constant stayed 2.
- 003: `high-clamp` changed `cmp eax, 0xb` to `cmp eax, 0xa`, likewise neutral because the assigned constant stayed 0xb.

## Admission

No callees, so admission exposes nothing through calls. `005b23f8`, `00628bc0` and `005e7550` each have recorded multi-way owner conflicts. No startup or gameplay acceptance.
