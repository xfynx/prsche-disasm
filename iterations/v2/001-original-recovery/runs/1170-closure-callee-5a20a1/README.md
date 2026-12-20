# Run1170: closure callee 005a20a1

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 5 mutations detected.

One 47-byte body at `005a20a1..005a20cf`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`std::int32_t __cdecl child_005a20a1(a, b, c, d)` - a formatter stdio wrapper. It locks descriptor `d` (`formatter_stdio_lock_pointer_005a36ea`), calls `child_005a20d0(a, b, c, d)`, unlocks `d` (`formatter_stdio_unlock_pointer_005a373c`), then returns the dispatch result. `add esp, 0x18` cleans all six pushed arguments, so the three callees are cdecl.

## State ownership

Reused canonical `formatter_stdio_lock_pointer_005a36ea` and `formatter_stdio_unlock_pointer_005a373c` (`porsche/formatter_stdio.hpp`). Unowned callee declared by this packet: `child_005a20d0` (four 32-bit cdecl arguments, 32-bit result). No owner conflict: `005a20a1` was absent from `source/recovered/functions.json`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-closure-callee-5a20a1-1170/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the four arguments and the descriptor address varied. Each case compares the ordered callee log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-004 are preserved. 001 hit a fixture compile error (the `B` byte alias was shadowed by an `int B` argument name). 002 faulted because the lock stub dereferenced its argument while the `lock-argument` control passed a non-pointer. 003 and 004 hit the recorded WinError 740 for executable names containing `dispatch`; those controls were renamed `argument-order` and `result-register`. Attempt 005 passed.

Not admitted: no startup or gameplay acceptance. Grouped admission would expose the still-unowned `child_005a20d0`.
