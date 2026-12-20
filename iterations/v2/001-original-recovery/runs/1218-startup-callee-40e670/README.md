# Run1218: startup branch callee 0040e670

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 48-byte body at `0040e670..0040e69f` (10 instructions, one exit at `0040e69f`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1136 (`004068a0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040e670`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_0040e670` and Run1136's external declaration exist.

## Recovered behavior

`void __cdecl callee_0040e670()`; no stack arguments, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl callee_0040e670()`; the body keeps it.

- Loads the pointer cell `00628bc0`, follows it to the object, reads the pointer at `+0xc`, and reads the dword at `+0x88` of that second object.
- Seeds the flag group: `005e753c = 1`, `005e7544 = (value == 0)` and `005e7540 = 0xbe`; returns.

## State ownership

No canonical declaration exists for any of the touched cells. The 005e753c group is proof-only transport reproducing the original offsets: `startup_branch_flags[0]` = `005e753c`, `[1]` = `005e7540`, `[2]` = `005e7544`. `data_00628bc0` is the pointer cell; the nested objects it reaches live in the compared arena and are not claimed as production layout.

## Owner conflicts

`prototypes.h` (Ghidra inference) has `FUN_0040e670(void)` with an inferred `undefined` return and `__cdecl`; the body has no arguments and a plain `ret`, so the calling convention agrees. Run1136 declares `void __cdecl callee_0040e670()`; this packet keeps that exact declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-40e670-1218/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`zero-test`, `flag-value`, `set-marker`, `read-offset`). Four x87 control words cross 20 scenarios that vary whether the read dword is zero, the nested pointer targets, the flag-group prefill and the neighbouring arena cell. Every data site is patched and identity-checked. Each case compares the whole flag group, the pointer cell, the whole arena (the nested objects live in it), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
