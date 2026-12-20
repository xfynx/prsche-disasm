# Run1269: startup callee 00523b00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected. Attempt 001 is preserved: the mask mutation survived because the fixture's second argument stayed below 0x100, so the fixture tables were widened to exercise the upper mask bits.

A 29-byte leaf at `00523b00..00523b1c`, an unowned callee of the `00414db0` startup-branch wavefront, called by `Run1257`'s `callee_00443db0` as `child_00523b00(self+4, 0, "key")`. [Scope evidence](scope-evidence.json) pins all 10 instructions, the body hash and the one call relocation.

## Recovered behavior

`int __fastcall child_00523b00(void* self, void* unused_edx, std::uint32_t value, std::uint32_t limit)` - the requested `void __cdecl child_00523b00()` signature is adjusted to the thiscall-shaped ABI the body forwards: receiver in `ecx`, two stack arguments, `ret 8`, result in `eax`. The body never touches `ecx`/`edx` itself, so the receiver is simply passed through to `00523ad0`.

- Loads the second stack argument, truncates it to 8 bits (`and eax, 0xff`), and loads the first stack argument.
- Calls `child_00523ad0` with the truncated second argument and the first argument; the forwarded `ecx` is `00523ad0`'s receiver.
- Normalizes the callee result to a boolean in `eax` with `neg/sbb/neg` (`1` when nonzero, `0` when zero) and returns with `ret 8`.

## State ownership

- Registry `source/recovered/functions.json` has no entry for `00523b00`, and no shared header under `source/include` declares it.
- Run-local declaration reused from [Run1257](../1257-startup-callee-443db0/startup_callee_443db0.hpp): `int __fastcall(void*, void*, std::uint32_t, std::uint32_t)`. It is run-local, not shared, so this packet redeclares the same shape under its own header.
- `00523ad0` is unowned; its body reads `[ecx]`, so the packet declares it with the same thiscall shape (`__fastcall(void*, void*, std::uint32_t, std::uint32_t)`, `ret 8`).

No owner conflict for `00523b00`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-523b00-1269/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. The receiver, both stack arguments and the stub answer are scenario-driven; the stub logs its receiver, both arguments and the forwarded `edx`. Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Mutants cover the 8-bit mask, the first-argument source, the boolean normalization and the `ret 8` cleanup. No control was dropped.

## Admission

Admissible: the only direct callee is `00523ad0`, still unowned, so admission would expose it. No startup or gameplay acceptance.
