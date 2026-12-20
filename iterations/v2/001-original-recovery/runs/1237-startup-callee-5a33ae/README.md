# Run1237: startup callee 005a33ae

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 34-byte body at `005a33ae..005a33cf`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all three call relocations. The registry had no owner for `005a33ae` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`long __cdecl callee_005a33ae(void* stream)`.

- Saves ESI/EDI and locks the descriptor: `formatter_stdio_lock_pointer_005a36ea(stream)`.
- Calls `callee_005a33d0(stream)` and keeps its EAX result in EDI.
- Unlocks the descriptor: `formatter_stdio_unlock_pointer_005a373c(stream)`.
- Cleans the three pushed arguments (`add esp, 0xc`) and returns the saved result in EAX. Plain `RET`.

## State ownership

Reused canonical declarations from the shared header `porsche/formatter_stdio.hpp`: `formatter_stdio_lock_pointer_005a36ea` and `formatter_stdio_unlock_pointer_005a373c` (both `__cdecl`, one descriptor argument). New boundary declaration (no registry owner yet): `callee_005a33d0`, a 353-byte `__cdecl` stream refill that takes one argument and returns a 32-bit result. All three callees are unowned in the registry. No data references.

No owner conflict for `005a33ae`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a33ae-1237/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the three callees are logging stubs and `005a33d0` returns a scenario-dependent value (occasionally zero). Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the stream argument slot, the lock argument, the saved result and the returned register.

Attempt 001 is preserved: the base comparison passed, but a `stack-cleanup` mutant (`add esp, 0xc` to `add esp, 0x8`) returned through a corrupted stack and raised an access violation instead of the controlled differential exit, so it was dropped as a non-material control rather than kept.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a36ea`, `005a33d0` and `005a373c`. No startup or gameplay acceptance.
