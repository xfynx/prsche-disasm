# Run1375: scene callee 00423620

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) uses only the arena. Attempt 001: PASS with 7 mutations detected.

One 74-byte body at `00423620..00423669`, an unowned callee of `scene_stage_tree_load_00455570` (Run982). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. Owner check: no entry in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __fastcall child_00423620(void* iter, void* unused_edx)`. `ECX` is the address of an iterator slot holding a red-black tree node; a node is four 32-bit fields: colour byte at `+0`, parent at `+4`, left at `+8`, right at `+0xc`.

- If the node colour byte is zero and `node->parent->parent == node` (the header sentinel), the slot is replaced with `node->right`.
- Else if `node->left` is non-null, walk to the rightmost node of that left subtree and store it.
- Else ascend: while the current node equals its parent's left child, move to the parent; store the first parent that is not a left child.

This is the predecessor step of the tree iterator. Plain `RET`; no stack arguments and no callee cleanup.

## State ownership

No data globals are read or written and no boundary is called. The body mutates only the caller's iterator slot. No unowned callees are exposed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-scene-callee-423620-1375/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**.

Four x87 control words cross 20 scenarios. A fixed eight-node red-black topology is cycled through every start node (header, root, left/right children, leaves), with the header colour toggled, an optional failing header parent check and varying right chains below the left child. Scenario-dependent non-periodic arena fills surround the nodes. Each case compares the whole arena (including the iterator slot), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutation controls: `header-color`, `parent-check`, `header-right`, `left-child`, `descent-store`, `ascent-store`, `ascent-entry`. No attempt was dropped.
