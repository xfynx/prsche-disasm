# Run1106: sky callee 00440220

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 100-byte body at `00440220..00440284`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

Plain `__cdecl` with two stack arguments and no callee cleanup: `void __cdecl child_00440220(void* node, std::uint32_t index)`. With `index == 0` it returns immediately. Otherwise it computes `size = index * 168` and compares it with `0x100`: above the threshold (`index >= 2`) it releases `node` through `0059ecd0` and returns. At or below it (`index == 1`) it takes the heap lock word at `[005e4fe8]+0x28`, enters `005322b0`, stores the previous table entry into `[node+4]`, links `node` into slot `((size-1)>>3)` of the table at `[005e4fe8]+0x28+0xc`, leaves through `005322c0` and returns. `EAX` is not a defined result.

## State ownership

No registry owner for this VA; it is created here. The heap manager cell `005e4fe8` is named `heap_manager_005e4fe8`, matching earlier run headers, and the heap, its lock word, table slots and the node are fixture arena storage. `context_table_release_0059ecd0`, `heap_enter_005322b0` and `heap_leave_005322c0` reuse the canonical declarations from `porsche/context_effects.hpp` and `porsche/heap.hpp`. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-440220/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that vary the index over the early-return, table-insert and release paths, a null node on the empty path, and the heap lock word and table contents; each case compares the ordered endpoint log with arguments, the heap manager cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the size scale, the threshold gate, the slot shift, the heap base, the lock value, the node link store, the table insert store and the release argument. No control was dropped.

Not admitted: the grouped build would expose the still-unowned data cell `005e4fe8`. Its callees `0059ecd0`, `005322b0` and `005322c0` are registered. No startup or gameplay acceptance.
