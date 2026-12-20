# Run1076: scene stage tree erase

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 79-byte recursive body at `00455930..0045597e`, an unowned callee of the `004690f0` frontier closure (declared `scene_stage_tree_erase_00455930` by Runs982/1059). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`scene_stage_tree_erase_00455930(receiver, unused_edx, node)` consumes one stack argument (`RET 4`). A null `node` returns immediately. Otherwise it walks the chain: for each node it first recurses into `[node+0xc]` with the same receiver, then enters the heap lock at `[005e4fe8]+0x28`, links the node into the free list at `[manager+0x78]` (`[node+4]` takes the previous head), leaves the lock, and continues with `[node+8]` until that is null.

## State ownership

Reused canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`). Run-local data: `heap_manager_005e4fe8`, the heap-manager pointer cell already named that way by Runs1055/1058/1061/1062/1066/1069/1070/1071; the shared source exposes only the accessor `application_context_heap_state_005e4fe8()`. The recursive call is the function itself.

No owner conflict: `00455930` has no registry entry, and each reused boundary has a single declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-scene-stage-tree-erase-1076/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with a main chain of 0..4 nodes walked through `[8]`, each node's `[0xc]` child pointing at a separate 0..2-node chain (exercised by the recursion), a pre-populated or empty free-list head and a varying heap manager block. Every pointed-to structure lives in the arena. Each case compares the ordered stub log with arguments, the heap manager global, the whole arena and unknown bytes, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The fixture patches the self-call back to the original code buffer, so the recursive descent in the original invocation runs original bytes rather than the C++ body. Mutations cover the recursion node field, the next-node link, the lock load, the free-list head read and write, the enter argument, the leave argument and the entry gate.

No controls were dropped: all eight anchors were unique and all eight were detected on the first attempt. A loop-continuation (`jne`) control was deliberately not used because on a single-node chain it would enter the loop with a null node and fault instead of reporting a divergence; the entry-gate control covers that branch.

Not admitted: the body is proved in isolation, not linked into the admitted build. Every callee is already owned - `005322b0`/`005322c0` by `heap_locks.cpp` - and the recursive edge is itself, so admission would expose no new unowned callee. It would still rely on the run-local `heap_manager_005e4fe8` alias (sibling runs declare it separately) rather than the shared accessor `application_context_heap_state_005e4fe8()`. No startup or gameplay acceptance.
