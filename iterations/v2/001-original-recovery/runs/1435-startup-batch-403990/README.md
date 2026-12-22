# Run1435: session extension A/B reset `00403990`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 4 mutations detected.

One 528-byte body at `00403990..00403ba0` (exits at `00403b8b` and `00403b94`, then NOP padding). Ghidra left `0040394a..00403ba0` unindexed, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the complete raw CFG; a linear sweep decodes 177 instructions with no bad bytes, and the internal branch targets `00403b8c`/`00403b8f` lie past the first RET. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00403990`; the recovered source tree has no definition.

## Recovered behavior

`void __fastcall session_extension_ab_reset_00403990(void* self, void* unused_edx)`; the admission decorated name `?session_extension_ab_reset_00403990@porsche@@YIXPAX0@Z` matches a thiscall-shaped receiver in `ecx` with no stack arguments.

- Calls `session_extension_call_0040af60((int16_t)self->object_0004->field_0008)`; the callee loads the float `22.0f` at `005b265c`.
- With `time_00606ac4 - self->field_0068 >= 0x280` or `object_0004->field_0b50 >= 2` it returns early. Otherwise it classifies a code in `ebx` from `object_0004->field_0458` (against `20.0f`), `object_0004->field_0454` (`&0x20`), the returned float and `object_0004->field_0ec0`.
- Depending on `flag_005e7544`, `flag_00657430`, `value_005e753c` and `object_0004->field_1020`, the code selects a state `1..4`; when `time_00606ac4 >= 0x200` and the code is non-zero it scans `application_active_player_count_005e8b58` entries of `table_005e8b34`, testing `[player+0x52c] & 0x20` (or `& 0x200`) and `[player+0x7f]`, and on a hit writes the code to `self->field_0078`.

## State ownership

No heap and no owned tables. The body reads and writes the self record `self+0x0078`, the child object `self+0x0004` with its fields `0008`, `0454`, `0458`, `045c`, `052c`, `0b50`, `0ec0`, `1020`, the grandchild `field_0454` (`052c`, `7f`), and the globals `00606ac4`, `005e7544`, `00657430`, `005e753c`, `005e8b58`, `005e8b34[]`, plus the readonly scalars `005b2470` (20.0f), `005b23f8` (0.0f), `005b24c0` (0.0), `005b2404` (4.0f). All are fixture-defined proof-only transport; the whole arena and every scalar/array cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `00403990`. The one direct callee, `0040af60`, is unowned, so admission would expose it. It is a plain `fld dword [005b265c]; ret` getter; the caller pushes one argument and cleans four bytes, so it is declared `float __cdecl` with one ignored `int32_t` parameter.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-batch-403990-1435/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`call-argument`, `timestamp-field`, `state-limit`, `record-write`). Four x87 control words cross 20 scenarios that vary the self/child fields, fp values, flags, player count and table. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Two further mutations were dropped as non-material under these scenarios: `cmp eax, 0x280` to `0x281` (boundary) and the `20.0f` compare to the `4.0f` constant.

No startup or gameplay acceptance.
