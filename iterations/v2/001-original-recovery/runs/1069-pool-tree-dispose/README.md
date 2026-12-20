# Run1069: pool tree dispose

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 9 mutations detected.

One 117-byte body at `0044c460..0044c4d4`, an unowned callee of the `004690f0` frontier closure (named `pool_tree_dispose_0044c460` by Run1049). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`pool_tree_dispose_0044c460(holder, unused_edx)` disposes the pool tree owned by `holder` (`ECX` receiver, no stack arguments, `RET`).

If `holder[4]` is zero it returns immediately. Otherwise it walks the node list at `holder[0]->[4]`: for each node it recursively frees the subtree rooted at `node[0xc]` (`pool_tree_node_free_0044c550` with `holder` as receiver), disposes the embedded payload at `node+0x28` (`pool_tree_node_dispose_0044c3c0`), then returns the node to the heap manager's free list - taking the lock at `heap_manager_005e4fe8 + 0x28`, linking the node at `+0x34` (`heap_enter_005322b0`/`heap_leave_005322c0`) - and continues with `node[8]`. Finally it rewinds the sentinel (`root[8]=root`, `root[4]=0`, `root[0xc]=root`) and clears `holder[4]`.

## State ownership

Reused canonical `heap_enter_005322b0` and `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`). Run-local data: `heap_manager_005e4fe8`, the heap-manager pointer cell already named that way by Runs1055/1058/1061/1062/1066/1070; the shared source exposes only the accessor `application_context_heap_state_005e4fe8()`.

Two callees have no canonical owner and are named run-locally from their observed roles: `pool_tree_node_free_0044c550` (`__fastcall (self, unused_edx, node)`, `RET 4`, recursive subtree free) and `pool_tree_node_dispose_0044c3c0` (`__fastcall (self, unused_edx)`, `RET 0`, payload dispose). Their bodies call `0059f050` (owned) and `0059f420` (unowned). No owner conflict: `0044c460` has no registry entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-pool-tree-dispose-1069/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios that vary the holder gate, a node list of 0..4 entries linked through `[8]`, per-node child pointers, the heap lock value and a pre-populated or empty free-list head. Each case compares the ordered stub log with arguments, the heap manager global, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the holder gate, the next-node link, the free-list head read and write, the lock source, the leave argument, both sentinel rewinds and the holder count clear.

Attempt 001 is preserved: it failed `raw call identity` because the fixture passed the generator's relocation offsets to `patch_call` instead of `offset - 1` (the call opcode position). The offsets were corrected in the fixture and attempt 002 passed unchanged otherwise.

Not admitted: admission would expose the two unowned callees `0044c550` and `0044c3c0` (and through them `0059f420`), and the run-local `heap_manager_005e4fe8` cell is declared separately by several sibling runs rather than by a shared include. No startup or gameplay acceptance.
