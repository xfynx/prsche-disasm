# Run1146: closure callee 0043fef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 140-byte body at `0043fef0..0043ff7b`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0043fef0`.

## Recovered behavior

`void* __fastcall child_0043fef0(void* self, void* unused_edx)`: the single argument arrives in ECX and is also returned in EAX. It reserves one dword of stack (the entry ECX is later re-read as the high byte of that slot) and saves EBX/ESI.

- Allocates 0xc bytes through `0059ef90`; on failure stores zero at `[self]` and returns `self`.
- On success zeroes the first dword, loads the heap state from `[005e4fe8]` and enters the lock at `heap+0x28` via `005322b0`.
- If the free list at `heap+0x28+0x5c` is empty, refills it with `0059eeb0(0x14, 0)`; then pops the head node, writes `head = node->next` and leaves through `005322c0(heap->lock)`.
- Builds a 0xc-byte record: `[0] = node`, `[4] = 0`, `[8] = high byte of self`. Clears `node->next`, sets `node->object = node` and `node+0xc = node`.
- Stores the record at `[self]` and returns `self`.

The failure path returns `self` with `[self] = 0`. EBX/ESI/EDI/EBP/ESP are preserved (the two `ret` exits are plain).

## State ownership

Reuses 4 registry-owned callees with canonical shared-header declarations: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`), `heap_enter_005322b0` and `heap_leave_005322c0` (`porsche/heap.hpp`), `application_context_new_head_0059eeb0` (`porsche/application_context_base.hpp`).

No new callee boundary: every direct call is owned. The heap-state pointer cell `005e4fe8` has no registry owner; the fixture declares it as proof-only transport. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-43fef0-1146/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the allocation gate, the pre-filled versus refilled free-list head and the node/out/heap-state patterns. Each case compares the ordered endpoint log with arguments, the global cell, the heap-state, free-node and output blocks, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `node-flag-byte` mutation (`cl` to `al`) was not material because the fixture's self pointer has a zero high byte, so the two values coincide; it was dropped rather than kept as a false control. No other control was dropped.

Not admitted: this packet only proves the body against stub boundaries; no startup or gameplay acceptance.
