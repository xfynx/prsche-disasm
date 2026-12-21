# Run1377: scene callee 00455d80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) supplies the allocator and both rotation boundaries. Attempt 002: PASS with 8 mutations detected.

One 410-byte body at `00455d80..00455f19`, an unowned callee of `scene_stage_tree_load_00455570` (Run982). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all six call relocations. Owner check: no entry in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_00455d80(void* tree, void* unused_edx, void* out_iter, void* x, void* y, const void* entry)`; `ECX` is a tree object `{header*, count}` and `RET 0x10` cleans four stack arguments.

- If `y` is the header, or `x` is non-null, or `entry->key < y->key`, a node is allocated and linked as `y`'s left child (updating the header's parent/left when needed); otherwise it is linked as `y`'s right child (updating parent/right).
- The new node is red with null children; the red-black fixup loop then recolors, rotates left/right and climbs the parent chain until the parent is black or the root is reached, and finally the root is painted black and the tree count incremented.
- The new node is stored through `out_iter`; that pointer is returned in `EAX`.

## State ownership

No data globals are read or written. The receiver tree, its header and every node are mutated in place. Boundaries: `application_context_member_storage_004211d0` (canonical in `porsche/application_context_base.hpp`), plus the new unowned `scene_rb_tree_rotate_left_00424220` and `scene_rb_tree_rotate_right_00424270`. No owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-scene-callee-455d80-1377/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**.

Four x87 control words cross 20 scenarios: empty-tree hint, insertion under a black leaf on both sides (exercising header left/right updates), insertion under a red node with a black uncle (single and double rotation) and with a red uncle (recolor), a rightmost insertion, and the non-null `x` path. The allocator hands out zeroed arena nodes and the rotations reproduce the exact observed pointer surgery, so the fixup remains the real algorithm. Each case compares the ordered boundary log with arguments, the whole arena (including the header, the new nodes and the iterator slot), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `return-slot` control (`[esp + 0xc]` to `[esp + 0x10]`) wrote through the null `x` argument and faulted instead of producing a differential, so it was dropped. Kept mutation controls: `hint-order`, `right-alloc-size`, `right-link`, `rightmost-check`, `leftmost-branch`, `new-node-color`, `left-copy-size`, `stack-cleanup`.

Not admitted: admission would expose the still-unowned rotation pair. No startup or gameplay acceptance.
