# Run1450: startup-vtable body 004436c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains no transport stubs. Attempt 001: 1 mutation detected.

One unindexed 66-byte body at `004436c0..00443701`, the `005b3614` slot of `startup_vtable_005b3600` (also `005b37e4`). [Scope evidence](scope-evidence.json) pins twenty-two instructions, the body hash and the absence of relocations. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-vtable-1447-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_004436c0(void* self, void* unused, void* out, int unused2)` with `ret 8`: loads the float at `[[self+0xe8]+0x3b4]` on the x87 stack, copies three dwords from `[[self+0xe8]+0x330]` to `out`, stores the saved float at `out+0xc`, and returns with 8 bytes of argument cleanup. Only the first stack argument is read.

## State ownership

No shared header owner and no canonical `porsche/` declaration. No callees, no data references; all operands are receiver-relative. The x87 body keeps the stack balanced (`fld` then `fstp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-4436c0-1450/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case populates the receiver link and the copied source inside the arena and compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: `fld dword ptr [eax + 0x3b4]` -> `fld dword ptr [eax + 0x3b0]` (whole-arena divergence at `out+0xc`). A destination-offset control was not added because the whole-arena comparison already covers every written byte.
