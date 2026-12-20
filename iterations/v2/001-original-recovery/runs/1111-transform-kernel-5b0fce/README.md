# Run1111: `transform_primary_kernel_005b0fce`

Recovers `005b0fce` (625B across four non-contiguous PE ranges: dispatcher `005b0fce..005b1015`, x87 variant `005b1260..005b1318`, MMX/3DNow! variant `005b1526..005b15e6`, SSE variant `005b1820..005b18ce`). No registry owner existed for the VA, so this is the first owner.

## Behavior

`void __cdecl transform_primary_kernel_005b0fce(int count, const float* src, float* dst)`

The dispatcher picks one of three implementations from three globals:

- `006a3b40 != 0`, or both `005deb20` and `005deb1c` zero: call `005b0dc0` (loads the x87 matrix pair and control word), then the x87 block.
- `005deb20 != 0`: call `005b0df3` (loads the packed-MMX matrix pair), then the MMX/3DNow! block.
- `005deb1c != 0`: call `005b0ecc` (loads the SSE matrix pair and `xmm4..xmm7`), then the SSE block.

Each block loops `count` times over one source element (`ebx`, advanced by `005df35c`) writing one output element (`eax`/`edi`, advanced by `005df360`): a 3x3 matrix multiply, projection/center offsets, depth bias/scale, and a perspective reciprocal. The x87 block finishes with `fnclex`/`fldcw 006a6548`; the MMX block with `femms`; the SSE block with `ldmxcsr 006a6540`.

## State ownership

- Read-only inputs: matrix caches `006a6510`/`006a6520`, floating constants `005e1980`, `005e19a4`, `005e19b4`, `005e19b8`, `005e19bc`, `005e19c0`, `005e19c4`, strides `005df35c`/`005df360`, saved control word `006a6548`, saved MXCSR `006a6540`, path flags `006a3b40`/`005deb20`/`005deb1c`.
- Outputs: the destination buffer; no global is written on the recovered path.
- Unowned callees (admission would expose): `005b0dc0`, `005b0df3`, `005b0ecc`. They set up the matrix pointers in `edx`/`ecx` (and `xmm4..xmm7` for the SSE one) and are not owned by this packet; the fixture binds deterministic naked stubs to them.

## Proof

Native differential `/Od` and `/O2` against the original bytes, 4 x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` x 20 scenarios = 80 cases, comparing the destination/source arena, helper call log, all referenced globals, the return register, x87 control/status/top, both live 80-bit registers, MXCSR flags, stack balance and nonvolatile registers.

Receipt: `local/experiments/v2-transform-kernel-5b0fce-1111/003/receipt.json` PASS. 4 mutations killed (`x87-matrix-column`, `x87-center-add`, `sse-shuffle`, `sse-rcp`).

## Dropped controls

- MMX/3DNow! mutations were dropped: this host is an AMD Ryzen 7 5700X, whose CPUID `80000001h EDX` bit 31 reports no 3DNow!, so `pfmul/pfacc/pfrcp/pfrcpit/pfsub/pfadd/femms` would fault. The MMX block is translated but could only be exercised on 3DNow!-capable hardware; the fixture skips that path when the CPU lacks it.
- The three matrix-load helpers are stubbed rather than recovered, so their control-word/MXCSR side effects are not part of this packet.
