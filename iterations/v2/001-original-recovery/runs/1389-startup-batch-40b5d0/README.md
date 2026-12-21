# Run1389: startup batch 40b5d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 60-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 60-byte body at `0040b5d0..0040b60b`, listed as `?startup_403e40_call_0040b5d0@porsche@@YIPAXPAX00@Z`. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single relocation (vtable cell at `+0xd`).

## Recovered behavior

`ECX` is the receiver and the single stack argument is an object pointer. Stores the argument at `[self+4]`, stores `&startup_vtable_005b2668` at `[self]`, then zeroes `[argument+0x106c]`, `[argument+0x1068]`, `[argument+0x1064]` and `[argument+0x1070]` and sets byte `[argument+0x7f]` to 1. `EAX` remains the receiver, so the requested `void* __fastcall (void*, void*, void*)` return type is kept. `RET 4` cleans the argument.

## State ownership

Writes receiver and argument fields inside the fixture arena; both are proof-only transport. Reads the address of `startup_vtable_005b2668`, a run-local name for the Ghidra global `PTR_FUN_005b2668`; no canonical `porsche/` owner exists for it. No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-40b5d0-1389/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with three argument placements and non-periodic arena fills. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `vtable-store` (`offset startup_vtable_005b2668` -> `0`), `field-offset` (`[ecx+0x106c]` -> `[ecx+0x1060]`), `tail-slot` (`[ecx+0x1070]` -> `[ecx+0x1074]`), `byte-flag` (`[edx+0x7f]=1` -> `0`), `stack-cleanup` (`ret 4` -> `ret`). No control was dropped.

Attempt 001 is preserved. Its `receiver-field` control (`[eax+4]=ecx` -> `[eax+8]=ecx`) made the later load from `[eax+4]` read an arena pointer and the body faulted (exit 11) instead of diverging cleanly. It was replaced by `field-offset`.

Not admitted: no unowned callee is exposed. No startup or gameplay acceptance.
