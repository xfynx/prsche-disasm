# Run1131: transform_matrix_load_c_005b0ecc

Recovers `005b0ecc` (258B, `005b0ecc..005b0fcd`). The registry had no owner for the VA and no interior entry overlaps it, so this is the first owner. It is one of the three matrix-load helpers that Run1111's `005b0fce` dispatcher lists as unowned callees, and the only one that also loads xmm4..xmm7.

## Behavior

`__declspec(naked) void __cdecl transform_matrix_load_c_005b0ecc()`

No stack arguments, plain cdecl `ret`, results in registers. The same three conditional refreshes as `005b0df3`, arranged for the SSE backend:

- If `[006a3b5c]`: shuffle nine matrix-source words into `006a64d0` (source 0, 4, 8, 0xc, 0x10, 0x14, 0x18, 0x1c, 0x20 -> destination 8, 4, 0, 0x18, 0x14, 0x10, 0x28, 0x24, 0x20), then clear the flag.
- If `[006a3b58]`: copy three offset words to `006a6500` at 8, 4, 0, then clear the flag.
- If `[005e19c8]`: clear it and copy the projection cells to `006a6518`, `006a6514` (y sign-flipped), `006a6528`, `006a6524`.
- `STMXCSR 006a6540`; `EDX |= 0x9f80`; store `006a6544`; `LDMXCSR 006a6544`.
- `EDX = 006a64d0`, `ECX = 006a6500`; `XMM4..XMM6 = [EDX]`, `[EDX+0x10]`, `[EDX+0x20]`; `XMM7 = [ECX]`.

EDI is used as the scratch pointer and is not restored; the fixture captures its final value.

## State ownership

- Writes: dirty flags `006a3b5c`/`006a3b58`/`005e19c8`, scratch `006a64d0..006a652b`, cache cells `006a6518`/`14`/`28`/`24`, MXCSR saved/active words `006a6540`/`006a6544` and MXCSR itself.
- Reads: `006a3b38`, `006a3b34`, projection cells `005e19b8..c4`.
- Callees: none.

## Proof

Native differential `/Od` and `/O2`: 4 x87 control words x 20 scenarios = 80 cases. Each scenario selects a distinct combination of the three dirty flags, seeds a distinct MXCSR (rounding bits and flags, masks kept set) before the call, and fills the scratch and cache cells with sentinels. Compared: a full snapshot of all touched globals (including the MXCSR words), returned EDX/ECX, final EDI, MXCSR, XMM4..XMM7, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Receipt: `local/experiments/v2-matrix-load-c-1131/003/receipt.json` PASS. 4 mutations killed (`projection-sign`, `mxcsr-mask`, `matrix-cache-cell`, `xmm-load`).

## Notes

- Attempt 001 failed the nonvolatile guard only because `/Oi` inlined `memcpy` between the two register-capture blocks; the fixture now captures every register in a single asm block.
- `mxcsr-mask` was first written as `or 0x9f00`, which is non-material because the incoming MXCSR already has those mask bits set; it is kept as `xor 0x9f80`.

## Dropped controls

- None in the final config.
