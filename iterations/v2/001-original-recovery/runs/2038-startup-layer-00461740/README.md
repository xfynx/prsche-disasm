# Run2038: startup layer 00461740

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 74-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 74-byte body at `00461740..00461789` (automatic-index `body_bytes=74`, checked against the file-backed PE bytes; 14 instructions, body hash `b4c74593f24ac42960682d1ddb9a0b40250f13f4b8e93ded0e76e53b6a847a1d`, one plain `ret` exit at `00461789`), the requested `?sink_00461740@porsche@@YAXXZ` (`void __cdecl porsche::sink_00461740(void)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1686 declares and calls it), and unresolved in `build-2022.log` (`startup_layer_00415110_1686.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 14 instructions, the body hash, nine absolute data relocations, zero direct calls and the single `ret` exit. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?sink_00461740@porsche@@YAXXZ`. ABI correction: none; Run1686's declaration `void __cdecl sink_00461740();` already matches.

## Recovered behavior

`void __cdecl sink_00461740(void)` loads the object pointer at `00627e84` (`scene_view_table_hi_00627e84`) into EAX and, using x87 extended precision, computes three float differences: `dword[00627ea4] - float[eax+0x330]`, `dword[00627ea8] - float[eax+0x334]` and `dword[00627eac] - float[eax+0x338]`, storing the rounded dword results to `005cf710` (`view_camera_x_005cf710`), `005cf714` (`view_camera_y_005cf714`) and `005cf718` (`view_camera_z_005cf718`). It then clears EAX (`xor eax,eax`), stores AX=0 to the words at `00627f48` (`view_slot_delta_00627f48`) and `00627f46` (`data_00627f46`), and returns with plain `ret`. No stack arguments, no callees, no other memory writes; ECX/EDX are unchanged; x87 stack depth and control/status stay balanced.

## State ownership

Owner declarations are in [startup_layer_00461740_2038_owner.hpp](startup_layer_00461740_2038_owner.hpp). No canonical `porsche/` declaration exists for these cells.

Existing data-cell owners reused (no canonical `porsche/` header): `00627e84` `scene_view_table_hi_00627e84` (`void*`; Run1410 declaration, admitted definitions Run1570/Run1873), `005cf710/14/18` `view_camera_x/y/z_005cf710` (`float`; Run1412 declarations, Run1570/Run1873 definitions), `00627f48` `view_slot_delta_00627f48` (`std::uint16_t` scalar; Run1586/Run1587/Run1588 declarations, Run1714 definition). New cell declaration reused from Run1694: `00627f46` `data_00627f46` (`std::int16_t[]`, symbol `3PAFA`; no admitted production definition found yet).

**Data-cell owner conflicts recorded rather than silently resolved:**

- `00627ea4/8/ac`: the body reads the dword at each absolute address as a float bit pattern. Run1436 declares `std::uint32_t record_00627ea4/a8/ac[256]` and Run1537/Run1570 alias `table_00627ea4` to it; the admitted data owners Run1570/Run1873 define `std::uint32_t* record_00627ea4/a8/ac` (4-byte pointer variables, symbol `3PAIA`). This packet reuses the admitted pointer spelling (same mangled symbol and 4-byte storage) and records the 256-element array declaration conflict; the body never dereferences the pointer variable.
- `00627f48`: Run1694's owner header declares `std::uint16_t view_slot_delta_00627f48[]` (array, symbol `3PAGA`) while Run1586/1587/1588 and Run1714 define the scalar spelling (`unsigned short view_slot_delta_00627f48 = 0;`, symbol `3GA`); the scalar spelling is reused.
- No direct callees, so admission exposes no callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00461740-2038/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`field-offset-x`, `field-offset-y`, `field-op-z`, `input-cell-x`, `input-cell-z`, `output-cell-x`, `word-slot-target`, `word-field-target`, `zero-constant`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena object (attributes at `+0x32c/+0x330/+0x334/+0x338/+0x33c` deliberately distinct), distinct float bit patterns in the three record cells, sentinel output camera values, varying input EAX/ECX/EDX, and raw-dword identity checks of all nine absolute operands before patching. Each case resets the arena, all referenced cells and input registers between original and C++ invocations and compares all nine global cells bitwise, the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts and no dropped controls; attempt 001 passed both variants and all 9 material controls.

## Admission

No unowned direct callees. Existing owners reused for eight cells; `00627f46` is a declaration-only cell awaiting a production data owner, and the array/pointer/scalar spelling conflicts above are recorded. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2022.log` (concurrent workers active): **133 unresolved automatic-index function VAs remaining**; this packet closes `00461740`.
