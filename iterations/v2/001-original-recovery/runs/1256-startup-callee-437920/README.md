# Run1256: startup callee 00437920

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 13 mutations detected.

One 303-byte body at `00437920..00437a4e`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the seven call/data relocations. The registry had no owner for `00437920` in `source/recovered/functions.json` and no recovered source defines it. Attempts 001-002 are preserved failures: the generator emitted the vtable address without `offset` in the inline assembler (`C2415`), fixed by hand on the two vtable stores; then the `alloc-result-check` mutant crashed with an access violation instead of diverging, so it was replaced by the safe `ctor-receiver` mutant.

## Recovered behavior

`void* __fastcall callee_00437920(void* self, void* unused_edx, unsigned int a, unsigned int b, unsigned int c, unsigned int d)` - the requested six-parameter signature is confirmed: receiver in ECX, four stack arguments, `ret 0x10`, and `self` returned in EAX.

An object constructor over a `0x1038`-byte image:

1. Calls `child_004414c0(self, a, b, c, d)` (the base constructor, `ret 0x10`).
2. Zeroes the first two dwords of eight `0x1c`-byte elements at `self+0x484`.
3. Zeroes `self+0x704` and initializes 0x31 `0x30`-byte elements at `self+0x708` through `child_00473150`.
4. Stores the two vtable slots at `self+0` and `self+0xc`, clears `self+0x700`, and initializes eight `0x14`-byte slots at `self+0x56c` (`[slot-4]=0`, `[slot]=1`, `[slot+4/8]=0`, `[slot+0xc]=0`).
5. Zeroes four `0xc`-byte entries at `self+0x6d0` and ten dwords at `self+0x6a8`.
6. When `data_0065b928` is zero, allocates `0x38` bytes with `startup_network_allocate_0059ef90`; a non-null result is constructed by `child_0043ee10(ptr, 0)` and stored at `self+0x704` (null stays zero).
7. Clears the four bytes at `self+0x564..0x567`, returns `self`.

## State ownership

Reused canonical declaration: `startup_network_allocate_0059ef90` from `porsche/application_alloc.hpp` (the header whose recovered source `application_alloc.cpp` defines it; `porsche/startup_services.hpp` declares the same signature).

Prior run-local name reused: `data_0065b928` (`std::uint32_t`, Run1140/1198).

New boundary declarations (no registry owner): `child_004414c0` (`void __fastcall(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t)`, `ret 0x10`), `child_00473150` (`void __fastcall(void*)`, `ret`), `child_0043ee10` (`void __fastcall(void*, void*, std::uint32_t)`, `ret 4`), and the vtable slots `startup_vtable_005b3620`/`startup_vtable_005b3600`.

No owner conflict for `00437920`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-437920-1256/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the four constructor arguments, the allocation result (null every third scenario) and the `0065b928` gate are scenario-driven, and every stub logs its arguments. Each case compares the ordered stub log with arguments, the whole arena, the data cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the element stride and count, both initialization counts, the allocation size, the constructor receiver, the global-zero gate, the allocation store, the `rep stosd` count, one inner store, the return register, an element field write and the `0x700` byte.

## Admission

Not admitted: admission would expose the still-unowned direct callees `004414c0`, `00473150`, `0043ee10`, the data cell `0065b928` and both vtable slots. `0059ef90` is owned. No startup or gameplay acceptance.
