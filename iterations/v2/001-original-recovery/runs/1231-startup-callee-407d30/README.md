# Run1231: startup branch callee 00407d30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 7 mutations detected.

One 437-byte body at `00407d30..00407ee4` (117 instructions, one exit at `00407ee4`), an unowned callee of the `00414db0` startup-branch closure (called by Run1229's `00407ef0`). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all 39 relocations. The registry has no owner for `00407d30` and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl child_00407d30(void* object)`; one stack argument, caller-cleaned stack (`ret`), reserving `0x24` stack bytes and saving `ebx/ebp/esi/edi`.

- Pops one byte from the object stream through `004a55d0` (discarded), then loops nine passes over a `0x54`-byte record cursor starting at `005e67c4` until it reaches `005e6ab8`.
- Each pass pops fourteen more bytes from the same object and writes one `0x54`-byte record. Twenty of its words come from the selector tables at `005cc1a4`: plain stride-4 indices, a stride-16 index (`shl ecx, 4`), and two tables indexed by `([00657a24] + byte) * 4`; one word at record `+0x2c` is the float `(int)table[byte*4 + 0xb0] * (double)[005b25d8]`.
- The last popped byte is stored at record `+0x50` and remains in EAX, which is the function's return value.

## State ownership

Reused canonical `tiny_pop_004a55d0` (Run1220), declaration kept identical to [Run1229's header](../1229-startup-callee-407ef0/startup_callee_407ef0.hpp), and `application_state_006573e8` (`porsche/application_state.hpp`) for `00657a24` at arena offset `0x63c`. Run-local (no shared owner): `startup_selector_005cc1a4`, `startup_scale_005b25d8`, `startup_table_005e67c0` and `startup_state_005e6ab4`. The selector transport block is `0x1100` bytes so every indexed read stays in bounds; the clock cell is varied over `0..3` so the combined index stays inside it.

The destination table and the neighbouring `005e6ab4` block are declared separately: the loop writes only `005e67c0..005e6ab0`, and the bound `005e6ab8` only controls the nine passes. The selector and clock/scale tables are proof-only transport; no production layout is claimed.

## Owner conflicts

Ghidra `prototypes.h` infers `undefined FUN_00407d30(void)`, but the body reads one stack argument and ends in a plain `ret`, so the packet uses `void __cdecl child_00407d30(void* object)`. Run1229 declares the same VA as `void __cdecl startup_bind_00407d30(void*)`; the ABI is identical and neither is a definition.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-407d30-1231/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`table-base`, `loop-bound`, `record-stride`, `selector-offset`, `scale-index-shift`, `fp-multiply`, `tail-store`). Four x87 control words cross 20 scenarios that vary the object offset, every selector and table word, the clock cell, the scale double, and the 0x54 destination table. All 15 calls and 24 data references are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the selector table, the whole `005e67c0` table, the `005e6ab4` block, the clock and scale cells, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Callees admission would expose: `004a55d0` (still unowned). No startup or gameplay acceptance.
