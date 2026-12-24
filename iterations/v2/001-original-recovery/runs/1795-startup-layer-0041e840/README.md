# Run1795: startup layer 0041e840

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 6-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 6-byte body at `0041e840..0041e846` (index extent `body_bytes=6` checked against the SHA-checked file-backed PE bytes, body hash `cadda47163e5458f22ea5d85a6526fca2af28faf0ae88940e1f39753d112a657`), the requested `?sink_0041e840@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e840(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the instruction, body hash and the single absolute-data relocation `0060c970` at `+0x001`; there are no direct calls. The body is not 3DNow!, is not a mid-function label and has no external handler jump; it ends with plain `ret` at `0041e845`.

## Recovered behavior

`mov al, byte ptr [0060c970]; ret` returns the byte stored at `0060c970` in AL. Neither stack arguments nor ECX/EDX are read, no memory or nonvolatile register is written, and x87 is untouched. Bits 8..31 of EAX are not written, so the requested `unsigned int` return keeps the incoming upper bits; the fixture exercises varied incoming EAX values.

## State ownership

Owner declarations are in [startup_layer_0041e840_1795_owner.hpp](startup_layer_0041e840_1795_owner.hpp). One data cell, `0060c970`, bound as `std::uint8_t data_0060c970`, reusing the Run1672 owner spelling (also defined as `unsigned char data_0060c970` in Run1712 `startup_data_corrected.cpp`). No canonical `porsche/` header declares this cell. No competing owner spelling or type conflict was found; Ghidra's `DAT_0060c970` is an auto-generated Label, not a competing owner. No direct callees and no other cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e840-1795/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`cell-value-zero`, `cell-value-one`, `upper-clear`, `upper-set`, `write-invert`, `write-increment`, `dword-read`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, distinct `0060c970` cell bytes and varied incoming EAX/ECX/EDX values. The fixture first asserts the raw absolute operand is `0060c970` and redirects it to the fixture cell. Each case resets the arena, cell and empty log, then compares the whole arena, cell, ordered log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts, no dropped controls.

## Admission

No unowned direct callees would be exposed. Data cell `0060c970` is owned; no owner conflict recorded. No startup or gameplay acceptance.
