# Run2059: startup layer 00440180

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 128 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 12 mutations detected.

One 128-byte body at `00440180..004401ff`, the build-2036 unresolved symbol `?startup_vtable_callee_00440180@porsche@@YIXPAX0H@Z`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall startup_vtable_callee_00440180(void* self, void* unused_edx, int arg)` takes the map at `[self]->0`, initialises a local iterator to `root->left` (`[root+8]`), and compares it with the root sentinel. While the iterator differs from the sentinel, it calls `scene_mapped_file_data_0059fb90(node + 0x90)` and compares the result with the stack argument. A miss advances the iterator through `scene_tree_node_advance_00423840(&iterator)` and repeats; reaching the sentinel calls `startup_diagnostic_format_0059fd90(005cd9dc)` where the fixed string is `"Could not find file to close"`. A hit decrements `node->0xa4` and, when the count becomes zero, calls `tree_node_remove_00440200(map, node)`. The requested ABI matches the body (ECX receiver, EDX ignored, one stack arg, `RET 4`, void return); Run1461 declares the same symbol and ABI, so no caller declaration needs alignment.

## State ownership

Reused provider declarations for `0059fb90 scene_mapped_file_data_0059fb90` (Run810 header, admitted entry-289 bridge SECT8), `00423840 scene_tree_node_advance_00423840` (Run814 header, entry-289 SECTC), and `0059fd90 startup_diagnostic_format_0059fd90` (Run670 header, entry-289 SECT6, variadic cdecl).

Unowned direct callee admission would expose: `00440200 tree_node_remove_00440200` (17-byte body `00440200..00440210`, fastcall ECX = map receiver plus one stack node pointer argument, `RET 4`, void result; forwards ECX and the node argument through a pushed slot to `00440560`). It is absent from `functions.json`, non-probe source/recovered and `runs/*/*.cpp` definitions, and has no canonical `porsche/` declaration; a transport-only declaration is recorded in the owner header.

New data owner: `005cd9dc data_005cd9dc`, read-only NUL string `"Could not find file to close"` in file-backed `.rdata`. Ghidra spells the label `s_Could_not_find_file_to_close_005cd9db+1` with this body as the only reference; no prior source owner or owner conflict exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00440180-2059/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**. Four x87 control words cross 20 scenarios with receiver, map, sentinel and up to three chained nodes in a non-periodic arena, covering empty-chain diagnostics, multi-node traversal misses, hits with refcounts 0 (underflow, no removal), 1 (decrement to zero and removal), 2 and 3 (no removal). The fixture stubs all four endpoints with a word log, resets arena and globals between original and C++ invocations, and compares the ordered log with arguments, whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `first-left-field`, `initial-root-branch`, `mapped-offset`, `arg-slot`, `data-compare`, `hit-branch`, `refcount-load`, `refcount-step`, `refcount-store`, `zero-branch`, `remove-tree`, `diagnostic-literal`.

Attempts 001-002 are preserved. 001 fixed a fixture void-pointer arithmetic cast in the tree-advance stub. 002 exposed `remove-tree` as non-material because the initial scenario/refcount tables never combined a found node with refcount 1 (the removal path was uncovered); the refcount table was adjusted to cover refcounts 0, 1, 2 and 3 on found nodes, and 003 is the final PASS. No mutations were dropped from the 12-control set. No startup or gameplay acceptance.
