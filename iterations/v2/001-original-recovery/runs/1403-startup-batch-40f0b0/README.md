# Run1403: startup frame reset `0040f0b0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 171-byte body at `0040f0b0..0040f15a` (41 instructions, single exit `0040f15a`), an unowned callee of `00410730`. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040f0b0`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_reset_0040f0b0(void* frame)`. The body takes its argument from `[esp+4]`, adds `0xad4`, and resets a fixed block of frame fields to zero. It stores `0x1c0` at `frame+0x50`, runs an eight-iteration loop writing zero to `[edx]` and `[edx+0x54]` with `edx` advancing by 4, then zeroes the `0x74..0x94` and `0x22c..0x254` field groups. No calls, no global data references, no x87.

## State ownership

The frame is a proof-only arena offset; the body reads nothing but the argument and writes only into the frame block. No production data owner is claimed.

## Owner conflicts

No registry owner exists for `0040f0b0`. The requested name `startup_frame_reset_0040f0b0` is kept.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-40f0b0-1403/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`base-offset`, `loop-count`, `stored-const`, `high-field-offset`, `loop-stride`, `loop-field`, `tail-field`). Four x87 control words cross 20 scenarios that vary the frame slot and the arena fill. Each case compares the whole arena, the used return register `eax`, x87 control/status/top, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
