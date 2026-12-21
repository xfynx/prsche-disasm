# Run1411: startup frame call `00493cf0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 20 mutations detected.

One 220-byte body at `00493cf0` (67 instructions, single exit `00493dcb`), a call-free leaf requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the four data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00493cf0`, and no run or recovered source defines it.

## Recovered behavior

`void __cdecl startup_frame_call_00493cf0(std::uint32_t object, std::uint32_t flag)`; two stack arguments, caller cleans. The requested decorated name `?startup_frame_call_00493cf0@porsche@@YAXII@Z` is kept. The first argument is used as a pointer and the second as a flag, which the `unsigned int` parameters already express at the ABI level.

- Walks the 20 element pointers at `object[+0x768]`. For each element whose `+0x26` type word is in 1..10 it seeds a weight with `element[+0x60] * startup_scale_005b3284`, complements it against `startup_bias_005b246c` (`bias - value`), and negates it when the flag is non-zero.
- Averages the ten floats at `object[+0x4e4]` selected by the non-zero bytes at `element[+0x48]`, dividing by the selected count when it exceeds one, multiplies the average by the weight, adds `element[+0x164]` and stores the result back to `element[+0x164]`.
- When the flag is zero it clamps that stored value to `100.0` if it exceeds `startup_limit_005b242c`, then publishes it to `object[+0xc48 + index*4]`.

## State ownership

`rectangle_zero_005b23f8`, `startup_scale_005b3284` and `startup_bias_005b246c` reuse the Run1398/Run1409 run-local float names; `startup_limit_005b242c` is run-local. The host object, its twenty element pointers, the element records and the ten-float table are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00493cf0`. No unowned callee is introduced: the body makes no calls. The neighbouring `00493bc0` is Run1409 and `00493a10` is a separate packet.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-493cf0-1411/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`outer-count`, `type-low`, `type-high`, `scale-op`, `bias-op`, `sign-op`, `inner-count`, `inner-sum`, `averaging`, `divisor`, `weight-op`, `accumulate`, `store`, `clamp-limit`, `clamp-branch`, `clamp-value`, `publish`, `clamp-gate`, `cursor-stride`, `counter-dec`). Four x87 control words cross 20 scenarios that vary the element types, the field bytes, the ten-float table and the four float cells. All four data sites are patched and identity-checked. Each case compares the whole arena, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 was rejected by the assembler for the generator's single-operand `fmul st(1)` spelling; the packet source uses the MASM-correct `fmul st, st(1)` and no instruction changed. Attempt 002 passed both baselines but `clamp-value` was not material because no scenario drove the clamped value above the limit; the fixture was widened (element seeds `[-9,9]`) so the clamp path executes, and attempt 003 passed with the same controls.

No startup or gameplay acceptance.
