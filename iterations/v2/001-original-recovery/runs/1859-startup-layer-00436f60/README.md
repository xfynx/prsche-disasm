# Run1859: startup layer 00436f60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 13-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 13-byte body at `00436f60..00436f6c` (body hash `fdf46e226a22b66b298407030822960e22958d5d22faf9945fe4630f7cbf4d54`), requested and kept as `?sink_00436f60@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::sink_00436f60(void*, void*)`). ECX=self, EDX ignored, no stack argument, plain `ret` at `00436f6c`, unsigned int return in EAX; `dumpbin /symbols` of both compile variants (`od-0.obj` and `o2-0.obj`) confirms the exact requested symbol. The automatic-index extent (13 bytes) matches the SHA-checked file-backed PE bytes: 5 instructions, one plain `ret` exit; the next indexed entry is beyond the body, with no entry overlap and no interior entry. No 3DNow! and no external handler jump. [Scope evidence](scope-evidence.json) pins all instructions, body hash, zero relocations and the ret exit.

## Recovered behavior

Leaf state initializer: `xor eax,eax; mov byte ptr [ecx+0x24],1; mov dword ptr [ecx+0x14],eax; mov dword ptr [ecx+0x18],eax; ret`. It writes byte `1` to receiver offset `0x24`, zeros dword fields at receiver offsets `0x14` and `0x18`, and returns `0` in EAX. No calls, no absolute data cells, no x87 or other state effects.

## ABI and state ownership

The requested mangling matches the body; no ABI correction was needed. The [owner header](startup_layer_00436f60_1859_owner.hpp) records the ABI and state ownership. No canonical `porsche/` declarations are needed: the body has no direct callees and references no absolute data cells (only the receiver in ECX and the immediate offsets `0x24`, `0x14`, `0x18`). No owner or data-cell conflicts recorded.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00436f60-1859/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`byte-value`, `byte-offset`, `store14-offset`, `store14-value`, `store18-offset`, `store18-value`, `return-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver addresses, nonzero scenario-dependent initial values at `+0x10/+0x14/+0x18/+0x1c` and at byte `+0x24`, and nonzero neighbours. Each case resets the arena and ordered log, then compares the whole 0x10000-byte arena (catching all three writes), empty ordered log, return register EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No call or data relocations exist; the original body is the 13 SHA-pinned bytes in executable VirtualAlloc memory.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts and no dropped controls; all mutation anchors were unique in the generated source. `return-zero` changes the shared EAX used by both dword stores, so it is caught by arena state before the return-register check, still as a material divergence.

## Admission

Unowned callees admission would expose: none (the body has no calls). No data cells referenced; no owner conflicts. No startup or gameplay acceptance.
