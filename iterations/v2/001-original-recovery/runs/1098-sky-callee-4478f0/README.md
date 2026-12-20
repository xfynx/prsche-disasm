# Run1098: sky callee 004478f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 6 mutations detected.

One 44-byte body at `004478f0..0044791c`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`ECX` is the receiver. If the byte flag at `[this+0x15]` is clear: releases `[this+0x10]` through `00533f80` when it is nonzero, then loads `[this+0x28]` and, when that is nonzero, releases it through `00533f80` as well. `RET`. Nothing is written back to the receiver.

## State ownership

No registry owner for the receiver fields or for `00533f80`; the pointed-to values are fixture-local arena storage. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-sky-callee-4478f0-1098/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that drive the flag and both released pointers independently; each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the flag gate, both null checks, the tail advance, the first argument and the flag byte. No control was dropped.

Not admitted: the grouped build would expose the still-unowned callee `00533f80`. No startup or gameplay acceptance.
