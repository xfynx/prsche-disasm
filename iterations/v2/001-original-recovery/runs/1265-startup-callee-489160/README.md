# Run1265: startup callee 00489160

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 70-byte leaf at `00489160..004891a5`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the three data relocations. The registry had no owner for `00489160` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __fastcall child_00489160(void* self, void* unused, std::uint32_t a, std::uint32_t b)` - the requested `void __cdecl child_00489160()` signature is adjusted to the thiscall shape: receiver in `ecx`, two stack arguments, `ret 8`.

- Zeroes `[self+4]` and `[self+5]` as bytes and `[self+8]` through `[self+0x23]` as eight dwords.
- Stores `a` at `[self+0x24]`.
- Copies the global counter `data_005d0608` to `[self+0x28]`, then increments the global.
- Stores `b` at `[self+0x2c]`.

## State ownership

Data cell `data_005d0608` has no shared owner. The original global index names it `DAT_005d0608` (`int`, also exported as `undefined4`) with `00489160` as its only consumer; no shared header declares it. The body treats it as a monotonically incremented 32-bit counter.

No owner conflict for `00489160`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-489160-1265/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Each case compares the whole arena, the counter data cell, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Both stack arguments and the initial counter are scenario-driven.

Mutants cover the first byte store, the field stride, both argument stores, the counter seed and the counter increment. No control was dropped.

## Admission

Not admitted: the body is a leaf, but admission would expose the still-unowned data cell `data_005d0608`.
