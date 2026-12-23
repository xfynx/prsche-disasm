# Run1627: startup layer 00534310

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 74-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 6 mutations detected.

One 74-byte body at `00534310..00534359`, requested as `?callee_00534310@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00534310(void*, void*)`). [Scope evidence](scope-evidence.json) pins all thirty instructions, the body hash and four direct calls.

## Recovered behavior

Takes two stack arguments. If bit 0 of the first is set, it calls `005342a0` with the second argument, cleans the pushed argument and returns that result. Otherwise, if bit 1 of the first is set, it calls `00533fc0`, passes the result to `0056dac0` (a stdcall callee that pops its argument), and when that result is nonzero passes it to `00534010`, cleans the argument and returns 1. Every other path returns zero in EAX. ESI is saved and restored.

## ABI correction

The requested mangling is `__fastcall` with two pointer arguments, but the body reads both arguments from the stack (`[esp+4]` and, after `push esi`, `[esp+0xc]`) and returns with a plain `ret`, and callers push two arguments (for example `lea edx,[esp+8]; push edx; push 1; call 00534310; add esp,8` at `004d2ae4`). The body therefore implements the `__cdecl` protocol, and the header declares `unsigned int __cdecl callee_00534310(void*, void*)`. `dumpbin /symbols` of the compiled object shows `?callee_00534310@porsche@@YAIPAX0@Z`; the requested `?callee_00534310@porsche@@YIIPAX0@Z` is disproved, not kept.

## State ownership

- Callees `005342a0`, `00533fc0` and `00534010` are **unowned**: no definition exists in the registry or in any run/source. The fixture provides naked bounded endpoints that log their arguments and return deterministic values.
- Callee `0056dac0` is **owned by Run1159** as `void* __stdcall child_0056dac0(std::int32_t size)`. This packet reuses that canonical declaration and the proved stdcall ABI (`ret 4`, matching the original call site that performs no cleanup); the fixture supplies a bounded implementation as proof transport, not a new recovery of its body.
- No data cells: the body only touches its arguments and callee returns.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00534310-1627/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`branch-selector`, `compare-cl`, `arg-pushed`, `second-selector`, `child-branch`, `return-constant`). Four x87 control words cross 20 scenarios that cover every combination of the two selector bits, both zero and nonzero child results and the scenario-modulated stub returns. Each case compares the whole arena, the ordered sink log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- Attempt 001: the `child-result` mutation (`test eax, eax` to `test eax, 1`) was not detected, because the child returned either zero or an odd hash, so both tests agreed. Replaced by `child-branch` (`je` to `jne`).
- Attempt 002: the `return-constant` mutation (`mov eax, 1` to `2`) was not detected. The fixture's `00533fc0` stub returned `scenario & 1`, and the only scenarios that reach the child path have an even `scenario`, so the nonzero-child path was unreachable. The stub now returns `scenario % 3`.
- Attempt 003: PASS.

## Admission

Admission would expose three unowned callees (`005342a0`, `00533fc0`, `00534010`); `0056dac0` is already owned by Run1159. No startup or gameplay acceptance.
