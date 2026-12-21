# Run1386: startup batch 478f00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 4 mutations detected.

One 47-byte body at `00478f00..00478f2f`, listed as `?startup_frame_call_00478f00@porsche@@YAXXZ`. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations.

## Recovered behavior

The decorated name claims `void __cdecl (void)`, but the body reads and writes through `ECX`, so the packet uses the repository thiscall-shaped convention `void __fastcall (void* self, void* unused_edx)`. It fills receiver fields: `EDX` is forced to `-1`; `[self+4]`, `[self+8]`, `[self+0x10]` get `-1`; `[self+0xc]` gets 0; `[self+0x20]` gets 2; `[self+0x24]` and `[self+0x28]` get 0; `[self+0x2c]` gets `0x3f800000` (1.0f); `[self+0x18]`, `[self+0x1c]` and `[self+0x14]` get 0. `RET`.

## State ownership

Writes only receiver fields; the receiver is fixture transport, not a claimed production object. No globals and no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-478f00-1386/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with a scenario-varying `EDX` and non-periodic arena fills. Each case compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `filled-value` (`or edx, 0xffffffff` -> `or edx, 0`), `state-word` (`[ecx+0x20]=2` -> `3`), `scale-constant` (`0x3f800000` -> `0x3f000000`), `tail-slot` (`[ecx+0x14]` -> `[ecx+0x30]`). No control was dropped.

Attempts 001-003 are preserved. All three crashed before the body ran: the inline-asm immediate `mov edx, 0x5a5a0000u+scenario` was assembled as a bad operand. The value is now computed in C and loaded from a local; attempt 004 passes.

Not admitted: no unowned callee is exposed. No startup or gameplay acceptance.
