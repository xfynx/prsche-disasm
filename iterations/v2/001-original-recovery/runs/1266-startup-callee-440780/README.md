# Run1266: startup callee 00440780

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002 (declaration reconciliation): 7 mutations detected; attempt 001 is preserved.

One 289-byte constructor at `00440780..004408a0`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the three relocations (one call site, two data). The registry had no owner for `00440780` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_00440780(void* self, void* unused)` - the requested `void __cdecl child_00440780()` signature is adjusted to the thiscall shape: receiver in `ecx`, no stack arguments, result (`self`) in `eax`.

- Copies the two data cells into the object: `[self] = data_005b37c0`, `[self+4] = data_005b37c4`; zeroes `[self+0xc]`, `[self+0x10]` and `[self+0x14]`.
- Zero-fills twelve dwords from `[self+0x18]` through `[self+0x47]` (three iterations of four stores).
- Calls `child_004408b0` on three child objects at `self+0x58`, `self+0x68` and `self+0x78` (one iteration per 0x10 block).
- Zeroes `[self+0x8c]` through `[self+0x98]` and twelve dwords from `[self+0x9c]` through `[self+0xcb]`.
- Initialises floats: `[self+0xcc] = 1.0f`, `[self+0xe8..0xf0] = 0`, `[self+0xf4..0x100] = 1.0f`.
- Clears the byte `[self+0x190]`, the dwords `[self+0xd0..0xd8]`, `[self+0xdc..0xe4]` and `[self+0x18c]`, and returns `self`.

## State ownership

- Callee `004408b0` has no registry owner, but [Run1267](../1267-startup-callee-4408b0/README.md) proves it; this run's declaration is aligned to that provider's canonical `void* __fastcall child_004408b0(void*, void*)` (attempt 002).
- Data cells `data_005b37c0` and `data_005b37c4` have no shared owners. The original global index names them `DAT_005b37c0`/`DAT_005b37c4` (`undefined4`) with `00440780` as their only consumer; no shared header declares them.

No owner conflict for `00440780`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-440780-1266/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

The fixture owns the object image, the three child objects, the child callee and both data cells. Each case compares the ordered call log with arguments, the whole arena, both data cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The child stub writes scenario-independent markers derived from its receiver offset, so a wrong child count or stride is visible in the arena.

Mutants cover the first cell store, the `[self+0x10]` store, both loop counts, the unit float, the flag byte store and the cell swap. No control was dropped.

## Admission

Not admitted: admission would expose the unadmitted provider `004408b0` and the data cells `data_005b37c0`/`data_005b37c4`.
