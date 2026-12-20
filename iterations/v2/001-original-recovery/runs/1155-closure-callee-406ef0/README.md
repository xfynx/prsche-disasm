# Run1155: closure callee 00406ef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 192-byte body at `00406ef0..00406faf` (44 instructions), an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, one call relocation (`005a0f98`) and three float-constant relocations (`005b23f8`, `005b24a8`, `005b25bc`). The registry had no owner for `00406ef0`.

## Recovered behavior

`void __cdecl child_00406ef0(void* self)`; the receiver is the single stack argument and the body ends with `RET` (caller-cleaned stack).

1. `state = self[0x760]`. Convert `state->0x94` with the CRT double-to-integer boundary `005a0f98` (`__ftol`) and store the low half at `self->0xee0`; `edx` is then cleared.
2. For index `ecx = 0..6`: index 1 takes a special branch that zeroes `self->0xef8` and `self->0xf14`. Every other index computes `v = state->0x94 / state->[0x60+4*ecx]`, negates `v` when it is below `0.0` (the comparison is against the `005b23f8` zero constant), stores `v` at `self->[0xef4+4*ecx]` and stores `1.0 / v` at `self->[0xf10+4*ecx]` (the `1.0` is the `005b24a8` constant).
3. Copy `state->0x54` to `self->0xed8` and store `state->0xf4 * 9.8` at `self->0x1084` (the `9.8` is the `005b25bc` constant).
4. Initialize fixed state: `self->0x1088 = 0x40266666`, `self->0x1018 = self->0x10bc = self->0x10d4 = 1.0f`, and `self->0x10d8 = self->0x10dc = 0`.

No return value is used; the last `EAX` is `0x3f800000` from the fixed-state stores.

## State ownership

No registry owner and no new global storage. The three float constants are read-only views declared locally (`data_005b23f8`, `data_005b24a8`, `data_005b25bc`) and held at their original values; the ftol boundary is declared locally as `ftol_005a0f98`. The receiver structure, its `0x760` state block and every written field live in the fixture arena. `00406ef0` itself is declared locally as `child_00406ef0(void*)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-406ef0-1155/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios whose state fields cover negative, zero-adjacent and positive ratios and varied divisors so the sign gate, the special index and both stored tables run. Each case compares the ordered ftol log with converted values, the whole arena (receiver, state block and both tables), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutations cover the loop count, the sign gate, a divisor offset, an `edx` store, the `9.8` multiply and a fixed-state store. No control was dropped.

## Open boundaries and owner conflict

No owner conflict for `00406ef0`. Admission would expose no unowned direct callee other than the already-shared CRT `__ftol` boundary at `005a0f98` (declared locally, no registry owner); the three float constants have no data owner. The registry has no entry and no body-range overlap for `00406ef0..00406faf`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
