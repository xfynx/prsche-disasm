# Run1130: transform_matrix_load_b_005b0df3

Recovers `005b0df3` (217B, `005b0df3..005b0ecb`). The registry had no owner for the VA and no interior entry overlaps it, so this is the first owner. It is one of the three matrix-load helpers that Run1111's `005b0fce` dispatcher lists as unowned callees.

## Behavior

`__declspec(naked) void __cdecl transform_matrix_load_b_005b0df3()`

No stack arguments, plain cdecl `ret`, results in registers. Three independent conditional refreshes:

- If `[006a3b5c]`: transpose nine words from the matrix source into `006a64d0` (source order 0, 0xc, 0x18, 4, 0x10, 0x1c, 8, 0x14, 0x20 -> destination 0, 4, 8, 0x10, 0x14, 0x18, 0x20, 0x24, 0x28), then clear the flag.
- If `[006a3b58]`: copy three words from the offset source into `006a6500` in reverse order, and store the third word again at `+0xc`, then clear the flag.
- If `[005e19c8]`: clear it and copy the projection cells to `006a6510`, `006a6514` (y with its sign bit flipped), `006a6520`, `006a6524`.

Then `FEMMS`, `EDX = 006a64d0`, `ECX = 006a6500`.

EDI is used as the scratch pointer and is not restored; the fixture captures its final value.

## State ownership

- Writes: dirty flags `006a3b5c`/`006a3b58`/`005e19c8`, scratch `006a64d0..006a652b`, cache cells `006a6510`/`14`/`20`/`24`, MMX tag state (FEMMS).
- Reads: `006a3b38`, `006a3b34`, projection cells `005e19b8..c4`.
- Callees: none.

## Proof

Native differential `/Od` and `/O2`: 4 x87 control words x 20 scenarios = 80 cases. Each scenario selects a distinct combination of the three dirty flags and fills the scratch and cache cells with sentinels, so every conditional branch and every store offset is compared. Compared: a full snapshot of all touched globals, returned EDX/ECX, final EDI, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 004 aligns the cache declarations to the Run1111 canonical owner: `006a6510`/`006a6520` are 16-byte buffers (`std::uint32_t[4]`, `3PAIA`), since `005b0fce` reads them as xmmwords with `movaps`. The fixture defines them `alignas(16)`.

Receipt: `local/experiments/v2-matrix-load-b-1130/004/receipt.json` PASS. 4 mutations killed (`matrix-transpose`, `offset-tail`, `projection-sign`, `scratch-return`).

## Boundary: FEMMS

`FEMMS` (0F 0E) is a 3DNow! instruction. This host is an AMD Ryzen 7 5700X whose CPUID `80000001h` EDX bit 31 reports no 3DNow!; a direct probe exits with `STATUS_ILLEGAL_INSTRUCTION` (0xC000001D). The fixture installs a vectored exception handler that skips the instruction only when the faulting opcode is exactly 0F 0E, identically for the original and the C++ side (160 skips over 80 cases, asserted). The MMX tag-clear effect of FEMMS is therefore not exercised; every other instruction is.

## Dropped controls

- None. All four proposed mutations are material.
