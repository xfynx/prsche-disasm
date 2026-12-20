# Run1101: sky callee 0043ff80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 8 mutations detected.

One 208-byte body at `0043ff80..0044004f`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. It reads its receiver from `ECX` and pops no stack arguments, so it is declared with the repository's thiscall-shaped convention, `void __fastcall child_0043ff80(void* self, void* unused_edx)` (Run1090 already declared the same symbol).

## Recovered behavior

`self` points to a container whose dword is a table. It drains the table's node chain twice:

- First pass (only while `[table+4]` is nonzero): walk `[ [table] + 4 ]` through the `+8` next links, calling `00440290(table, [node+0xc])` and `00440690(&node[0x10], 0)` per node and clearing `node` for `0xa8` bytes through `004237d0`. The sentinel's `+8/+4/+0xc` links are then reset to point at itself / zero.
- Second pass: re-reads the table. If `[table+4]` is (still) nonzero it drains again with `00440220(node, 1)` instead of the clear; because the first pass always zeroes `[table+4]`, this inner loop is not reachable on a single call with valid memory. The `00440220` call is declared for assembly and is honestly unexercised.
- Regardless, it clears `[[table]]` for `0xa8` bytes through `004237d0`, releases the table through `0059f050`, and stores zero in the container.

`ECX`, `EBX`, `ESI`, `EDI` and `EBP` are preserved.

## State ownership

Reuses `application_context_clear_004237d0` (admitted as `void __cdecl(void*, unsigned, unsigned)`) and `application_release_0059f050`. `00440290`, `00440690` and `00440220` are unowned and declared here as `child_00440290` (fastcall receiver plus one stack argument), `child_00440690` (same shape) and `child_00440220(void*, unsigned)`. No production layout is claimed; the fixture supplies a proof-only container, table, sentinel and node chain. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-sky-callee-43ff80-1101/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that drive the count flag and chain lengths 0..3; each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the first count gate, the node region offset, both clear sizes, the first clear value, the second clear address, the release argument and the container clear. No control was dropped.

Attempts are preserved: 001 passed a null table and faulted where the original body dereferences it unguarded (the fixture now always supplies a table); 002 and 003 used unsafe mutation anchors (an early loop exit that skips the `EBX` restore, and a stack-adjust change) that faulted in the mutated translation instead of diverging, and were replaced rather than kept as false controls.

Not admitted: the grouped build would expose the still-unowned `00440290`, `00440690` and `00440220`. No startup or gameplay acceptance.
