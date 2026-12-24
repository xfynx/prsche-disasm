# Run1766: startup layer 00424270

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 74-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 20 mutations detected.

One 74-byte body at `00424270..004242b9` (index extent `body_bytes=74`, checked against the SHA-checked file-backed PE bytes, body SHA-256 `8c1918232fb93425bd207c422b0c11d2baf542ef802d4edfbdbd9f7d7eb99658`, 28 instructions, ends at `ret` at `004242b9`, followed by `0x90` padding), the requested `?scene_rb_tree_rotate_right_00424270@porsche@@YAXPAXPAPAX@Z` (`void __cdecl porsche::scene_rb_tree_rotate_right_00424270(void *,void * *)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the body hash and empty relocation set; there are no calls or data operands. `gen-body` was run without `--supplement` because the automatic-index extent (74 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present. The declaration matches Run1377's transport header.

## Recovered behavior

A pure cdecl red-black-tree right rotation with no return value. Node fields: `+4` parent, `+8` left, `+0xc` right; the second argument is a pointer to the root node-pointer cell.

- `ECX = node = [esp+4]`; `EAX = left = [node+8]`; `EDX = left->right = [left+0xc]`; `node->left = EDX`.
- Reload `EDX = [left+0xc]`; if non-null, `lr->parent = node`.
- `EDX = [node+4]`; `left->parent = EDX`; reload `EDX = [esp+8]` (root handle).
- If `node == *root`: `*root = left`; `left->right = node`; `node->parent = left`; return.
- Else reload `EDX = [node+4]`; if `node == parent->right`: `parent->right = left`; `left->right = node`; `node->parent = left`; return.
- Else: `parent->left = left`; `left->right = node`; `node->parent = left`; return.

All paths end in a plain `ret`.

## State ownership

Owner declarations are in [startup_layer_00424270_1766_owner.hpp](startup_layer_00424270_1766_owner.hpp). The body is self-contained: no calls, no globals, no direct data operands. All state is the caller's red-black node records and root pointer cell; no production layout is claimed beyond the observed four fields. No data-cell or function-owner conflict exists (`00424270` has no registry entry; only Ghidra's provisional `FUN_00424270` and Run1377's transport declaration match).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00424270-1766/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`node-arg-offset`, `left-child-offset`, `lr-load-offset`, `node-left-store-offset`, `lr-reload-offset`, `null-guard-skip`, `lr-parent-store-offset`, `left-parent-source`, `left-parent-store-offset`, `root-arg-offset`, `root-compare-offset`, `root-branch`, `root-store-offset`, `root-right-store-offset`, `root-parent-store-offset`, `parent-compare-offset`, `parent-branch`, `parent-right-store-offset`, `parent-left-store-offset`, `ret-cleanup`). Four x87 control words cross 20 scenarios covering all eight combinations of node-is-root, node-is-parent-right, and left->right null/non-null, with every node/root-handle field holding a valid distinct arena pointer so mutations remain in mapped memory. Each case compares the whole arena, the empty call log, EAX/ECX/EDX outputs, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 20 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). No data cells or new owners are introduced; no data-owner conflict exists. No startup or gameplay acceptance.
