# Run1409: session tick call `00493bc0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 10 mutations detected.

One 198-byte body at `00493bc0..00493c86` (64 instructions, single exit `00493c85`), a call-free leaf requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the four data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00493bc0`, and no run or recovered source defines it.

## Recovered behavior

`void __cdecl session_tick_call_00493bc0(std::uint32_t object)`; one stack argument, caller cleans. The requested decorated name is retained. The body leaves one value on the x87 stack in ST(0) at every exit, but no consumer exists in this packet, so the return type is not changed.

- Walks 20 element pointers at `object[+0x768]`. For each element whose `+0x26` word is 4, 5 or 8, it seeds a weight with `element[+0x60] * startup_scale_005b3284`, complements it against `startup_bias_005b246c`, and counts the matching element.
- Sums the ten floats at `object[+0x4e4]` where the matching byte at `element[+0x48]` is non-zero, divides by that non-zero count when it exceeds one, multiplies the weight, adds `element[+0x164]` and folds the result into a running accumulator.
- Repeats for every element pointer and divides the accumulator by the number of matching elements when that number exceeds one.

## State ownership

`rectangle_zero_005b23f8`, `startup_scale_005b3284` and `startup_bias_005b246c` are run-local float cells (the names are reused from Run1398). The host object, its twenty element pointers, the element records and the ten-float table are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00493bc0`. No unowned callee is introduced: the body makes no calls. The neighbouring `00493a10`, `00493cf0` and `00413b80` entries are separate packets.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-493bc0-1409/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`type-four`, `type-five`, `type-eight`, `inner-count`, `averaging`, `inner-sum`, `outer-count`, `cursor-stride`, `final-divisor`, `bias-op`). Four x87 control words cross 20 scenarios that vary the element types, the field bytes, the ten-float table and the three float cells. All four data sites are patched and identity-checked. Each case compares the whole arena, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 was discarded: its `averaging` control changed the threshold from 1 to 2, but the non-zero byte pattern only produces counts 0, 3 and 4, so the control was not material. It was replaced by the threshold-3 form in attempt 002; no false control was kept.

No startup or gameplay acceptance.
