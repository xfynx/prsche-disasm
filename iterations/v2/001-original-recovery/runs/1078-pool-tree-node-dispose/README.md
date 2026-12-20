# Run1078: pool tree node dispose

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 4 mutations detected.

One 46-byte body at `0044c3c0..0044c3ed`, an unowned callee of `pool_tree_dispose_0044c460` (Run1069 named the caller; this run recovers the callee). [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`pool_tree_node_dispose_0044c3c0(node, unused_edx)` disposes the payload embedded at `node+0x28` (`ECX` receiver, no stack arguments, `RET`).

It releases `node[0x2c]` and `node[0x28]` through `application_release_0059f050`, invokes virtual slot 0 of `node[0x14]` with argument `1` when that pointer is non-null, then releases the block at `node` (`heap_block_release_0059f420`).

## State ownership

Reused canonical `application_release_0059f050` (`application_alloc.hpp`, owner `application_alloc.cpp`).

Run-local (no shared owner yet): `heap_block_release_0059f420` (`__fastcall (block, unused_edx)`, `RET 0`), which tests `block[4] & 4` and releases `block[0xc]` through the owned `context_table_release_0059ecd0`. No owner conflict: `0044c3c0` has no registry entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-pool-tree-node-dispose-1078/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the two released block words and a null or virtual payload. Each case compares the ordered stub log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both release offsets, the virtual delete flag and the block-release receiver.

Attempts 001-002 are preserved. Both failed on the `release-stack-adjust` control (`add esp, 8` -> `4`): the unbalanced stack makes the body return to the wrong address, so it faults instead of diverging, and the control was dropped. Attempt 003 passed with the four material controls.

Not admitted: admission would expose the run-local `heap_block_release_0059f420`. No startup or gameplay acceptance.
