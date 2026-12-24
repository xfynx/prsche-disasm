# Run1789: startup layer 00427660

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 361-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 19 mutations detected.

One 361-byte body at `00427660..004277c8` (body hash `69fd9c03e2e0a603fff49880f4d63b72957ceafd786eac87bb93f3aac0f61e63`), the requested `?sink_00427660@porsche@@YAXXZ` (`void __cdecl porsche::sink_00427660(void)`). The automatic-index extent (361 bytes) matches the SHA-checked file-backed PE bytes: 91 instructions, one exit plain `ret` at `004277c8`, followed by `0x90` padding and the next function `004277d0`; no entry overlap in the index and no interior entry. No 3DNow!, no external handler jump, and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, 28 data relocations and the 3 direct calls to `005a0f98`. [Relocation table](relocation_table.inc) lists all patch offsets.

## Recovered behavior

A cdecl startup update step with no arguments. It increments the call counter `data_006577d4`, loads the outer count `startup_object_count_005e8ae8` and returns early when the signed count is non-positive. For each outer index `i`, it reads a record pointer from `data_005e8e2c[i]`, loads the running accumulator `data_006576f8[i]`, sets a local default flag byte to `1`, and reads the record's inner selector `[record+0xcd4]` (`esi = selector - 1`). It adds `data_006576d8[esi]` to the accumulator and stores it back, copies `data_0065771c[esi]` into `data_00657740[i]` after adding the previous sum, and then runs a fixed ten-iteration x87 loop over the ten floats at `record+0xc98`: each iteration `fild`s the previous integer accumulator, `fadd`s one float and calls `audio_stream_ftol_005a0f98`, storing the returned low word back into the accumulator.

After the float loop, if the final integer exceeds `data_0060c9c8[i]`, it sets `bl=0` and writes byte `[record+0xcc0]=1`; otherwise `bl` is loaded from the default flag byte. With a non-zero flag it selects a per-record scaled value from `data_0065773c`: selector-1 equal to 0 uses the integer directly, 1 multiplies by `audio_voice_selector_scale_005b23f0` (0.5f) and calls ftol, 2 multiplies by `audio_coded_quarter_005b2468` (0.25f) and calls ftol, and larger values leave zero. It adds that value to `data_00657740[i]`. If `i == data_0065741c`, it copies `data_0065771c[esi]` into `data_00657784[data_00657780]` and, when the flag is non-zero, stores the scaled value into `data_006577ac[data_00657780]`; otherwise it stores zero into `data_006577ac[data_00657780]`. Finally it adds `[record+0xcd8]` to `data_006577e8[i]`, reloads the outer count into EAX, increments `edi` and loops while `edi < count`. EAX ends holding the count, nonvolatile registers are restored, stack is balanced and x87 is not left dirty beyond the calls.

## State ownership

Owner declarations are in [startup_layer_00427660_1789_owner.hpp](startup_layer_00427660_1789_owner.hpp).

- `005e8ae8`: reused `startup_object_count_005e8ae8` (`std::int32_t`, Run1688). **Owner conflicts recorded:** `session_ext_primary_count_005e8ae8` (`std::int32_t`/`std::uint32_t`, Run896 and later) and `data_005e8ae8` in the corrected data pass.
- `005e8e2c`: reused `data_005e8e2c` (`std::uint32_t[64]` symbol shape, Run1688). **Owner conflicts recorded:** `session_ext_primary_list_005e8e2c` (`void**`), `startup_object_list_005e8e2c` (`std::uint32_t*`), and pointer-shaped `data_005e8e2c` in `startup_data_corrected.cpp`.
- `0060c9c8`: reused `data_0060c9c8` (`std::uint32_t[64]`, Run1688). **Owner conflict recorded:** pointer-shaped `data_0060c9c8` in `startup_data_corrected.cpp`.
- `0065741c`: reused exact dword `data_0065741c` (Run1568/Run1668). **Owner conflicts recorded:** `startup_0065741c` (Run1645), canonical `application_state_006573e8` arena coverage (offset `0x34`), and the `global_0065741c` reference-alias spelling.
- `005b2468`: reused `audio_coded_quarter_005b2468` (`const std::uint32_t`, `0x3e800000` = 0.25f, Run552). **Owner conflicts recorded:** float-typed spellings, `constant_005b2468`, `data_005b2468`, `float_005b2468` and `session_cell_005b2468`.
- `005b23f0`: reused `audio_voice_selector_scale_005b23f0` (`float`, 0.5f; Run1683/Run1684/Run1774). **Owner conflicts recorded:** `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `constant_005b23f0`, `float_005b23f0`, `session_cell_005b23f0` and `startup_const_005b23f0`.
- `006577d4`: reused the new Run1774 spelling `data_006577d4` (`std::int32_t`). No prior owner found; Ghidra `DAT_006577d4`.
- New cells with no prior exact owner found, all inside the canonical `application_state_006573e8` arena and bound as separate fixture cells: `006576f8` `data_006576f8` (`std::uint32_t[64]`), `006576d8` `data_006576d8` (`std::uint32_t[64]`), `0065771c` `data_0065771c` (`std::uint32_t[64]`), `00657740` `data_00657740` (`std::uint32_t[64]`), `0065773c` `data_0065773c` (`std::int32_t`), `00657780` `data_00657780` (`std::uint32_t`), `00657784` `data_00657784` (`std::uint32_t[64]`), `006577ac` `data_006577ac` (`std::uint32_t[64]`), `006577e8` `data_006577e8` (`std::uint32_t[64]`).
- Owned direct callee reused: `005a0f98` `audio_stream_ftol_005a0f98` (`std::int64_t __cdecl()`, consumes live ST0; Run522).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00427660-1789/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 19/19 mutations detected** (`call-counter-step`, `count-test`, `loop-count-reload`, `inner-index-step`, `inner-loop-count`, `inner-addend`, `inner-source-select`, `inner-accumulate`, `ftol-add`, `ftol-result-store`, `threshold-branch`, `overflow-flag-store`, `default-flag-byte`, `quarter-constant`, `special-index-compare`, `snapshot-sink-write`, `delta-accumulate`, `index-step`, `epilogue-stack`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-positive and positive outer counts, varied outer records and ten-float blocks, selectors 1-5, thresholds above/below the float sum, both flag outcomes, special-index match/non-match, and varied data cells. Each case resets the arena, all data cells and ordered logs, then compares the whole arena, every data cell, ordered ftol log with arguments/results, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 19 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees (the only direct callee is the owned `005a0f98`). No indirect call boundary. Owner conflicts at `005e8ae8`, `005e8e2c`, `0060c9c8`, `0065741c`, `005b2468` and `005b23f0` remain recorded. New cells `006576d8`, `006576f8`, `0065771c`, `0065773c`, `00657740`, `00657780`, `00657784`, `006577ac` and `006577e8` have no prior owner; the canonical arena overlap remains recorded. No startup or gameplay acceptance.
