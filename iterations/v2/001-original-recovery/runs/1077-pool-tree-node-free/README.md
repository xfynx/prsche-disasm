# Run1077: pool tree node free

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 10 mutations detected.

One 123-byte body at `0044c550..0044c5ca`, an unowned callee of `pool_tree_dispose_0044c460` (Run1069 named the caller; this run recovers the callee). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`pool_tree_node_free_0044c550(holder, unused_edx, node)` frees the subtree rooted at `node` (`ECX` receiver, one stack argument, `RET 4`).

If `node` is null it returns immediately. Otherwise it walks the sibling list at `node[8]`: for each node it recursively frees `node[0xc]` with the same holder, releases `node[0x54]` and `node[0x50]` through `application_release_0059f050`, invokes virtual slot 0 of `node[0x3c]` with argument `1` when that pointer is non-null, releases the block at `node+0x28` (`heap_block_release_0059f420`), takes the heap lock at `heap_manager_005e4fe8 + 0x28`, links the node at `+0x34` (`heap_enter_005322b0`/`heap_leave_005322c0`), and continues with the saved next node.

## State ownership

Reused canonical `application_release_0059f050` (`application_alloc.hpp`, owner `application_alloc.cpp`) and `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`, owner `heap_locks.cpp`).

Run-local (no shared owner yet): `heap_manager_005e4fe8`, the heap-manager pointer cell already used that way by Runs1055/1058/1061/1062/1066/1069/1070; and `heap_block_release_0059f420` (`__fastcall (block, unused_edx)`, `RET 0`), which tests `block[4] & 4` and releases `block[0xc]` through the owned `context_table_release_0059ecd0`. No owner conflict: `0044c550` has no registry entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-pool-tree-node-free-1077/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words cross 20 scenarios that vary the node-chain length 0..4, a recursive child on the last node, per-node released pointers, null or virtual payloads, and the heap lock and free-list head. Each case compares the ordered stub log with arguments, the heap manager global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the child pointer, both release offsets, the block-release receiver, the free-list head read and write, the next-node link, the lock read, the leave argument and the node backlink.

Attempts 001-002 are preserved. Attempt 001 faulted at the stub's own prologue bytes: the fixture stored the stub address directly in the payload word, but the body dereferences twice (`[[payload]]`), so the payload word must hold a vtable whose slot 0 is the stub. Attempt 002 stopped at the `node-gate` control, which faults because the flipped gate dereferences the null node; it was dropped, as was the `loop-gate` control, which is equivalent (`esi` was just assigned from `ebx`). Attempt 003 passed with the ten material controls.

Not admitted: admission would expose the run-local `heap_block_release_0059f420` and the `heap_manager_005e4fe8` cell (declared separately by sibling runs rather than by a shared include). No startup or gameplay acceptance.
