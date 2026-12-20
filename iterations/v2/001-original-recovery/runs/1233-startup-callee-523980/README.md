# Run1233: startup callee 00523980

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 36-byte body at `00523980..005239a3`, an unowned callee of the `00414db0` startup-branch closure, reached from `005239b0` (Run1151). [Scope evidence](scope-evidence.json) pins every instruction, body hash and the single call relocation. The registry had no owner for `00523980` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`std::uint8_t __fastcall callee_00523980(void* self, void* unused_edx, void* a, void* b)`. ECX is the receiver, two stack arguments are cleaned by the callee (`RET 8`); the byte result is returned in AL.

- Loads `b` (`[esp+8]`) and `a` (`[esp+0xc]` after the two pushes) and calls `00523c40` with ECX `a` and stack arguments `a`, `b` (pushed `b` then `a`).
- After the call the body discards the two pushed arguments (`add esp, 8`), stores the 32-bit result in `[self]`, and returns `(result != 0)` as a byte in AL (`xor edx,edx; test eax,eax; setne dl; mov al,dl`).

## State ownership

New boundary declaration (no registry owner yet): `callee_00523c40`. It is a 293-byte body at `00523c40..00523d65` whose every return is a plain `RET` (caller-cleaned), so despite the ECX receiver it is not callee-cleaned. The call site sets ECX to the same value it pushes as the first stack argument, and `00523c40` reads its second stack argument at `[esp+0x14]` after its prologue. The fixture declares it `void* __cdecl callee_00523c40(void* a, void* b)`: cdecl keeps the caller's `add esp, 8` balanced, and the ECX value duplicates `a`, so the two logged stack arguments capture the full call contract.

No owner conflict for `00523980`. No data references: the body touches only `[self]`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523980-1233/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the arena fill, the two argument pointers and the stub result (null versus non-null across `scenario % 3`). Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the boolean derivation (`setne`->`sete`), the returned byte, the value stored through `self`, the receiver/first stack argument source, and the first pushed argument.

No controls were dropped: all five mutation anchors are unique in the source and all five diverged.

Not admitted: this packet only proves the body against a stub boundary. Admission would expose the still-unowned direct callee `00523c40` (`callee_00523c40`), and transitively its own callees `0056dac0` and `0056dae0`. No startup or gameplay acceptance.
