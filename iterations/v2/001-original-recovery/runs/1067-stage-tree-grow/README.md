# Run1067: stage tree grow

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 943-byte body at `0043fae0..0043fe8e`, an unowned callee of `0043fa80` in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the (empty) relocation list.

## Recovered behavior

Red-black tree erase and delete-fixup. The first argument is the node to remove; the next three are pointers to the tree's root, leftmost and rightmost cells. When the node has two children it descends to the leftmost node of the right subtree (the in-order successor), splices that successor into the node's place, and swaps the two color bytes. It then runs the standard delete-fixup loop, performing rotations and recoloring, and rewrites the root/leftmost/rightmost cells when the removed node was any of them. The return register holds the successor/replacement node. `EBX`, `EBP`, `ESI` and `EDI` are saved and restored; `RET` (cdecl, caller cleans the four arguments).

## State ownership

The body is self-contained: it has no call and no absolute data operand, so it owns no global state and depends on no other recovered provider. All state is the caller's tree reached through the four pointer arguments: 16-byte nodes with `+0` color byte (0 = red, 1 = black), `+4` parent, `+8` left, `+0xc` right. No owner conflict: the registry has no entry for `0043fae0`, and the only other catalog occurrence is the unrelated `nfs5.exe` module.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-stage-tree-grow-1067/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios. Each scenario builds a valid red-black tree (6 to 20 nodes, scenario-dependent insertion order) in the arena, erases a scenario-dependent node, and compares the whole arena, the three root/leftmost/rightmost cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers between the original PE bytes and the translation. The original body is copied verbatim into executable memory; because it contains no call and no absolute operand, there is no relocation to patch.

Attempt 001 is preserved. The fixture initially modeled the tree with the CLRS convention (1 = red), which made the delete-fixup loop non-terminating on the original's convention (1 = black); the builder was flipped to 0 = red, 1 = black and all 20 scenarios terminated.

Not admitted: this packet recovers one leaf body only. The grouped build would still expose the unowned transitive callees of the surrounding `004690f0` frontier. No startup or gameplay acceptance.
