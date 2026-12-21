# Run1378: scene callee 00455980

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) supplies every boundary and the arena tree. Attempt 002: PASS with 8 mutations detected.

One 417-byte body at `00455980..00455b20`, an unowned callee of `scene_stage_tree_load_00455570` (Run982). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all nine call relocations. Owner check: no entry in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_00455980(void* tree, void* unused_edx, void* out_pair, const void* entry)`; `ECX` is a tree object `{header*, count}`, `RET 8` cleans two stack arguments and `EAX` returns `out_pair`.

- Lower-bound search by `entry->key` over parent/left/right links while keeping the last visited node and its child.
- If the search went left and the position is not the header's leftmost slot, step to the predecessor with `child_00423620`.
- If the position key is greater than or equal to `entry->key`, the key already exists: copy `{existing node, false}` into `out_pair` with `tiny_copy_f_00423e90` and return without inserting.
- Otherwise allocate a node (`scene_tree_node_allocate_004dad30` when linking beside an existing node, else `application_context_member_storage_004211d0` plus `scene_tree_value_copy_004dad90`), link it under the position, update the header's parent/left/right, rebalance with `scene_rb_tree_rebalance_004314c0`, increment the count and write `{new node, true}`.

## State ownership

No data globals are read or written. The receiver tree, its header, the nodes and the output pair are mutated in place. Boundaries: `application_context_member_storage_004211d0` (owned, canonical in `porsche/application_context_base.hpp`), `scene_rb_tree_rebalance_004314c0` (owned by Run818), `tiny_copy_f_00423e90` (owned by Run968), and the new unowned `scene_tree_node_allocate_004dad30`, `scene_tree_value_copy_004dad90` and `child_00423620`. No owner conflict.

`00423e90` is owned in the recovered source tree (Run968) but has no entry in `functions.json`, so it was declared, not recovered.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-scene-callee-455980-1378/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**.

Four x87 control words cross 20 scenarios: empty tree, duplicate of the root, key above every node, key below every node with and without a stale header leftmost pointer (forcing the predecessor-hint path), a key between two nodes, and a duplicate leaf. The constructor, copy, allocator, rebalance, predecessor and pair-copy boundaries are deterministic transports with their exact ABIs, and every node and the output pair live in the arena. Each case compares the ordered boundary log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `hint-branch` control (`jne` to `je`) called the predecessor on the empty-tree header whose parent is null and faulted instead of producing a differential, so it was dropped. Kept mutation controls: `search-compare`, `search-left`, `exists-branch`, `leftmost-compare`, `key-compare`, `alloc-size`, `pair-node`, `pair-flag`.

Not admitted: admission would expose the still-unowned `004dad30`/`00423620` pair (and `004dad30`'s lock and heap closure). No startup or gameplay acceptance.
