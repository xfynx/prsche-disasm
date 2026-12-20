# Run1263: startup callee 004377f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 failed to compile (the vtable address store needs `offset` in MASM syntax) and is preserved. Attempt 002: 3 mutations detected.

One 17-byte leaf at `004377f0..00437800`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the one data relocation. The registry had no owner for `004377f0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __fastcall child_004377f0(void* self, void* unused)` - the requested `void __cdecl child_004377f0()` signature is adjusted to the thiscall shape: the body takes its receiver in `ecx` and never reads `edx` or the stack.

- `eax = self`; `ecx = 0`.
- Writes `[self+4] = 0`, `[self+8] = 0`, then `[self] = 0x5b358c` (the vtable pointer).
- `ret` with no stack cleanup.

## State ownership

Data cell `startup_vtable_005b358c` (no shared owner). The original global index names it `PTR_FUN_005b358c` with consumers `004377f0`, `00437810` and `00437840`; no shared header declares it. This packet keeps `startup_vtable_005b358c` as an array symbol whose address is stored.

No owner conflict for `004377f0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4377f0-1263/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Each case compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the field offset, the zero source and the vtable store offset. No control was dropped.

## Admission

Not admitted: the body is a leaf, but admission would expose the still-unowned data cell `startup_vtable_005b358c`.
