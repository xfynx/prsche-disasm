# Run1796: startup layer 0042e010

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 7-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 7-byte body at `0042e010..0042e017` (index extent `body_bytes=7` checked against the SHA-checked file-backed PE bytes, body hash `eab6ba5bf51ef9b784de7be6b2f6ea3edf0c69d8896ea004ce0f7e6c64435028`), the requested `?sink_0042e010@porsche@@YIEPAX0@Z` (`unsigned char __fastcall porsche::sink_0042e010(void *,void *)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the instruction, body hash and the plain `ret` at `0042e016`; there are no direct calls and no data relocations. The body is not 3DNow!, is not a mid-function label and has no external handler jump.

## Recovered behavior

`mov al, byte ptr [ecx + 0x199]; ret` returns the receiver byte at offset `+0x199` in AL. ECX is the receiver pointer, EDX is ignored, no stack arguments are consumed and no memory or nonvolatile register is written; x87 is untouched. Bits 8..31 of EAX are not written, so the requested `unsigned char` return keeps the incoming upper EAX bits; the fixture exercises varied incoming EAX values.

## State ownership

Owner declarations are in [startup_layer_0042e010_1796_owner.hpp](startup_layer_0042e010_1796_owner.hpp). The body has no data relocations and no direct callees; all state is the caller's receiver object at `+0x199`. No data cells, no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042e010-1796/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`offset-minus-one`, `offset-plus-one`, `value-zero`, `upper-clear`, `upper-set`, `write-invert`, `dword-read`, `write-increment`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver offsets and varied incoming EAX/EDX values. Each case resets the arena and empty log, then compares the whole arena, ordered log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 8 material controls. No failed attempts, no dropped controls.

## Admission

No unowned direct callees and no data cells would be exposed. No owner conflicts. No startup or gameplay acceptance.
