# Run1048: scene block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 18 mutations detected.

One 151-byte body at `00455ff0..00456086` (58 instructions), a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If the stage root pointer `scene_stage_root_00627dfc` is nonzero, releases the stage:

1. `block = *root`. If `block` is nonzero and its count at `+4` is nonzero, walk the intrusive list at `*block`: for every node, hand the value at `node+0xc` to the pool insert `00456270` (block as ECX receiver), remember `*(node+8)`, then remove the node through `004562c0` (block receiver). Afterwards the sentinel is re-linked to itself (`+8` and `+0xc`), its next pointer and the block count are cleared.
2. Deallocate the list sentinel through `0050e1f0(sentinel, 1)`, then release the block through `application_release_0059f050`.
3. Release the stage root through `application_release_0059f050`.

The body returns whatever EAX the final release leaves; on the early `root == 0` exit EAX is untouched. It preserves EBX/ESI/EDI/EBP, and the two `RET 4` pool calls consume their own stack argument.

## State ownership

It reuses the canonical `scene_stage_root_00627dfc` (Run716) and `application_release_0059f050` (admitted). No new storage. Five callees are unowned and are declared locally: `scene_node_owner_00456300`, `scene_pool_insert_00456270`, `scene_node_link_004562f0`, `scene_pool_remove_004562c0` and `application_deallocate_0050e1f0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-scene-block-release-1048/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected**. Four x87 control words cross 20 scenarios that set or clear the root, block, count and list head, with list lengths 1..5. The fixture models the two ECX-receiver `RET 4` endpoints as naked stubs so their callee-cleaned stack argument matches the original ABI. Each case compares the ordered endpoint log and arguments, the root pointer, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the four gates, the loop advance and next load, the owner/insert/receiver arguments, both sentinel self-links, both cleared counts, the deallocation argument and count, and both release arguments.

## Open boundaries

Admission would expose five unowned, unrecovered callees: `00456300`, `00456270`, `004562f0`, `004562c0` and `0050e1f0` (pool free-list insert/remove and sized deallocation around the heap manager at `005e4fe8`). `00627dfc` is named `scene_stage_root_00627dfc` only by run-local externs (Runs 716/721/726), not by the shared source tree. No data or function-owner conflict was found: `0059f050` resolves to the canonical `application_release_0059f050`. Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
