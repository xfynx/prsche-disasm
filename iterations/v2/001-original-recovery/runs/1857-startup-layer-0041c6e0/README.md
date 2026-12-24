# Run1857: startup layer 0041c6e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 7-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 3 mutations detected.

One 7-byte body at `0041c6e0..0041c6e6` (body hash `bb20b834cb470d87ae48d0e8640098e31091697db80844e9365cafbb5ebdad82`), requested and kept as `?sink_0041c6e0@porsche@@YIEPAX0@Z` (`unsigned char __fastcall porsche::sink_0041c6e0(void*, void*)`). ECX=self, EDX ignored, no stack argument, plain `ret` at `0041c6e6`, unsigned char return in AL; `dumpbin /symbols` of both compile variants (`od-0.obj` and `o2-0.obj`) confirms the exact requested symbol. The automatic-index extent (7 bytes) matches the SHA-checked file-backed PE bytes: 2 instructions, one plain `ret` exit, followed by `0x90` padding at `0041c6e7`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. [Scope evidence](scope-evidence.json) pins both instructions, body hash, zero relocations and the ret exit.

## Recovered behavior

Leaf byte getter: `mov al, byte ptr [ecx + 0x170]; ret`. It reads one byte from receiver offset `0x170` into AL and returns it as an unsigned char, with no memory writes, no calls and no x87 or global-state effects.

## ABI and state ownership

The requested mangling matches the body; no ABI correction was needed. The [owner header](startup_layer_0041c6e0_1857_owner.hpp) records the ABI and state ownership. No canonical `porsche/` declarations are needed: the body has no direct callees and references no absolute data cells (only the receiver in ECX and the immediate displacement `0x170`). No owner or data-cell conflicts recorded.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041c6e0-1857/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`field-171`, `field-16f`, `field-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills and varied receiver addresses and bytes at `+0x16f..+0x172`, returning 20 distinct byte values. Each case resets the arena and ordered log, then compares the whole 0x10000-byte arena, empty ordered log, used return register AL (`and eax,0xff`), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No call or data relocations exist; the original body is the 7 SHA-pinned bytes in executable VirtualAlloc memory.

## Failed attempts and dropped controls

Attempt 001 passed all 3 material controls. No failed attempts and no dropped controls; all three mutation anchors were unique in the generated source.

## Admission

Unowned callees admission would expose: none (the body has no calls). No data cells referenced; no owner conflicts. No startup or gameplay acceptance.
