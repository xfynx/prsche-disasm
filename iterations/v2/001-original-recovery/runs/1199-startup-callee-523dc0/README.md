# Run1199: startup branch callee 00523dc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) is the proof harness. Attempt 001: PASS, 4 mutations detected.

One 64-byte body at `00523dc0..00523dff` (30 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations (no calls, no data references). The registry had no owner for `00523dc0`.

## Recovered behavior

`char* __cdecl child_00523dc0(char* text)`; one stack argument, caller-cleaned stack (plain `ret`). The assigned frontier signature was `void __cdecl child_00523dc0()`; the body fixes one pointer argument and leaves a real result in EAX, so both were typed.

The body trims a NUL-terminated string in place:

- `repne scasb` measures the length, and `text+len-1` is the last byte.
- Leading loop: while the byte under the start pointer is space or tab, advance the start pointer.
- Trailing loop: while the last byte is space or tab and the last pointer is above the start, write NUL over it and step back.
- Returns the possibly advanced start pointer.

An empty or all-blank string writes nothing; trailing trimming never crosses the start pointer. The body does not treat `\n` as whitespace.

## State ownership

No data references. No boundaries: the body is a leaf.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `char * FUN_00523dc0(char *param_1)` with an inferred `__stdcall`; the body ends in a plain `ret`, so the real convention is `__cdecl`.
- Run1197 declares the same address run-locally as `char* __cdecl callee_00523dc0(char* text)`; this packet uses the assigned `child_00523dc0` name. Admission must pick one declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523dc0-1199/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`leading-space`, `trailing-space`, `trim-store`, `leading-loop-exit`). Four x87 control words cross 20 string scenarios: empty, plain, leading and trailing spaces and tabs, all-blank, mixed interior whitespace, a newline (not whitespace here), a `;` tail, a bracketed section, a long line, non-ASCII bytes and the default two-word line. Each case compares the whole arena after the call (trailing NUL writes and unknown bytes), the returned pointer in EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
