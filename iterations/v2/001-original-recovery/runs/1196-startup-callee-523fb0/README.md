# Run1196: startup branch callee 00523fb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 4 mutations detected.

One 121-byte body at `00523fb0..00524028` (60 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no call or data relocations. The registry had no owner for `00523fb0`.

## Recovered behavior

`int __cdecl child_00523fb0(void* table, const char* name)`; two stack arguments, caller-cleaned stack (plain `ret`). The assigned frontier signature was `void __cdecl child_00523fb0()`; the body fixes the `int` result and the two arguments.

1. `name == nullptr` returns the first dword of `table`.
2. Otherwise `count = [table+4]`. When `count <= 0` it returns `-1`.
3. It walks the pointer array at `table+8`, comparing each NUL-terminated entry against `name` two bytes at a time, and returns the index of the first equal entry.
4. When no entry matches it returns `-1` (the value pre-stored in the stack local).

The table layout is read from the body only: dword 0 is returned for the null-name case, dword 4 is the count, and pointers start at offset 8.

## State ownership

No callees and no data references: the body is self-contained over caller-provided memory. Nothing is reused or newly exposed by admission.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `int FUN_00523fb0(int *param_1, byte *param_2)` with an inferred `__stdcall`. The body ends in a plain `ret` and its callers do not rely on callee cleanup, so the real convention is `__cdecl`.
- Run1152 declares the same address run-locally as `int __cdecl callee_00523fb0(void* a, void* b)`; this packet uses the assigned `child_00523fb0` name and types the second argument `const char*`. Admission must pick one declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-523fb0-1196/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`found-index`, `match-flag`, `compare-tail`, `array-step`). Four x87 control words cross 20 scenarios that vary the count (0..5), a matching entry at a varying index, a non-matching name, an empty name, and a null name (every fifth scenario); the table word, entry pointers and string pool are rebuilt deterministically and the whole arena is compared. Each case compares the return register, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt history (immutable, no receipt): attempt 001 used a `count-source` mutation that crashed with an access violation instead of producing a stable divergence, so that control was dropped; attempt 002 kept `array-step` but the forced match index was always 0, so it was not material and the fixture was changed to vary the index. Attempt 003 passed with all four controls detected.

Admission would expose no unowned callees. No startup or gameplay acceptance.
