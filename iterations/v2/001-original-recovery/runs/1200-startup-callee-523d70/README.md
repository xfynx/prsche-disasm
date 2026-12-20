# Run1200: startup branch callee 00523d70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) is the proof harness. Attempt 001: PASS, 4 mutations detected.

One 73-byte body at `00523d70..00523db8` (34 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations (no calls, no data references). The registry had no owner for `00523d70`.

## Recovered behavior

`char* __cdecl child_00523d70(char* current, char* end)`; two stack arguments, caller-cleaned stack (plain `ret`). The assigned frontier signature was `void __cdecl child_00523d70()`; the body fixes two pointer arguments and returns a pointer in EAX.

With a half-open window `[current, end)` it never reads the byte at `end`:

- `current >= end` returns null immediately.
- First loop advances to the first `\n` or `\r`; reaching `end` returns null.
- Second loop skips `\n`, `\r`, space and tab; reaching `end` returns null.
- Otherwise returns the pointer to the first byte that is none of those.

There are three exits (`00523d8f`, `00523db1`, `00523db8`), all returning in EAX.

## State ownership

No data references. No boundaries: the body is a leaf.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `char * FUN_00523d70(char *param_1,char *param_2)` with an inferred `__stdcall`; the body ends in a plain `ret`, so the real convention is `__cdecl`.
- Run1197 declares the same address run-locally as `char* __cdecl callee_00523d70(char* current, char* end)`; this packet uses the assigned `child_00523d70` name. Admission must pick one declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523d70-1200/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`newline-scan`, `space-skip`, `tab-skip`, `end-return`). Four x87 control words cross 20 window scenarios over a mixed text: full window, empty window, end before any newline, end just after a newline, start on a newline/space, start at end, start at the last byte, end inside a line, `current > end`, an all-blank buffer, a buffer without newline, `\r\n` runs, a single newline/byte, a CR line, and windows ending mid-whitespace. Each case compares the arena (the body writes nothing), the returned pointer in EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
