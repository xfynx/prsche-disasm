# Run1949: startup layer 0041e620

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 65-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 65-byte body at `0041e620..0041e660` (automatic-index extent `body_bytes=65`; range `0041e620..0041e660` inclusive, checked against the SHA-checked file-backed PE bytes `a1 04 c9 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 8b 48 44 85 c9 75 08 c7 40 44 02 00 00 00 c3 41 89 48 44 a1 04 c9 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 b9 04 00 00 00 39 48 44 7e 03 89 48 44 c3`, body hash `bfd1c47d4155b95cc4373e7676aadf57459a6d115cbac822ca8d3a578ce212a3`), the requested `?callee_0041e620@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0041e620(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, with no real definition in `source/recovered` or `runs/*/*.cpp` before this packet (Run1609 occurrences are call sites/declarations only), and unresolved in `build-1877.log` / `build-1878.log` / `build-1879.log`. It follows the 53-byte `0041e5e0` body with 11 `0x90` padding bytes and precedes the indexed `0041e670` entry; no index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect call and no x87 use. `dumpbin /symbols` confirms the exact symbol `?callee_0041e620@porsche@@YIIPAX0@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 20 instructions, the body hash, the four absolute data relocations (`+0x001` and `+0x024` to `0060c904`, `+0x007` and `+0x02a` to `0060c95c`) and both plain `ret` exits at `0041e63e` and `0041e660`. [Relocation table](relocation_table.inc) binds all four data sites and has no call sites.

## Recovered behavior

A fastcall leaf whose ECX/EDX inputs are not read (only scratch registers and absolute cells are used), with no stack arguments and a plain `ret 0`. It loads `sim_lists_vec_0060c904` into EAX and `DAT_0060c95c` into EDX, dereferences the vector header to load the table pointer into ECX, selects `table[index]` into EAX, and loads the element's dword counter at `+0x44` into ECX. If the counter is zero, it stores `2` to `[element+0x44]` and returns with EAX equal to the element pointer, ECX zero and EDX equal to the index. Otherwise it increments ECX, stores the incremented value back to `[element+0x44]`, reloads the same vector/index/table/element, loads ECX=`4`, and if signed `[element+0x44] > 4` clamps it to `4`, returning with EAX equal to the element pointer, ECX=`4` and EDX equal to the index. x87 state is untouched. Run1609 (`00427600`) calls it with no stack arguments and then dispatches through `[sim_obj_0060ca34]`.

## State ownership

Owner declarations are in [startup_layer_0041e620_1949_owner.hpp](startup_layer_0041e620_1949_owner.hpp). No canonical `porsche/` declaration exists for this VA or its two cells. Both cells reuse canonical admitted owners and are defined in the admitted `porsche_game_entry_bridges.lib` (SECT4); conflicts are recorded rather than silently resolved.

- `0060c904`: canonical Run813/Run1613/Run1672/Run1911 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` vector header; admitted symbol `?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A`). **Ghidra identity conflict recorded**: `int *` for many consumers including `0041e620` and `0041e690`, `undefined4 *` for `0041e170`, and `undefined4` for `0041fb40` all address this 4-byte cell; no competing C++ storage owner, one pointer-shape owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; admitted symbol `?DAT_0060c95c@porsche@@3HA`). **Ghidra identity conflict recorded**: `int` for many consumers including `0041e620` and `0041e690` versus `undefined4` for `0041e170`, `0041e2b0` and `0041fb40`; one C++ owner.

No new data cells. Unowned callees admission would expose: none (no call instructions). The membership `+0x44` field is reached through the vector table, not a static data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e620-1949/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`branch-toggle`, `zero-store-value`, `load-field-offset`, `increment-by-two`, `clamp-constant`, `clamp-condition`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic `0x8000`-byte arena, a vector header at `+0x100`, 8-entry table at `+0x200` with an alternate table at `+0x300`, eight elements at `+0x400+i*0x80` with distinct `+0x40/+0x44/+0x48` fields, selected indices `0..7`, and element counter values covering zero, one through six, `0x7fffffff`, `0x80000000`, `0xffffffff`, `0xfffffff0`, `0x7ffffffe`, and both clamp branches. Each case resets the arena and both globals between original and C++ invocations, patches all four absolute data operands (validating each raw `0060c904`/`0060c95c` operand), and compares the whole arena, both globals, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 7 material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees and no new data owner; two recorded Ghidra view conflicts at `0060c904` and `0060c95c`. This packet closes `?callee_0041e620@porsche@@YIIPAX0@Z`. No startup or gameplay acceptance.
