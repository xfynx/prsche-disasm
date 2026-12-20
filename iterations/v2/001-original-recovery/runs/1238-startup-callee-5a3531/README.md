# Run1238: startup callee 005a3531

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 44-byte body at `005a3531..005a355c`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all three call relocations. The registry had no owner for `005a3531` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`int __cdecl callee_005a3531(void* descriptor, long buffer, int count)`.

- Locks the descriptor: `formatter_stdio_lock_pointer_005a36ea(descriptor)`.
- Calls `callee_005a355d(descriptor, buffer, count)` and saves its EAX result in ESI.
- Unlocks the descriptor: `formatter_stdio_unlock_pointer_005a373c(descriptor)`.
- Cleans the five pushed arguments (`add esp, 0x14`), restores EBP/ESI and returns the saved result. Plain `RET`.

## State ownership

Reused canonical declarations from the shared header `porsche/formatter_stdio.hpp`: `formatter_stdio_lock_pointer_005a36ea` and `formatter_stdio_unlock_pointer_005a373c`. New boundary declaration (no registry owner yet): `callee_005a355d`, a 141-byte `__cdecl` stream write/refresh taking `(stream, buffer, count)`. All three callees are unowned in the registry. No data references (the body reaches its arguments only through EBP).

No owner conflict for `005a3531`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5a3531-1238/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the three callees are logging stubs and `005a355d` returns a scenario-dependent value (occasionally -1). Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the count argument, the buffer argument, the lock argument, the saved result and the returned register.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a36ea`, `005a355d` and `005a373c`. No startup or gameplay acceptance.
