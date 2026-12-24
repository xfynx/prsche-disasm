# Run1694: startup layer 00465a60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 646-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 45 mutations detected.

One 646-byte body at `00465a60..00465ce5`, requested as `?callee_00465a60@porsche@@YIIPAX0@Z`. The body disproves that fastcall two-pointer declaration: it ignores ECX/EDX, reads one int argument at `[esp+0x10]` after its three register pushes, and ends in plain `ret` without popping a stack argument (cdecl caller cleanup). The corrected header symbol is `?callee_00465a60@porsche@@YAXH@Z` (`void __cdecl callee_00465a60(int index)`). [Scope evidence](scope-evidence.json) pins all 164 instructions, body hash `d7d2ca18c3f3f7170fd79ef323f6ad89f3936aec1d55535c1d9ae951cf6ad23b`, 49 relocations (45 absolute-data occurrences and 4 direct call sites) and the single plain `ret` exit at `00465ce5`.

## Recovered behavior

The function indexes the 0x10c-byte-stride view-slot record table by `index` (`ESI = index * 0x10c`), using per-field base addresses. It uses no x87 instructions.

1. It clears eight global dwords at `0x6280e0`, `0x6280e4`, `0x6280e8`, `0x6280ec`, `0x6280f0`, `0x6280f8`, `0x6280fc`, `0x628100` (the first two via EBX=0 stores after the first record load; the others directly).
2. It loads the word state `[record+0x88]` (address `record_00627f3c + index*0x10c`). If state == `0xe` or the flags byte `[record+0x8c]` (`table_00627f40`) has bit 0 set, it returns immediately through the shared epilogue.
3. If state == `0xc` or state == `0xb`, it writes `0x42160000` (float 37.5) to record dwords at `+0x627eb8` and `+0x627ed8`, and `0x3f000000` (float 0.5) to `+0x627edc`.
4. If state `< 2` or `state > 7`, it calls `view_route_counter_00465cf0(index + 1)` (cdecl one int, `add esp,4`); states 2..7 skip the call.
5. It selects the next state from one of two read-only tables:
   - If flags bit 7 (`0x80`) is set: increments the word counter at `record+0x8a` (`data_00627f3e`), computes `signed_counter % 3` with `idiv`, and loads the word from `data_005cf5bc + remainder*4` into the record state word.
   - Otherwise: increments the counter, takes `(counter & 3) + index*0x160`, and loads the word from `data_00658294 + eax*4` (i.e. row stride `0x580` bytes with four word slots at byte offsets 0/4/8/12) into the state word.
6. If the new state `>= 0x15`, it clamps the state to the first word of the index's `0x658294` row (`data_00658294 + index*0x580`).
7. If state == `0xb`, it calls `view_route_select_00463260(index)` (cdecl one int, `add esp,4`).
8. It stores byte `0x32` at `record+0x8d` (`data_00627f41`), word 0 at `record+0x92` (`data_00627f46`) and word 0 at `record+0x94` (`view_slot_delta_00627f48`).
9. It reads the 16-byte preset `view_mode_camera_presets_005cf610[state]`, takes its flags dword at `+0xc`, and updates the record flags byte bits 1..6 from bits 0..5 of that dword while preserving bits 0 and 7. It updates byte `record+0x8f` (`data_00627f43`) by clearing bit 3 and setting bit 3 when `state <= 1` (signed compare).
10. Tail: it loads the state into SI. States 2..7 return directly through the epilogue. Other states check `startup_network_00628c70`: if null, it branches to `0x465cd0`; otherwise it branches to `0x465cd0` when `[net+8] == 0` or `[net+0xbf] != 0`, skips the transform when `[net+0xbd] != 0`, and otherwise calls `view_slot_camera_transform_004618b0(index)`. At `0x465cd0`, if `global_005e99f4 < 2` it calls `view_slot_camera_transform_004618b0(index)`, otherwise it returns. Every exit restores EDI/ESI/EBX and uses plain `ret`.

## ABI

The corrected requested name is `void __cdecl callee_00465a60(int)` = `?callee_00465a60@porsche@@YAXH@Z`. `dumpbin /symbols` of the compiled object shows the exact corrected symbol; the requested fastcall two-pointer `?callee_00465a60@porsche@@YIIPAX0@Z` is disproved by the body's stack-argument read and plain `ret`.

## State ownership

