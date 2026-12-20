# Run1092: sky callee 004032d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 27-byte body at `004032d0..004032ea`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and data consumer.

## Recovered behavior

Loads the pointer cell `005e671c`. If it is nonzero, reads its first dword as a vtable pointer and performs an indirect thiscall dispatch to slot 0 with the cell value as `this` and stack argument `1` (the callee pops the argument), then stores zero back into `005e671c`. `RET`. When the gate is taken `EAX` holds the dispatch result; otherwise it holds the zero cell value.

## State ownership

No registry owner for the `.data` cell `005e671c`; it is fixture-local storage named `data_005e671c`. The indirect target has no recovered owner either, so the fixture supplies two logging vtable slots (`vcall_a`, `vcall_b`) through a proof-only arena object. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-4032d0-1092/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that drive the cell populated or clear, and the object and vtable at distinct arena addresses; each case compares the ordered endpoint log with arguments, the data cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the gate, the dispatch argument, the vtable slot and the cleared value. No control was dropped.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
