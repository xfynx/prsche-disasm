# Run1093: sky callee 0040aaa0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 45-byte body at `0040aaa0..0040aacc`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. It takes one stack argument, a receiver pointer.

## Recovered behavior

Saves `ESI`, loads the receiver from the stack. If bit 1 of the byte at `self+0x52c` is set **and** the dword at `self+0x1014` is nonzero, releases that dword through `0059f050` and stores zero at `self+0x1014`. Restores `ESI` and `RET`; the caller pops the argument. `EAX` is untouched when no release happens and holds the release result otherwise.

## State ownership

Reuses the canonical `application_release_0059f050` (`application_alloc.hpp`, `std::uint32_t __cdecl(void*)`). No registry owner for the receiver block or its fields; the fixture supplies a proof-only arena entity and does not claim a production layout. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-sky-callee-40aaa0-1093/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that drive every combination of the flag bits, the nested pointer and the entity address; each case compares the ordered endpoint log with arguments, the whole arena and unknown bytes, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the flag mask, both gates, the released argument, the cleared value and the cleared offset. No control was dropped.

Attempt 001 is preserved: it passed a null receiver and faulted in the original body; the fixture now passes the scenario entity pointer.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
