# Run1219: startup branch callee 004068f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 212-byte body at `004068f0..004069c3` (67 instructions, one exit at `004069c3`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1186 (`startup root`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004068f0`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_004068f0` and Run1186's external declaration exist.

## Recovered behavior

`void __cdecl child_004068f0()`; no stack arguments, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl child_004068f0()`; the body keeps it.

- Reserves a `0x64` stack buffer and saves `ebx/esi/edi`; runs the no-op `0040ace0`.
- Formats into the stack buffer through `005a0fbf` with the cell `0065b2a8`, the literal `005cc14c`.
- Creates an object through `004a54f0(0, "005cc0e0", 1)`, then binds and releases it (`00406ba0`, `004a55a0`), releasing `0x20` stack bytes.
- First list loop: for each of the `count = [005e8b58]` entries at `005e8b34`, calls `0040ab00(entry + 0xe3c)`.
- Calls `00407ef0`, `004032b0`, and `00516950` twice.
- Second list loop: for each entry it calls `0040a9b0(entry)`, then twice reads `[entry+0x520]`, calls `0040b440`, and stores the returned float into `[entry+0x10dc]` and `[entry+0x10d8]`; releases `0xc` bytes per entry.
- Restores the registers and the stack buffer.

## State ownership

No canonical declaration exists for the touched cells. The 005e8b34 block is proof-only transport reproducing the original offsets: `startup_object_list_005e8b34[0..8]` are the nine item pointers and `[9]` is the count cell at `005e8b58` (`+0x24`). `data_0065b2a8` is a scalar cell. Every endpoint is a logging stub declared run-locally; the objects the list points to live in the compared arena and are not claimed as production layout.

## Owner conflicts

`prototypes.h` (Ghidra inference) has `FUN_004068f0(void)` with an inferred `undefined` return and `__cdecl`; the body has no arguments and a plain `ret`, so the calling convention agrees. Run1186 declares `void __cdecl child_004068f0()` (the only prior declaration, matching Run976); this packet keeps that exact declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4068f0-1219/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`create-arg`, `element-offset`, `scale-input`, `scale-store`). Four x87 control words cross 20 scenarios that vary the list count (`0..9`), every item pointer target, each object's `+0x520`/`+0x524` cells, the scalar cell and the prefill of the written float fields. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole 005e8b34 block, the scalar cell, the whole arena (the objects live in it), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
