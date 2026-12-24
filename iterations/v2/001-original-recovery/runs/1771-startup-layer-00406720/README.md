# Run1771: startup layer 00406720

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 105-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 105-byte body at `00406720..00406789` (body hash `109365f2d8b9c6b1a25ad7afe0c2ff35c8e6eefcbd78172a70c2d7d4150428f1`), the requested `?sink_00406720@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00406720(void)`). The automatic-index extent (105 bytes) matches the SHA-checked file-backed PE bytes: 36 instructions, one exit plain `ret` at `00406788`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 8 data relocations and the one direct call `00414b10` (`offset 0x47`). An indirect `call dword ptr [edx]` dispatches through the session object's vtable slot 0 and is not a static call relocation.

## Recovered behavior

A counted two-table sweep. It loads `application_active_player_count_005e8b58`; a non-positive count skips the loop and returns that value in EAX. For each index `i`, ECX comes from `session_ext_type_table_005e6774[i]` and EAX from `application_player_object_table_005e8b34[i]`. A null session slot skips the iteration. When `[session+0x10]` is zero it calls `sink_00414b10` with eight stack words: `1`, `0`, `[record+0x78]`, `[record]`, the address of `data_005e6650`, the address of `session_ext_delta_ms_005e6654`, the address of `data_005e66a0`, and `[record+0x10b8]` (the callee cleans with the caller's `add esp, 0x20`). A non-zero return (or a non-zero `[session+0x10]`) then reloads ECX from the session table, loads EDX from `[session]` and calls `dword ptr [edx]`. After each iteration it reloads the count into EAX, increments ESI and loops while `i < count`; EAX ends holding the count. Nonvolatile ESI is saved/restored and x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00406720_1771_owner.hpp](startup_layer_00406720_1771_owner.hpp).

- `005e8b58`: reused existing owner `application_active_player_count_005e8b58` (`std::int32_t`, admitted build provider). **Owner conflict recorded:** `startup_scene_count_005e8b58` in `startup_data_1188`; Ghidra also has int/undefined4 variants.
- `005e8b34`: reused existing owner `application_player_object_table_005e8b34` (`std::uint32_t[]`, admitted build provider). **Owner conflicts recorded:** `data_005e8b34`, `table_005e8b34`, `startup_object_list_005e8b34`.
- `005e6774`: reused existing owner `session_ext_type_table_005e6774` (`void*[]`, Run1287, admitted build provider). **Owner conflicts recorded:** `session_player_extension_slots_005e6774`, `view_slot_objects_005e6774`, `startup_slot_table_005e6774`, `data_005e6774`.
- `005e6654`: reused existing owner `session_ext_delta_ms_005e6654` (`std::int32_t`, Run1382, admitted build provider). **Owner conflicts recorded:** `startup_counter_005e6654` (`int`), `startup_frame_word_005e6654` (`uint32`).
- `005e6650`, `005e66a0`: new cells with no prior owner found (Ghidra `DAT_005e6650`/`DAT_005e66a0`, undefined 1 byte). The oracle callee `00414b10` writes a dword at each address, so both are bound as `std::uint32_t` `data_005e6650` / `data_005e66a0`.
- Unowned direct callee with transport-only declaration: `00414b10` `sink_00414b10` (`std::uint32_t __cdecl(uint32,uint32,uint32,uint32,void*,void*,void*,uint32)`; eight stack words, plain `ret`, caller pops 0x20). No canonical `porsche/` declaration or provider found. The virtual slot-0 dispatch through `[session]` is proof-only transport in the fixture.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00406720-1771/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`start-index`, `count-test`, `loop-count-load`, `record-float`, `record-flag`, `arg1-value`, `arg2-value`, `arg-output-pointer`, `gate-branch`, `virtual-call`, `sink-result-branch`, `index-step`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, counts `-1..6`, null/non-null session slots, zero/non-zero gates, varied stub return values, and distinct record fields, table pointers, output pointers and stub-written output cells. Each case resets the arena, all data cells, and ordered logs, then compares the whole arena, every data cell, ordered log with arguments, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 12 material controls. No failed attempts and no dropped controls.

## Admission

Unowned direct callee admission would expose `00414b10` (1 distinct). The indirect vtable slot-0 dispatch through `005e6774` objects is not a fixed direct boundary. New cells `005e6650`/`005e66a0` have no prior owner; owner conflicts at `005e8b58`, `005e8b34`, `005e6774` and `005e6654` remain recorded. No startup or gameplay acceptance.
