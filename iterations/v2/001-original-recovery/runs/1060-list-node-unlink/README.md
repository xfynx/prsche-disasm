# Run1060: list node unlink

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 79-byte body at `0043f7b0..0043f7fe`, the unowned self-recursive list unlink exposed by Run1047 in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall sim_list_node_unlink_0043f7b0(void* self, void* unused_edx, void* node)` models the original `__thiscall`: `ECX` is an opaque owner threaded through the recursion, the node arrives on the stack and `ret 4` cleans it. `EDX` is never read before the body writes it.

For each node `N` in the sibling chain starting at `node` (advance `N = [N+8]`):

1. recurse on `[N+0xc]` with the same owner, so children are unlinked first;
2. `H = [005e4fe8]` (the current heap context) and `L = H+0x28`;
3. `heap_enter_005322b0([L])`;
4. `[N+4] = [L+0x14]` and `[L+0x14] = N`, pushing `N` onto the free list;
5. `heap_leave_005322c0([L])`.

The sibling word `[N+8]` is read after the recursion and before the push, so the walk continues even though `N+4` is overwritten. A null node returns immediately. `EBX`, `ESI`, `EDI` and `EBP` are preserved.

## State ownership

- `005e4fe8` is `application_heap_contexts.current` (`application_heap_state.hpp`, at `005e3e18+0x11d0`). Reused canonical object and field; no new storage.
- The lock word at `H+0x28` and the free-list head at `H+0x3c` are fields of the pointed-to manager state, transported through the arena in the proof.
- `heap_enter_005322b0` / `heap_leave_005322c0` are canonical providers from `heap_locks.cpp` (`?heap_enter_005322b0@porsche@@YAXPAX@Z`, `?heap_leave_005322c0@porsche@@YAXPAX@Z`, `heap_locks.obj`) but are not declared in a shared header; this run declares them locally with the canonical `__cdecl` ABI.

Naming: `0043f7b0` has no registry owner and no body-range overlap. Run1047 declared it as a run-local boundary `resource_node_release_0043f7b0(void* owner, void* unused_edx, void* node)`, and the canonical map records only `FUN_0043f7b0`. This packet uses the assigned `sim_list_node_unlink_0043f7b0`; a future admission must keep one name.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-list-node-unlink-1060/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**.

Four x87 control words cross 20 scenarios. Each scenario has a heap state with a lock word and an initial free head (null or arena), a sibling chain of 1-5 nodes, and per-sibling child chains of 0-2 children whose first child has one grandchild. Each case resets all state and compares the ordered endpoint log with arguments, the whole `ApplicationHeapContexts` object, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Mutations cover the recursion child offset, the sibling advance offset, the enter lock argument, the lock load offset, the free-list read and write offsets, and the node link value.

Attempts 001-002 are preserved. Attempt 001 crashed with an unhandled access violation. Attempt 002 added the fault reporter, which showed `eip=pages+0xe` reading `[esi+0xc]` with `esi=0x1040`: the scenario builder stored arena offsets instead of arena-based pointers in the node links. Adding the arena base fixed it.

## Open boundaries

Admission exposes no new unowned callee: the only call inside the body is its own recursion, and the two heap-lock endpoints are already provided by `heap_locks.obj`. The data reference is the canonical heap-context slot. Not admitted: the grouped build would expose the still-unowned transitive callees of the `004690f0` closure. No startup or gameplay acceptance.
