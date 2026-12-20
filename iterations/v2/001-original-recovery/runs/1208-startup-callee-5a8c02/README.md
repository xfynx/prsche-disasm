# Run1208: startup branch callee 005a8c02

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 26-byte body at `005a8c02..005a8c1b` (12 instructions, two exits), an unowned callee of the `00414db0` startup-branch closure and a stream boundary of the scanf-shaped engine `005a81a6` (Run1207). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has one direct call relocation. The registry had no owner for `005a8c02`.

## Recovered behavior

`int __cdecl child_005a8c02(void* stream)`; one stack argument, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005a8c02()`; the body fixes one argument and an `int` result.

`stream` is a CRT-shaped descriptor `{char* cursor; int count;}`:

- `--stream->count`; when the result is negative, tail-call the refill boundary `005a77aa` with the descriptor and return its result.
- otherwise return the next byte as an unsigned value (`movzx`) and advance `stream->cursor`.

## State ownership

No registry owner for `005a77aa`, so it is declared run-locally as `int __cdecl formatter_stream_fill_005a77aa(void*)` and stubbed in the fixture (deterministic refill that logs the descriptor and mutates it). Run1207 already declares this packet's VA as `formatter_stream_getc_005a8c02` (`int __cdecl(void*)`) in its run-local header; the ABI agrees.

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005a8c02` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a8c02-1208/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-decrement`, `sign-test`, `char-extension`, `cursor-increment`). Four x87 control words cross 20 scenarios that vary the stream text (including high-bit bytes), the cursor offset and the descriptor count (positive, zero and negative), so both the fast path and the refill path run. The call site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Preserved attempt 001: the `char-extension` mutation was not detected because hex escapes ran into the following literal digits and the scenario selection never read a high-bit byte on the fast path; the text literals became octal escapes and the text and count selection were decoupled.

No startup or gameplay acceptance.
