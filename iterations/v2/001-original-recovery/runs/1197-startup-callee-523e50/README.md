# Run1197: startup branch callee 00523e50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: 4 mutations detected.

One 332-byte body at `00523e50..00523f9b` (96 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has three call relocations and no data relocations. The registry had no owner for `00523e50`.

## Recovered behavior

`void __cdecl child_00523e50(void* table, int index)`; two stack arguments, caller-cleaned stack (plain `ret`). The assigned frontier signature was `void __cdecl child_00523e50()`; the body fixes the two arguments and no meaningful result (EAX differs per exit path, so the result is caller-ignored).

The table layout is read from the body only:

- `[table+0x00]` receives `index`.
- `[table+0xaf8 + index*4]` is the first line pointer; `[table+0x1910]` is the end of the line buffer.
- `[table+0x15e8]` is the accepted-entry count, `[table+0x15ec + n*4]` the key slots and `[table+0x177c + n*4]` the value slots.

It parses lines: a null or `[`-prefixed pointer stops, as does a count of 100 or a pointer at/past the end. Each line is scanned for `=`/newline/NUL; a key/value line has its `=` overwritten by NUL, both sides trimmed through `00523dc0`, the value start recorded, the value terminated, and `00523d70` advances to the next line. A line without `=` stores a zero key and does not advance. The count is incremented only on the key/value path.

## State ownership

No data references. New boundary declarations (no registry owner yet): `callee_00523dc0` (`char* __cdecl(char*)`, trims leading blanks) and `callee_00523d70` (`char* __cdecl(char*, char*)`, next non-blank line or null). Both are declared in this run's header and stubbed in the fixture.

Admission would expose the two unowned direct callees `00523dc0` and `00523d70`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `void FUN_00523e50(int *param_1,int param_2)` with an inferred `__stdcall`; the body ends in a plain `ret`, so the real convention is `__cdecl`.
- Run1152 declares the same address run-locally as `void __cdecl callee_00523e50(void* a, void* b)`; this packet uses the assigned `child_00523e50` name and types the second argument `int`. Admission must pick one declaration.
- `prototypes.h` also declares `00523dc0`/`00523d70` as `__stdcall`; both bodies end in plain `ret`, so they are `__cdecl` here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-callee-523e50-1197/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-limit`, `count-reset`, `value-store`, `count-increment`). Four x87 control words cross 20 scenarios that vary the line count (0, 1, 2, 100+, 300), spaced keys and values, a `[`-prefixed line, embedded NULs after `=`, a `;` comment, `\r\n`, a line without newline, a line pointer past the end pointer, an empty line, a long line, an empty value and a varying index argument. The table (index, line pointers, count, key/value slots, end pointer) is rebuilt deterministically, the tail is a NUL run and the whole arena is compared. Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt history (immutable, no receipt): attempt 001 timed out because arena garbage after the last line could reach the body's non-advancing no-`=` branch; the tail is now a NUL run. Attempt 002 kept a `count-limit` control that was not material with 130 lines (the next-line stub consumes two lines per call); the scenario now has 300 lines. Attempt 003 crashed on a 160-entry line-pointer array overflow, fixed to 400. Attempt 004 still had non-material `count-limit` because the generated lines lacked `\n`; the line texts now end with newlines. Attempt 005 dropped `bracket-test` (without bracket detection the `[section]` line reaches the hanging branch) and replaced it with `count-reset`. Attempt 006 passed with all four controls detected.

No startup or gameplay acceptance.
