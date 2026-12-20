# Run1148: closure callee 0044a5e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 163-byte body at `0044a5e0..0044a683`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0044a5e0`.

## Recovered behavior

`void* __fastcall child_0044a5e0(void* self, void* unused_edx, void* owner, std::uint32_t capacity)`: ECX receiver, two stack arguments, `ret 8`, returns `self` in EAX.

- Zeroes `self+0` and `self+4`, stores `owner` at `self+8`, and constructs a stage table at `self+0xc` with `0044d0b0(owner, capacity)`.
- Initializes `self+0x18 = 0`, `self+0x1c = -1`, `self+0x20 = 0`, `self+0x24 = 0`.
- Loads the heap state from `[005e4fe8]`, enters the lock at `heap+0x28` through `005322b0`; if the free list at `heap+0x28+0x18` is empty it refills with `0059eeb0(3, 0)`.
- Pops a node, writes `head = node->next`, leaves through `005322c0(heap->lock)`, zeroes seven dwords of the node and stores it at `self+4`.
- Copies `[00619768]` to `self+0x24`, publishes `self` at `00619768`, and returns `self`.

EBX/EBP/ESI/EDI are saved and restored; ESP is balanced before `ret 8`.

## State ownership

Reuses 4 registry-owned callees with canonical shared-header declarations: `scene_stage_table_ctor_0044d0b0` (run 805), `heap_enter_005322b0` and `heap_leave_005322c0` (`porsche/heap.hpp`), `application_context_new_head_0059eeb0` (`porsche/application_context_base.hpp`).

No new callee boundary: every direct call is owned. The heap-state pointer cell `005e4fe8` and the list head `00619768` have no registry owner; the fixture declares them as proof-only transport. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-44a5e0-1148/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the pre-filled versus refilled free-list head, the owner pointer, the capacity and the previous global list head. Each case compares the ordered endpoint log with arguments, both global cells, the self, heap-state and free-node blocks, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No control was dropped.

Not admitted: this packet only proves the body against stub boundaries; no startup or gameplay acceptance.
