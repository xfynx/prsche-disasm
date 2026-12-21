# Run1369: world destroy child at 004890b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 9 mutations detected.

One 79-byte recursive body at `004890b0..004890fe`, the `child_004890b0` frontier callee exposed by Run1366 (`00487590`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

`void __fastcall child_004890b0(void* self, void* unused_edx, void* node)` models the original `__thiscall`: `ECX` is an opaque owner threaded through the recursion, the node arrives on the stack (`mov esi, [esp+0xc]` after two pushes) and `ret 4` cleans it. `EDX` is never read.

## Recovered behavior

Returns each node of a sibling list to the heap manager's free list, depth-first:

- a null node returns immediately;
- otherwise, for each node: recursively releases `node+0xc` with the same owner, then takes the lock at `[heap_manager_005e4fe8]+0x28`, links the node at free-list head `+0x14` (saving the old head at `node+4`), leaves the lock, and continues with `node+8`.

`EBX`, `ESI`, `EDI` and `EBP` are preserved; the owner is only forwarded and never dereferenced.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`); the recursion is the body itself. The heap cell `005e4fe8` has no canonical data extern: shared source reaches it through `application_context_heap_state_005e4fe8()`, a function, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1075/1076 and Run1366). No owner conflict: the registry and the recovered source tree have no entry for `004890b0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-world-child-4890b0-1369/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios spanning the null node, ten finite forest shapes (depth up to six, sibling chains, mixed child/sibling edges), a zero or pre-populated free-list head, two heap bases and varying lock words. Every node edge points to a strictly larger slot index, so the recursion terminates in every scenario. Each case compares the ordered endpoint log with arguments, the heap-manager cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The self-recursive call is patched back to the mapped body, so the original side and the C++ side recurse through the same graph and both reach the same endpoint stubs.

Mutational controls kept: `child-field`, `next-field`, `lock-base`, `free-list-slot`, `node-link`, `pool-base`, `lock-argument`, `leave-argument`, `ret-cleanup`.

## Unowned boundaries

Admission exposes no new unowned callee: the only call inside the body is its own recursion, and the two heap-lock endpoints are already provided by `heap_locks.obj`. The data reference `005e4fe8` has no registered owner. No startup or gameplay acceptance.
