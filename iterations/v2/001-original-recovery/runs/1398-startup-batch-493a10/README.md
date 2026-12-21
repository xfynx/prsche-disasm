# Run1398: session tick call `00493a10`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 140-byte body at `00493a10..00493a9c` (48 instructions), a call-free leaf `session_tick_call_00493a10` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00493a10`, and the recovered source tree has no definition.

## Recovered behavior

`float __cdecl session_tick_call_00493a10(std::uint32_t object)`.

- Walks 20 element pointers at `object[+0x768]`. For each element whose `+0x26` word equals 2, it seeds a weight with `element[+0x60] * startup_scale_005b3284` and complements it against `startup_bias_005b246c`.
- Sums ten floats at `object[+0x4e4]` where the matching element byte at `+0x48` is non-zero, averages by the non-zero count when it exceeds one, multiplies, adds `element[+0x164]` and folds the result into the running accumulator.
- Returns the accumulator in ST(0); all nonvolatile registers are saved and restored, one `ret` (cdecl).

## State ownership

`rectangle_zero_005b23f8`, `startup_scale_005b3284` and `startup_bias_005b246c` are run-local float cells (the first reuses the Run1394 name). The host object, its 40-slot pointer array, the twenty element records and their field bytes are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00493a10`. No unowned callee is introduced: the body makes no calls. Nearby `00493cf0` and `00493bc0` are separate unresolved entries and are not touched here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-493a10-1398/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`element-stride`, `loop-count`, `type-check`, `inner-count`, `averaging`). Four x87 control words cross 20 scenarios that vary the element types, field bytes, ten-float table and the three float cells. Every data site is patched and identity-checked. Each case compares all data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 was discarded: its `element-stride` control faulted because only the first 20 pointer slots were initialized; the fixture now keeps 40 valid slots.

No startup or gameplay acceptance.
