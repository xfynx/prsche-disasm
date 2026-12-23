# Run1652: startup layer 0044bad0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 158-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 158-byte body at `0044bad0..0044bb6e`, the requested `?callee_0044bad0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_0044bad0(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all 67 instructions, the body hash, three direct calls and the single exit at `0044bb6b`.

## Recovered behavior

Walks a red-black-tree node chain. The receiver's first word points at a sentinel whose first word is the root; iteration starts at the root's left link and ends when the standard successor walk returns to the root. For every visited node it zeroes three words at `[node+0x40]`, `[node+0x44]`, `[node+0x48]`, releases the pointers at `[node+0x54]` and `[node+0x50]` through `0059f050`, and if `[node+0x3c]` is non-null invokes its vtable slot 0 with that object and the constant `1`. It then calls `0044bf70` with the receiver `node+0x28` in ECX and two stack arguments `[node+0x28]` and the incoming third parameter. The successor walk exercises both the right-subtree leftmost descent and the parent ascent, including the `node == parent->right` loop. It returns with `ret 4`; the return value is whatever the last stub left in EAX.

## ABI

The requested mangling is `__fastcall` with a receiver in ECX, an unused EDX and one stack argument, returning `unsigned int`. The body treats ECX as the receiver, reads the stack argument at `[esp+4]` after its prologue and ends in `ret 4`, so the request is confirmed. `dumpbin /symbols` of the compiled body object shows `?callee_0044bad0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall porsche::callee_0044bad0(void *,void *,unsigned int)`). The spelling matches the Run1567 declaration.

## State ownership

- No absolute data cells: the body touches only its receiver and the tree nodes behind it. Nodes and the receiver are fixture-owned; the admitted build has no C++ owner to bind.
- Callee `0059f050`: **canonical owner** `application_release_0059f050` (`unsigned int __cdecl(void*)`, plain `ret`) declared across many runs; reused directly.
- Callee `0044bf70`: **unowned stand-in.** No registry entry and no run or `porsche/` declaration. Its original body ends in `ret 8` and the caller puts `node+0x28` in ECX, so [owner header](startup_layer_0044bad0_1652_owner.hpp) declares `void __fastcall callee_0044bf70(void*, void*, std::uint32_t, std::uint32_t)`.
- Virtual slot 0 of `[node+0x3c]`: **unowned stand-in.** The indirect `call dword ptr [eax]` is followed by no stack cleanup, so the slot is thiscall-shaped with one stack argument: `void __fastcall virtual_0044bad0_slot0(void*, void*, std::uint32_t)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044bad0-1652/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`cleared-field-a`, `release-source-a`, `release-source-b`, `virtual-object`, `thiscall-receiver`, `cleared-field-c`). Four x87 control words cross 20 scenarios over a four-node fixture tree (sentinel, root, two visited nodes) with randomized node bytes and per-scenario argument values, so the empty check, both successor branches and the virtual branch are exercised. Each case compares the whole node arena, the receiver cell, the ordered call log (release, virtual slot and `0044bf70` arguments), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

Unowned callees `0044bf70` and the virtual slot `vtable[0]` would be exposed by admission. No data-cell owner conflict exists for this body. No startup or gameplay acceptance.
