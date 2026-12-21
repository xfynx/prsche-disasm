# Run1399: session tick call `0049f0c0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 7 mutations detected.

One 152-byte body at `0049f0c0..0049f157` (35 instructions, one exit at `0049f157`), an unowned callee of the `00493a10` startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049f0c0`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl session_tick_call_0049f0c0(void* object)`; one stack argument, no stack cleanup (`ret`).

- Returns immediately when `object[+0x52c]` has bit `0x10` set, or when the state word at `006573e8` equals 3 and the pointer word at `00657408` is non-zero.
- When `object[+0xd80]` is below `0x40`, accumulates `object[+0x380] * startup_scale_005b2438` into `object[+0xd54]`.
- Takes the absolute value of `object[+0xd58]`; if it does not exceed `_DAT_005b24a8`, returns when `object[+0x374]` is below `startup_limit_005b4a6c`.
- Otherwise accumulates `object[+0x368] * startup_rate_005b4a68` into `object[+0xd4c]`.

## State ownership

`startup_state_006573e8`, `startup_state_word_00657408` and the four float cells `005b2438`, `005b23f8`, `005b24a8`, `005b4a6c`, `005b4a68` are run-local proof cells. The host object and its field bytes are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0049f0c0`. No canonical declaration exists for `005b2438`, `005b4a6c` or `005b4a68`; `005b23f8` reuses the `rectangle_zero_005b23f8` name, `005b24a8` the `_DAT_005b24a8` name, and `006573e8`/`00657408` are run-local state cells. No unowned callee is introduced: the body makes no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-batch-49f0c0-1399/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`task-flag`, `state-compare`, `gate`, `scale`, `sign`, `limit`, `rate`). Four x87 control words cross 20 scenarios that vary the early-out flags, the state words, the object fields and the float cells. Every data site is patched and identity-checked. Each case compares all seven data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempts 001-005 were discarded: 001-005 all proved the body itself, but the `sign` control (`fchs` removal) was not observed until the scenario table gave the accumulator a non-zero addend and reachable branch combinations. No false control was kept.

No startup or gameplay acceptance.
