# Run1203: startup branch callee 005240a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected. Attempt 001 is preserved: the body and three controls passed, but the `jl`/`jle` control was non-material because the stub index never returned zero; the stub now returns a zero index. Dropped nothing else.

One 44-byte body at `005240a0..005240cb` (22 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has two call relocations (`00524030`, `005240d0`) and no data relocations. The registry had no owner for `005240a0`.

## Recovered behavior

`void* __cdecl child_005240a0(void* self, const char* name)`; two stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005240a0()`; the body fixes two arguments and a non-void result.

- Calls `00524030(self, name)` and keeps its result as an index.
- If the index is non-negative, calls `005240d0(self, index)` and returns its result (the table entry).
- Otherwise returns zero (`edi`).

## State ownership

Boundaries (no registry owner): `child_00524030` (`int __cdecl(void*, const char*)`, the name lookup) and `child_005240d0` (`void* __cdecl(void*, int)`, the table index). The body reads both of its stack arguments; neither boundary is recovered.

Admission would expose the two unowned direct callees `00524030` and `005240d0`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `undefined4 FUN_005240a0(undefined4 param_1,undefined4 param_2)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`, and it agrees on two arguments.
- Run1171 declares the address run-locally as `std::int32_t __cdecl child_005240a0(void*, void*)`; Run1201/Run1202 declare `char* __cdecl child_005240a0(void*, void*)`. The body returns whatever `005240d0` returns (a pointer-sized table entry) or zero, so this packet uses `void*`. Admission must pick one declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5240a0-1203/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`branch-strictness`, `self-argument`, `argument-order`, `failure-return`). Four x87 control words cross 20 scenarios that vary the name text, the receiver word and the stub index (`(scenario%5)+name[0]%3-3`, negative, zero and positive). The `00524030` stub logs both arguments and returns the index; the `005240d0` stub logs its arguments and returns a deterministic arena entry. Each case compares the ordered stub log with arguments, the whole arena, EAX (the used return register), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
