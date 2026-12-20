# Run1209: startup branch callee 005a8c1c

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 23-byte body at `005a8c1c..005a8c32` (8 instructions, three exits), an unowned callee of the `00414db0` startup-branch closure and a stream boundary of the scanf-shaped engine `005a81a6` (Run1207). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has one direct call relocation. The registry had no owner for `005a8c1c`.

## Recovered behavior

`int __cdecl child_005a8c1c(int character,void* stream)`; two stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005a8c1c()`; the body fixes two arguments and an `int` result.

- When `character == -1` the body returns immediately, leaving EAX untouched (the caller-visible value is whatever EAX held on entry).
- Otherwise it calls the ungetc core `005acdff(character, stream)` and returns its result.

`stream` is the CRT-shaped descriptor `{char* cursor; int count;}` used by the neighbouring `005a8c02` getc.

## State ownership

No registry owner for `005acdff`, so it is declared run-locally as `int __cdecl formatter_stream_ungetc_core_005acdff(int,void*)` and stubbed in the fixture (deterministic, defensive about a foreign stream pointer, logs its arguments and mutates the descriptor). Run1207 already declares this packet's VA as `formatter_stream_ungetc_005a8c1c` (`int __cdecl(int, void*)`) in its run-local header; the ABI agrees.

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005a8c1c` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a8c1c-1209/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`sentinel-test`, `sentinel-branch`, `character-constant`, `stream-constant`). EAX is seeded with `0x12345678` by a naked thunk before both invocations, so the sentinel path (which returns the incoming EAX) is compared exactly. Four x87 control words cross 20 scenarios that vary the character (`-1`, `-2`, `0`, `'A'`, `0x80`), the stream text and the descriptor count. The call site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Preserved attempt 001: the `return-cleanup` control (`ret` -> `ret 4`) was not material because the seeding thunk restores ESP with `mov esp,ebp`, hiding the callee's stack imbalance; it was replaced by `character-constant`.

No startup or gameplay acceptance.
