# Run1234: startup callee 00523c40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 294-byte body at `00523c40..00523d65`, an unowned callee of the `00414db0` startup-branch closure, reached from `00523980` (Run1233). [Scope evidence](scope-evidence.json) pins every instruction, body hash and all six call relocations. The registry had no owner for `00523c40` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __cdecl callee_00523c40(void* a, void* b)`. Both arguments are stack arguments and every return is a plain `RET` (caller-cleaned). Entry ECX is never read: it is overwritten before first use, so the body has no receiver.

- Allocates `0x1914` bytes through `0056dac0` (one stack argument, `RET 4`). A null result returns 0.
- Zeroes the whole allocation (`mov ecx,0x645; rep stosd`) and builds a table object:
  - `[obj+0]` final sentinel (set to `-1` on success), `[obj+4]` entry count,
  - `[obj+8+i*4]` 700 entry pointers, `[obj+0xaf8+i*4]` 700 name pointers,
  - `[obj+0x190c]` text buffer, `[obj+0x1910]` buffer end (`buffer+b`).
- Allocates `b+1` bytes, stores the pointer at `[obj+0x190c]`; on failure frees the object through `0056dae0` (one stack argument, `RET 4`) and returns 0.
- Copies `b` bytes from `a` into the buffer (`rep movsd`/`rep movsb`), terminates at `buffer+b`, and parses the text with a cursor:
  - `[` starts an entry: the pointer after `[` is stored, the text is scanned to `]`, LF, CR or NUL; when `]` is found it is turned into NUL, `00523d70(entry, end)` is stored as the name, `00523dc0(entry)` replaces the entry pointer and the count grows; otherwise the entry is cleared to 0.
  - any other byte advances the cursor with `00523d70(cursor, end)`.
  - The loop stops at count `0x2bc` (700) or when the cursor becomes null.
- Returns the object pointer (EAX), or 0 on either allocation failure.

## State ownership

New boundary declarations (no registry owner yet): `callee_0056dac0`, `callee_0056dae0`, `callee_00523d70`, `callee_00523dc0`.

- `0056dac0` and `0056dae0` are one-argument callee-cleaned functions (`RET 4`): the body never adjusts ESP after those calls. They are declared `__stdcall`.
- `00523d70` (two arguments) and `00523dc0` (one argument) are caller-cleaned: the body does `add esp, 8` and `add esp, 0xc` after them. They are declared `__cdecl`.
- The caller (Run1233) passes ECX equal to the first stack argument, but this body ignores it, so the fixture invokes both sides as `__cdecl(void*, void*)` and the plain `RET` balances the caller's `add esp, 8`.

No owner conflict for `00523c40`. No data references: the body touches only its allocation through EBP.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-523c40-1234/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the non-periodic arena fill (LCG), a first-allocation failure (`scenario%5==0`), a second-allocation failure (`scenario%7==1`), and four input shapes (`[abc] tail`, `plain text`, `[unterminated`, and 701 `[]` pairs that reach the 700-entry limit). Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the first allocation size, the structure clear count, the argument length, the dword copy count, the byte tail count, the entry limit and the final sentinel.

Attempt 001 failed at the base case on stack cleanup because the fixture first used a `__fastcall` cast (callee-cleaned) for the plain-`RET` body; attempt 002 ran but did not detect `copy-word-count` because the arena fill was periodic mod 256. The fill was made non-periodic instead of dropping the control. Both attempts are preserved.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `0056dac0`, `0056dae0`, `00523d70` and `00523dc0`, and transitively `00531ca0` and `00531f90` from the allocation pair. No startup or gameplay acceptance.
