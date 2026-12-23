# Run1613: startup layer 0041e590

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 46-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 46-byte body at `0041e590..0041e5be`, the requested `?callee_0041e590@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0041e590(void*, void*)`). [Scope evidence](scope-evidence.json) pins all thirteen instructions, the body hash and the four absolute data operands.

## Recovered behavior

Reads the pointer cell `0060c818` and the index cell `0060c95c`, takes the first dword of the pointed object as a table, selects `table[index]`, then shifts the dword at `+0x14` of that element left by 8 and stores it back. It then repeats the same lookup from the global cells and shifts the same dword right by 8. The net effect on the element is clearing its top byte; EAX returns the element address. No calls, no stack use.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0041e590@porsche@@YIIPAX0@Z`). The body disproves that ABI for the arguments: it reads neither ECX nor EDX and consumes no stack arguments, so it behaves as `unsigned int __cdecl (void)`. The name is kept as requested and the discrepancy is recorded here rather than silently renamed.

## State ownership

- `0060c818`: owned by Run813 (`sim_lists_vec_0060c818`, `SimVector12_813*`, a 12-byte `{begin,end,capacity_end}` header). [sim_lists_0060c818.hpp](sim_lists_0060c818.hpp) copies that canonical shape. No conflicting owner was found.
- `0060c95c`: owned by Run242 (`DAT_0060c95c`, int storage; the unsigned view is bound there through `/alternatename`). Declared as the canonical `int` here. The two views are one owner, not a conflict.
- No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e590-1613/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`left-shift`, `right-shift`, `load-offset`, `store-offset`). Four x87 control words cross 20 scenarios that rotate the element table, vary the index over `0..3`, and give every element distinct dwords at `+0x10`/`+0x14` with a top byte cycling through zero and non-zero. The harness sets ECX/EDX/EAX sentinels, pushes no arguments, and each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

Admission would expose no new unowned callees. The two data cells already have named owners (Run813, Run242), so no new data owner is needed. No startup or gameplay acceptance.
