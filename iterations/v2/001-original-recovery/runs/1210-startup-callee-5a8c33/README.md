# Run1210: startup branch callee 005a8c33

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 36-byte body at `005a8c33..005a8c56` (14 instructions, one exit), an unowned callee of the `00414db0` startup-branch closure and the whitespace-skip boundary of the scanf-shaped engine `005a81a6` (Run1207). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has two direct call relocations. The registry had no owner for `005a8c33`.

## Recovered behavior

`int __cdecl child_005a8c33(int* count,void* stream)`; two stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005a8c33()`; the body fixes two arguments and an `int` result.

Loops reading `stream` through `005a8c02`, incrementing `*count` once per character read, until `005a2c7a(character)` reports a non-whitespace character; returns that last character (which is not pushed back). `stream` is the CRT-shaped descriptor `{char* cursor; int count;}`.

## State ownership

- `formatter_text_space_005a2c7a` is reused from the shared header `porsche/formatter_text.hpp` (`int __cdecl(int)`), which is included and pinned.
- `005a8c02` has no registry owner, so it is declared run-locally as `int __cdecl formatter_stream_getc_005a8c02(void*)` and stubbed in the fixture (defensive about foreign pointers, logs the descriptor, consumes one character). It is the subject of Run1208.

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005a8c33` with an inferred `__stdcall` ABI and `FUN_005a2c7a` similarly; the body ends in plain `ret` (caller cleanup), so `005a8c33` is `__cdecl`, and the shared header already fixes `005a2c7a` as `__cdecl`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a8c33-1210/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-increment`, `stream-argument`, `count-base`, `return-register`). Four x87 control words cross 20 scenarios that vary the stream text (spaces, tabs, empty), the stream count (positive, zero) and the initial `*count`, so the loop runs zero, one and many times. Both call sites are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Preserved attempt 001: the `stream-argument` mutation faulted (exit 11) because the getc stub accepted the count pointer as a descriptor and dereferenced its first word as a cursor; the stub now validates that the cursor lies in the text region and the count is sane, and the mutation is then detected as a divergence.

No startup or gameplay acceptance.
