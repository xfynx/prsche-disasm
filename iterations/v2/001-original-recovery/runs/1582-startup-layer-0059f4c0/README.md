# Run1582: startup layer 0059f4c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 5-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 5-byte body at `0059f4c0..0059f4c4`, the requested `?callee_0059f4c0@porsche@@YAPAXPAX@Z` (`void* __cdecl callee_0059f4c0(void* self)`), plain `ret`. [Scope evidence](scope-evidence.json) pins the instruction, body hash and the empty relocation set.

## Recovered behavior

`mov eax, dword ptr [esp + 4]; ret` returns the single cdecl argument unchanged. It reads no global, calls nothing, writes no memory, and touches no nonvolatile or x87 state.

The requested mangling matches the body: one stack argument, result in EAX, caller-cleaned stack.

## State ownership

None: no data cell and no callee. Nothing to name and no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059f4c0-1582/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`identity-null`, `identity-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios; the argument is a scenario-dependent arena pointer. Each case invokes the original page and the C++ body with the same argument and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No unowned callee and no data cell, so admission exposes nothing new. No startup or gameplay acceptance.
