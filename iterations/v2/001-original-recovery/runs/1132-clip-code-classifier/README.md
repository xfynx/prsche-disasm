# Run1132: clip-code classifier `0057d9f0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 122-byte body at `0057d9f0..0057da6a`. Registry check: `0057d9f0` is absent from `source/recovered/functions.json`, so no second owner exists. Its two callers are `0055a6d8` and `0055a73f` inside the Run1124/Run1125 transform kernels, which declare the typed boundary `transform_clip_code_0057d9f0(const float*, unsigned char*)` and do not recover its body. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_clip_code_0057d9f0(const float* vertex, unsigned char* code)` builds a clip byte for one 4-dword vertex and stores it through the second argument. The code starts at zero. `vertex[0]` is compared with `[006b4b1c]` (below sets `0x10`, otherwise above `[006b4b14]` sets `0x20`); `vertex[1]` with `[006b4b18]` (below ORs `0x04`, otherwise above `[006b4b00]` ORs `0x08`); `vertex[3]` is tested for its sign bit: when set the code is XORed with `0x3d` and stored; otherwise, if it is above `[006a6568]` bit `0x01` is set and stored, else `vertex[2]` is compared with `[006b4b10]` and bit `0x02` is set when greater-or-equal. Every path stores exactly one byte. The body compares the raw dwords with signed integer `cmp`/`jge`/`jle`, not x87 comparisons, so the translation preserves that exact ordering for arbitrary bit patterns. One `push esi`/`pop esi` pair, `RET`.

## State ownership

No accepted owner exists for any of the six bound cells. The only declarations in the tree are the Ghidra export `extern int DAT_006a6568/DAT_006b4b00/DAT_006b4b10/DAT_006b4b14/DAT_006b4b18/DAT_006b4b1c` (Run179) and, for `006b4b00`/`006b4b10`, the unaccepted research spans `audio_period_sparse_006b4b00[14]`/`audio_period_sparse_006b4b10[14]` from Run558, whose README states the registry excludes it. This packet introduces run-local owners `clip_bound_x_min_006b4b1c`, `clip_bound_x_max_006b4b14`, `clip_bound_y_min_006b4b18`, `clip_bound_y_max_006b4b00`, `clip_bound_z_min_006b4b10`, `clip_bound_w_max_006a6568` (`int`, 4 bytes each). The Run558 alias is recorded here, not resolved.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-clip-code-classifier-1132/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that force each branch (x low, x high, y low, y high, negative w, w high, z near, z far, boundary equality, combined bits) with varying signed bound cells, negative and positive vertex dwords, and non-periodic arena fills. Each case compares the whole arena (including the written clip byte), all six bound cells, x87 control/status/top, both live 80-bit registers, stack balance, nonvolatile registers and the used `AL` return byte; the upper `EAX` bits are preserved entry garbage for this `void` body and are not compared.

No controls were dropped: all four kept mutations (`x-low-code`, `w-negative-complement`, `z-near-bit`, `y-high-bit`) were detected.

Unowned callees that admission would expose: none; the body has no call. Admission would still need the six bound-cell data owners and the `0057d9f0` entries in the transform kernel tables. No startup or gameplay acceptance.
