# Run1424: startup batch `00441260`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 010: PASS, 4 mutations detected.

One 465-byte body at `00441260..00441431` (167 instructions, two exits at `004412eb` and `0044142e`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00441260`; the recovered source tree has no definition.

## Recovered behavior

`void __fastcall callee_00441260(void* self, void* unused_edx, void* position, void* value)`. The admission log's decorated name is `?callee_00441260@porsche@@YIXPAX000@Z` (stdcall-shaped); the body disproves it: the receiver is consumed from `ECX`, only two pointers are read from the stack, and both exits are `RET 8` (callee-cleaned, thiscall-shaped).

`self` is a 12-byte container header `{begin, current, capacity_end}` over 72-byte elements.

- If `current != capacity_end`, the element at `current` is first duplicated forward, the source element is staged on the stack, and the elements in `[position, current)` are shifted up by one slot; the staged element is then stored at `position`. `current` advances.
- If `current == capacity_end`, the capacity in elements is `(capacity_end - begin) / 72`. A zero capacity allocates one element, otherwise twice the count. The new buffer comes from `application_context_member_storage_004211d0(bytes, 0)`.
- The elements before `position`, the incoming value, and the elements after `position` are copied into the new buffer.
- The old buffer is released by `context_table_release_0059ecd0` when it is larger than `0x100` bytes; otherwise it is returned to the small-block free list under `heap_manager_005e4fe8 + 0x28` with `heap_enter_005322b0`/`heap_leave_005322c0`.
- The header is rewritten with the new `begin`, `current` and `capacity_end`.

## State ownership

No new global data owner. The body reads `heap_manager_005e4fe8` (the heap-manager pointer cell) and the container header/elements it is given. The manager, its lock object, the container, the element array and the source element are all fixture-defined proof-only transport inside one arena; the whole arena is compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00441260`. All four callees are owned: `application_context_member_storage_004211d0` and `context_table_release_0059ecd0` by `context_effects.cpp`, `heap_enter_005322b0`/`heap_leave_005322c0` by `heap_locks.cpp`. Admission would expose no new unowned callee. The data cell `005e4fe8` has no canonical data extern - shared source reaches it through `application_context_heap_state_005e4fe8()` - so the packet declares the run-local `heap_manager_005e4fe8`, the name already used by Runs1055/1058/1061/1062/1066/1069/1070/1071/1075/1076.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 010 receipt](../../../../../local/experiments/v2-startup-batch-441260-1424/010/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`shift-loop-gate`, `pool-threshold`, `free-slot-index`, `zero-capacity-gate`). Four x87 control words cross 20 scenarios that vary the container capacity (0..4), the in-capacity shift path, the insert position, the small-block/large-block release threshold and the whole arena. Every direct call and the absolute data operand are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the heap-manager cell, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
