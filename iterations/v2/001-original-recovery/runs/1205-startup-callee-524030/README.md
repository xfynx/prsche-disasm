# Run1205: startup branch callee 00524030

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 104-byte body at `00524030..00524097` (52 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no call or data relocations. The registry had no owner for `00524030`.

## Recovered behavior

`int __cdecl child_00524030(void* self, const char* name)`; two stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_00524030()`; the body fixes two arguments and an `int` result.

- Reads a count from `self+0x15e8` and the entry-pointer table at `self+0x15ec`.
- Walks the entries in order, comparing each NUL-terminated entry text with `name` two bytes at a time; a mismatch yields a nonzero comparison word, equality yields zero.
- Returns the zero-based index of the first equal entry, or `-1` (initial `eax`, and again before the not-found exit) when the count is not positive or no entry matches.
- Preserves EBX, EBP, ESI and EDI; EDX is used as a scratch byte register.

## State ownership

The body owns no global state: the table and its strings belong to the caller through `self`, and `name` is read-only. No boundary callees.

Admission would expose no unowned callee.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `int FUN_00524030(int param_1,byte *param_2)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`, and it agrees on two arguments and an `int` result.
- Run1203 declares the address run-locally as `int __cdecl child_00524030(void* self, const char* name)`; this packet uses the same declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-524030-1205/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`failure-return`, `name-argument`, `second-char-compare`, `loop-bound`). Four x87 control words cross 20 scenarios that vary the entry count (including a negative count), the entry texts and the searched name, with forced matches at the first, second and last entry and scenarios without a match. Each case compares the whole arena (the body writes nothing), EAX (the used return register), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
