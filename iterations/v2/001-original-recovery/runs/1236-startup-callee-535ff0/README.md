# Run1236: startup callee 00535ff0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 11-byte body at `00535ff0..00535ffa`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single call relocation. The registry had no owner for `00535ff0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __fastcall callee_00535ff0(void* self, void* unused_edx)`.

- Reads `self->[8]` and pushes it as the single stack argument of `callee_00554e30` (`__cdecl`, one argument, no return).
- Pops the argument and returns (`RET`, no stack arguments), matching `__fastcall`.

## State ownership

New boundary declaration (no registry owner yet): `callee_00554e30`. Its 17-byte body at `00554e30` clears bit 1 and sets bit 0 of the flags word at `[argument+0x2c]`; no owner exists for it in the registry or recovered tree. No data references.

No owner conflict for `00535ff0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-535ff0-1236/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; `self` carries distinct in-arena decoy fields and the stub logs the received pointer and marks the byte it points at. Each case compares the ordered stub log with arguments, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the receiver field offset (`+8`, `+4` and `+0xc` variants) and forwarding ECX instead of the loaded value.

## Admission

Not admitted: this packet only proves the body against a stub boundary. Admission would expose the still-unowned direct callee `00554e30`. No startup or gameplay acceptance.
