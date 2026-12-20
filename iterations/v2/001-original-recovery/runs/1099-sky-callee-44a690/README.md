# Run1099: sky callee 0044a690

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 218-byte body at `0044a690..0044a76a`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`ECX` is the receiver. It unlinks the receiver from the global singly-linked list headed at `00619768` through the `+0x24` links (updating the head when the receiver is the head, otherwise relinking the predecessor). It then iterates `[this+0x18]` entries of the array at `[this]`: each nonzero element is released through `0059f050` at `+0x10` and pushed onto the free list at `[005e4fe8]+0x28` between `005322b0`/`005322c0` heap lock calls. It releases the array itself, clears `[this]` and the count, tears down the sub-object at `this+0xc` through `0044d660`, releases the tail node at `[this+4]` the same way, and finishes with `0044d160` on the sub-object.

## State ownership

No registry owner for the global head `00619768`, the heap manager `005e4fe8`, the receiver, or any endpoint. The fixture names them `data_00619768` and `heap_manager_005e4fe8` (the latter also appears as `heap_manager_005e4fe8` in earlier run headers). The `0044d660` and `0044d160` endpoints take their argument in `ECX` and are declared `__fastcall`. No owner conflict for this VA; `0044d660` itself is proved by Run1097 but remains unregistered.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-44a690-1099/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that vary the head position, the array count and element occupancy, the tail node and the heap-lock fields; each case compares the ordered endpoint log with arguments, both global cells, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the unlink store, the element release argument, the heap lock base, the heap leave argument, the count and array clears, the sub-object and the tail release argument. No control was dropped.

Not admitted: the grouped build would expose the still-unowned callees `0059f050`, `005322b0`, `005322c0`, `0044d660` (proved here but unregistered), `0044d160` and the data cells `00619768`, `005e4fe8`. No startup or gameplay acceptance.
