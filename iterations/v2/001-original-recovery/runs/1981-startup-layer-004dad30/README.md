# Run1981: startup layer 004dad30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 88-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 88-byte body at `004dad30..004dad87` (automatic-index extent `body_bytes=88`, checked against the SHA-checked file-backed PE bytes `a1e84f5e005356578b48288d702851e86c7505008b465083c40485c0750c6a006a11e859410c0083c4088b5e508b53048956508b0650e8557505008d7b1083c40485ff740b8b742410b920000000f3a55f8bc35e5bc20400`, body hash `c605725a7a5daf52d289082b3dcebd0bc8ebf0eeba842b87efab4af555dc28a3`), the requested `?scene_tree_node_allocate_004dad30@porsche@@YIPAXPAX0PBX@Z` (`void * __fastcall porsche::scene_tree_node_allocate_004dad30(void *,void *,void const *)`). Thirty-four instructions end at the single `ret 4` at `004dad85`; eight `0x90` padding bytes follow (`004dad88..004dad8f`) to the next indexed entry at `004dad90`. No index entry overlaps or lies inside the body. `gen-body` was run without `--supplement` because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no mid-function entry; internal jumps stay in the body. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects of attempt 001. [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash, the one absolute data operand and three call relocations, and the sole exit; [relocation table](relocation_table.inc) maps data immediate offset `0x001` and call opcode offsets `0x00f`, `0x022` and `0x036`.

The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`, and unresolved in `build-1966.log` from Run1378's caller declaration.

## Recovered behavior

`void* __fastcall scene_tree_node_allocate_004dad30(void* self, void* unused_edx, const void* entry)`: ECX and EDX are unused, the one stack argument is `entry`, and the body ends with `ret 4`. It reads the heap-manager pointer cell at `005e4fe8`, uses `heap_manager+0x28` as the heap lock/list base, calls `heap_enter_005322b0([heap_manager+0x28])`, and reads the free-list head at `[base+0x50]`. When that head is null it calls `application_context_new_head_0059eeb0(0x11, 0)`. It then pops the head node (`new_head = [node+4]`, stored back at `[base+0x50]`), calls `heap_leave_005322c0([base])`, copies 0x20 dwords (128 bytes) from `entry` into `node+0x10` with `rep movsd` when the destination is non-null, and returns the node pointer in EAX. It writes the heap list head, the node copy destination and the popped head's link, preserves EBX/ESI/EDI/EBP and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_004dad30_1981_owner.hpp](startup_layer_004dad30_1981_owner.hpp). No canonical `porsche/` declaration exists for this VA itself. All three callees are provided and reuse canonical declarations:

- `005322b0` `heap_enter_005322b0` (`void __cdecl(void*)`, `porsche/heap.hpp`); admitted `porsche_original.lib` defines `?heap_enter_005322b0@porsche@@YAXPAX@Z` (SECT5). **Owner/spelling conflict recorded**: `build-1966.log` also carries unresolved `sink_005322b0` from Run1637 (`?sink_005322b0@porsche@@YAXPAX@Z`).
- `005322c0` `heap_leave_005322c0` (`void __cdecl(void*)`, `porsche/heap.hpp`); admitted `porsche_original.lib` defines `?heap_leave_005322c0@porsche@@YAXPAX@Z` (SECT6). **Owner/spelling conflict recorded**: `build-1966.log` also carries unresolved `sink_005322c0` from Run1637 (`?sink_005322c0@porsche@@YAXPAX@Z`).
- `0059eeb0` `application_context_new_head_0059eeb0` (`void __cdecl(std::uint32_t kind, std::uint32_t slot)`, `porsche/application_context_base.hpp`); admitted `porsche_original.lib` defines `?application_context_new_head_0059eeb0@porsche@@YAXII@Z` (SECT4).

Data cell `005e4fe8` reuses `heap_manager_005e4fe8` (`void*`; Run1055/1058/1061/1062/1066/1068/1069/1070/1071/1074/1075/1076/1077 spelling); admitted `porsche_game_entry_bridges.lib` defines `?heap_manager_005e4fe8@porsche@@3PAXA` (SECT4, Run1068 `closure_data_1068.cpp`: `void* heap_manager_005e4fe8 = &application_heap_contexts;`). **Data-cell owner/identity conflicts recorded**: the admitted bridge library also references a competing `startup_global_005e4fe8` data spelling; `porsche/application_context_base.hpp` exposes an accessor function `application_context_heap_state_005e4fe8()` reading this cell; Ghidra names it `DAT_005e4fe8`. The PE file-backed initial dword at `005e4fe8` is `0x005e3e18`. This packet reuses `heap_manager_005e4fe8` as transport; no silently unified owner.

Ghidra `prototypes.h` infers `__stdcall` for `004dad30`; the body ends in `ret 4` with the ECX/EDX receiver registers unused, matching the requested fastcall spelling (declaration-style conflict recorded). No x87 use.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004dad30-1981/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`enter-lock-field`, `new-head-kind`, `new-head-slot`, `leave-lock-load`, `head-next-offset`, `copy-count`, `copy-width`, `dest-offset`, `skip-copy-branch`, `return-register`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena: every third scenario has a null free-list head (7 scenarios) and calls the `application_context_new_head` stub, the rest have a non-null head with varied null/non-null next links; heap/lock/node/entry offsets vary per scenario. The heap-manager data operand and all three calls are patched; the `application_context_new_head` stub logs its kind/slot and installs the fixture node as head so both allocation paths continue safely, and the heap enter/leave stubs log their lock arguments. Each case resets the arena, globals and log between original and C++ invocations and compares the whole arena (including the 128-byte copy and head update), ordered call log with arguments, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all ten material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees admission would expose. The `005e4fe8` data cell reuses the admitted Run1068 owner; competing spellings are recorded above. Live-tree snapshot at handoff: 142 of the 168 baseline free-1953 function VAs remain unprovided under the live-tree scan (138 excluding the four ineligible 3DNow!/mid-function VAs); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