- Canonical `porsche/` declarations reused: `application_main.hpp` `global_005e99f4` (uint32 scalar); `startup_services.hpp` `startup_network_00628c70` (void* pointer; conflicts Run1153 `unsigned int data_00628c70` and Run1566/Run1567/Run1626 flat array/address views).
- Owned/provided callees reused: `view_route_counter_00465cf0` (Run701: cdecl one int32), `view_route_select_00463260` and `view_slot_camera_transform_004618b0` (Run849/Run1011: cdecl one int32).
- Data cells with competing owners / new cells: `006280e0`, `006280e4` bound as `entry_fe_flag_word_*` (Run1011 spelling; conflicts Run1434 `state_006280e0`/`state_006280e4`); `006280e8`, `006280ec`, `006280f0`, `006280f8`, `006280fc`, `00628100` bound as `frame_reset_word_*` (Run1011/Run400/Run702/Run835 spellings; conflicts Run1434 `state_006280e8..00628100` and Run1567 flat `uint32[0x400]` arrays); `00627eb8`, `00627ed8`, `00627edc` bound as new per-field uint32 arrays at the Run1527 `StartupSlotEntry` `scale_04`/`cached_24`/`result_28` field addresses (no standalone symbol prior owner found); `00627f3c` bound as `record_00627f3c` (int16, Run1436; conflict Run1454 `application_core_00627f3c` uint16 scalar); `00627f3e` new per-field int16 array; `00627f40` bound as `table_00627f40` (uint8, Run1434 declared [256]; the body's `0x10c` record stride requires larger storage here); `00627f41` new uint8 per-field array; `00627f43` bound as `data_00627f43` (Run1466; conflicts Run1452/Run1457 `application_core_00627f43`); `00627f46` new int16 per-field array; `00627f48` bound as `view_slot_delta_00627f48` (Run1586/1587/1588 spelling; conflicts scalar declarations).
- Read-only tables with no prior source owner found: `005cf5bc` `data_005cf5bc` (word table, 4-byte stride indexed by signed remainder 0..2); `00658294` `data_00658294` (word table, row stride 0x580 bytes with word slots at byte offsets 0/4/8/12); `005cf610` bound as `ViewModeCameraPreset005cf610 view_mode_camera_presets_005cf610[21]` reusing the Run835/Run849/Run1011 16-byte struct shape (conflicts Run1419/Run1441 flat uint32/uint8 array declarations).
- Unowned direct callees: none (all three direct callees are owned/provided).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-00465a60-1694/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 45/45 mutations detected** (`clear-f0`, `clear-ec`, `state-e-branch`, `flags-bit0-branch`, `state-c-compare`, `state-b-compare`, `preset-fill`, `preset-fill-edc`, `low-state-cmp`, `low-state-branch`, `high-state-cmp`, `high-state-branch`, `counter-push`, `bit7-test`, `bit7-branch`, `bit7-inc`, `bit7-mod`, `bit7-table`, `plain-inc`, `plain-lea`, `plain-mask`, `plain-shift`, `plain-store`, `clamp-store`, `select-branch`, `select-push`, `store-f41`, `store-f46`, `store-f48`, `preset-base`, `flag-bit1-mask`, `flag-bit1-shift`, `flag-bit2-shift`, `flag-bit5-shift`, `flag-bit6-shift`, `byte43-setle`, `byte43-mask`, `tail-state-load`, `tail-high-branch`, `net-load`, `net-word-cmp`, `net-bf-cmp`, `net-bd-branch`, `mode-cmp`, `mode-branch`). Four x87 control words cross 20 scenarios varying record index 0..3, initial state (`0xe`, `0xb`, `0xc`, `1`, `3`, `8`, `9`, `0x10`, etc.), flags bit 0/bit 7, counters, both state tables, clamping, preset bit patterns and all network-pointer/global-mode tail branches. Each case compares direct cells, every per-field record array, `global_005e99f4`, `startup_network_00628c70` and its 0x200-byte target object, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed at `clamp-shift` (exit `0xC0000005`): changing the clamp row shift made the state word read filler (`> 0x15`) and index the preset table out of bounds, so the mutated program crashed rather than reporting a differential marker. Replaced by the safe `clamp-store` control and dropped the shift/cmp controls.
- Attempt 002 failed at `flag-bit4-mask` (exit 0): clearing bit 5 instead of bit 4 is overwritten by the immediately following bit-5 clear/set step, so the control was non-material and dropped.
- Attempt 003 failed at `tail-low-cmp` (exit 0): no retained scenario ends with state 2 (or 7) at the tail; the boundary cmp controls `tail-low-cmp` and `tail-high-cmp` were non-material and dropped (the `tail-high-branch` control remains).
- Attempt 004 failed at `net-bf-cmp` (exit 0): under the initial even/odd `global_005e99f4` assignment, both the original net branch and the mutated branch converged on calling `view_slot_camera_transform` for net-mode-2 scenarios. Changed the fixture's `global_005e99f4` to `scenario % 3 == 0 ? 1 : 3` so net-mode-2/3/4 scenarios have mode 3; attempt 005 passed all controls.
- Config generation dropped non-unique anchors `flag-bit3-mask` (2 occurrences) and `byte43-shift` (2). The earlier `plain-table` symbol-swap experiment was replaced by the cleaner `plain-store` control before the passing config. No material control was dropped for non-detection after the fixture adjustment.

## Admission

Unowned direct callees admission would expose: none (all three direct callees are owned). Data owner conflicts recorded for `006280e0/e4`, `006280e8/ec/f0/f8/fc/00628100`, `00627eb8/ed8/edc`, `00627f3c/f40/f43/f48`, `005cf610`; new cells/tables `00627f3e`, `00627f41`, `00627f46`, `005cf5bc`, `00658294`. The requested fastcall two-pointer declaration is corrected to cdecl one-int; caller sites using the old mangling are outside this packet. No startup or gameplay acceptance.
