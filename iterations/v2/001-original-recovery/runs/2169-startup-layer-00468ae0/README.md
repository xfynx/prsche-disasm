# Run2169: startup layer 00468ae0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 188-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 19/19 material mutations detected.

One 188-byte body at `00468ae0..00468b9c` (automatic-index `body_bytes=188`, checked against the SHA-checked file-backed PE bytes; body hash `66edec16a07cd9aafe9801f6efd6e2bdf48a3b6876114e8f44d3f49407b00d24`, 49 instructions, one exit at `00468b99`), the build-2153 unresolved symbol `?callee_00468ae0@porsche@@YIXPAX00@Z` (`void __fastcall porsche::callee_00468ae0(void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2131 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. Gen-body needed no supplement: automatic-index `body_bytes=188` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 49 instructions, the body hash, 12 call relocations and 9 absolute data relocations (six distinct cells), and the exit.

## Recovered behavior

`void __fastcall callee_00468ae0(self, unused_edx, child)`: ECX (`self`) and EDX are ignored; `child` is the stack pointer consumed by `RET 4`. The body first calls `sink_004526c0()` and `sink_004520a0()` (both cdecl no stack args), then takes `ESI = child`. It reads `[child+0x12c]`; only when that dword is nonzero, `data_00657db4 == 0` and `data_00619799 == 0` does it call `sink_0045d7d0()`. If byte `[child+0x11a]` is nonzero it loads `ECX = startup_context_table_00628bac` and calls `sink_0047fb40` (fastcall receiver). If byte `[child+0x11b]` is nonzero it calls `sink_00443610()`.

It then loads `display = render_display_00628130`, pushes `1`, loads `ECX = [[display+0x70]+4]` and calls `callee_00537870` (`RET 4`); pushes `3`, reloads the display into EDX, loads `ECX = [[display+0x70]+4]` and calls `render_driver_set_state28_00537830` (`RET 4`); calls `sink_00467290(display)`; loads `ECX = scene_stage_tree_root_00627df0` and calls `sink_00455260`; then calls `sink_0043f6e0()`. After reloading `EAX = [child+0x12c]` and restoring ESI, when `EAX == 2` and `data_00657db4 == 0` it calls `sink_0045d7f0()`. Finally it loads `ECX = scene_stage_58b80_00627e08`, calls `sink_00459020` and returns through `ret 4`. All data cells are read-only for this body; receiver/child/display/outer memory is caller-owned.

## State ownership

Owner declarations are in [startup_layer_00468ae0_2169_owner.hpp](startup_layer_00468ae0_2169_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (both admitted in the a2153 entry-289 library):
- `00537870` `callee_00537870` (Run2047; fastcall `void(void*, void*, int)`, `RET 4`).
- `00537830` `render_driver_set_state28_00537830` (Run797/1775; fastcall `void(void*, void*, std::uint32_t)`, `RET 4`).

Unowned direct callees admission would expose (transport declarations only; no provider definitions were created):
- `004526c0` `sink_004526c0`: `void __cdecl()`, plain `RET`; 585-byte body.
- `004520a0` `sink_004520a0`: `void __cdecl()`, plain `RET`; 87-byte body.
- `0045d7d0` `sink_0045d7d0`: `void __cdecl()`, plain `RET` (tail jump 0045d4f0); 22-byte body.
- `0047fb40` `sink_0047fb40`: `void __fastcall(void*, void*)`, plain `RET`; 61-byte body.
- `00443610` `sink_00443610`: `void __cdecl()`, plain `RET`; 42-byte body.
- `00467290` `sink_00467290`: `void __fastcall(void*, void*)`, plain `RET`; 8-byte body (tail jump 00466660 after loading `[ECX+0x54]` into ECX).
- `00455260` `sink_00455260`: `void __fastcall(void*, void*)`, plain `RET`; 66-byte body.
- `0043f6e0` `sink_0043f6e0`: `void __cdecl()`, plain `RET`; 104-byte body.
- `0045d7f0` `sink_0045d7f0`: `void __cdecl()`, plain `RET` (tail jump 0045d1a0); 11-byte body.
- `00459020` `sink_00459020`: `void __fastcall(void*, void*)`, plain `RET`; 479-byte body.
None has a definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2153 libraries, and none has a canonical `porsche/` declaration.

Data cells and recorded owner conflicts:
- `00628130` `render_display_00628130` (`RenderDisplay*`, canonical `porsche/render_startup.hpp`; admitted `porsche_original.lib` definition). Conflicts recorded: Run1140/Run1198 `data_00628130` uint32, Run1459 `application_core_00628130` void*, Run1466 `data_00628130` uint32*, Run1556 `render_display_00628130` void*, Run1567 `application_core_address_00628130` array, Run1573 void* definition, Ghidra int/undefined4* variants. Canonical `RenderDisplay*` reused.
- `00619799` `data_00619799` (`std::uint8_t`; admitted entry-289 definition from Run1712; Run1672 declared the same cell). Canonical reused.
- `00628bac` `startup_context_table_00628bac` (`void*`; admitted entry-289 definition Run646). Conflict recorded: Run400 spells the same cell `render_registry_root_00628bac` (`void*`); Ghidra `DAT_00628bac` int.
- `00627df0` `scene_stage_tree_root_00627df0` (`void*`; admitted entry-289 definition Run721/1046/1669). Conflict recorded: Run1270 spells the same cell `startup_global_00627df0` (`std::uint32_t`).
- `00627e08` `scene_stage_58b80_00627e08` (`void*`; admitted entry-289 definition Run700/1043/1457; no conflicting C++ owner found).
- `00657db4` new run-local `std::uint32_t data_00657db4`; no canonical or C++ owner exists. Run668 accesses the same original cell through `application_state_006573e8.word(0x00657db4)` (alternate application-state view recorded, no competing storage defined).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00468ae0-2169/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`first-gate-offset`, `first-gate-flip`, `flagA-offset`, `flagA-branch-flip`, `flagB-branch-flip`, `display-outer-offset`, `receiver-offset-first`, `receiver-offset-second`, `push1-value`, `push3-value`, `table-pointer`, `tree-pointer`, `stage-pointer`, `display-467290`, `late-cmp`, `late-branch-first`, `late-branch-data`, `call-marker-4526`, `call-marker-43f6`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating child/display/outer/receiver/table placements, all first-gate and late-gate combinations, and flags covering every optional call. All nine data operands and twelve direct calls are raw-identity patched to deterministic logging endpoints; the fixture resets the arena, six data cells and log between original and C++ invocations and compares the whole arena, all six data cells, ordered call log with arguments, return registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None failed: attempt 001 passed both variants and all 19 material controls. The candidate `data657-branch-flip` was dropped before running because its `jne L_00468ae0_030` anchor occurred twice in the body; the kept `first-gate-flip`, `late-branch-data` and pointer/push controls cover the data-dependent branches.

## Admission

This packet provides `?callee_00468ae0@porsche@@YIXPAX00@Z` and reuses `callee_00537870`, `render_driver_set_state28_00537830`, `render_display_00628130`, `data_00619799`, `startup_context_table_00628bac`, `scene_stage_tree_root_00627df0` and `scene_stage_58b80_00627e08`. It introduces the new data-cell declaration `data_00657db4` and exposes ten unowned boundary declarations (`004526c0`, `004520a0`, `0045d7d0`, `0047fb40`, `00443610`, `00467290`, `00455260`, `0043f6e0`, `0045d7f0`, `00459020`); no provider definitions were created for them. No registry update, commit or push; no startup or gameplay acceptance.
