# Run1094: sky callee 00410ff0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 12 mutations detected.

One 165-byte body at `00410ff0..00411094`, a newly exposed child of the `00414f80` sky branch (called from `00411470`, Run1085). [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. It takes one stack argument, a receiver pointer, and returns with a plain `RET`; the caller pops the argument.

## Recovered behavior

Saves `EBX/EBP/ESI/EDI`, loads the receiver, and calls `00406fb0(receiver)`. Then it releases four embedded pointers at `self+0x7b8 + i*0xc4` (i=0..3): each nonzero slot goes through `0059f050` and is cleared. Twenty pointers at `self+0x768 + i*4` (i=0..19) are released through `00531f90` without being cleared. The two pointers at `self+0x760` and `self+0x764` are released through `00531f90` and cleared. Finally, if `self+0x74c` is nonzero, its first dword is a vtable pointer and slot 0 is called with `this` in `ECX` and one stack argument `1`; the field is then cleared. All four saved registers are restored.

## State ownership

Reuses the canonical `application_release_0059f050` (`application_alloc.hpp`, `std::uint32_t __cdecl(void*)`) and `free_00531f90` (`fe_stream.hpp`, `std::uint32_t __cdecl(void*)`). `00406fb0` has no registry owner and is declared locally as `void __cdecl child_00406fb0(void*)`. The virtual slot is receiver-shaped: the fixture's slot stub is `__fastcall(self, unused EDX, arg)` so it pops the pushed argument exactly like the original callee. No registry owner for the receiver block or its fields; the fixture supplies a proof-only arena entity and does not claim a production layout. No owner conflict for this VA.

The packet declares `void __cdecl child_00410ff0(void* self)` rather than the nominal `child_00410ff0()` because the body reads one stack argument; an empty parameter list would both misdescribe the ABI and create an overload set against Run1085's `child_00410ff0(void*)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-sky-callee-410ff0-1094/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**. Four x87 control words cross 20 scenarios that drive every combination of the two loop patterns, the `+0x760/+0x764` pair and the virtual-slot object; each case compares the ordered endpoint log with arguments, the whole arena and unknown bytes, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the loop bases, counts, strides and gates, the release gate, the `+0x760` clear value, the `+0x764` clear offset, the virtual-slot argument and the final clear offset. No control was dropped.

Attempt 001 is preserved: a receiver-sign mutation read the return address and faulted instead of diverging. Attempt 002 is preserved: a zero-register mutation made the virtual-slot gate dereference a null object and fault. Both were replaced by material controls.

Not admitted: the grouped build would also expose the still-unowned boundary `00406fb0`. No startup or gameplay acceptance.
