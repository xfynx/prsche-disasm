# Run1277: startup callee 00455d20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

A 96-byte body at `00455d20..00455d7f`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry has no owner for `00455d20` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_00455d20(void* self, void* unused_edx, void* out, void* key)` - the requested `void __cdecl child_00455d20()` signature is adjusted to the thiscall-shaped ABI the body shows: `ecx` is the container, `edx` is never read, two stack arguments follow and `ret 8` pops them. `self` points to a cell holding the tree head; the return register is the `out` pointer left in `eax`.

1. Walks the binary search tree from `head->[4]`, descending left when `node->key >= *key` and right otherwise, remembering the last node with `node->key <= *key`.
2. If the remembered node differs from `head` and `*key >= node->key`, writes that node to `*out`.
3. Otherwise writes `head` to `*out` (not found).

Node fields used: `[8]` left, `[0xc]` right, `[0x10]` key.

## State ownership

- `00455d20` is the packet itself. No calls, no data cells.
- The container cell, head sentinel, tree nodes, search key and output iterator are fixture-owned transport inside the arena; no production layout is claimed.

No owner conflict for `00455d20`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-455d20-1277/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**.

Each case compares the whole arena (including the written iterator), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 0-64 nodes over ascending, descending, all-equal, random and half-duplicate keys, searching for present keys, absent keys below and above the range, and interior misses.

Mutants cover the root offset, the descent key offset, the descent side and the final comparison source.

## Admission

No unowned callees would be exposed - the body makes no calls. No startup or gameplay acceptance.
