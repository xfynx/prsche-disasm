# Run1103: sky callee 00406fb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 59-byte body at `00406fb0..00406fea`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation (there are none). It reads its single argument from the stack and returns with a plain `ret`, so it is declared `void __cdecl child_00406fb0(void* object)`.

## Recovered behavior

`object` points at a container. If `[object+0x1010]` is nonzero it treats that as a polymorphic sub-object: it loads the sub-object's vtable pointer, calls `vtable[0](subobject, 1)` and stores zero back into `[object+0x1010]`. It then repeats the same for `[object+0x100c]`. Both calls are indirect (`call dword ptr [eax]` / `[edx]`) with no static target. `ESI` is saved and restored; the body touches no other nonvolatile register.

## State ownership

No callee or data owners: both calls go through the sub-objects' vtables, so the fixture supplies proof-only objects and vtable stubs. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-sky-callee-406fb0-1103/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary which slots are live and the sub-object addresses; each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both post-call stores and both call arguments. Attempt 001 faulted on a mutation that read a garbage slot and dereferenced it; it was replaced with a safe argument mutation rather than kept as a false control.

Not admitted: the two indirect virtual calls have no static target, so admission cannot resolve them. No startup or gameplay acceptance.
