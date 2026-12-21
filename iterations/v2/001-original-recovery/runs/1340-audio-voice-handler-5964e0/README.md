# Run 1340: audio voice ring position query (`005964e0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 8 mutations detected.

One 63-byte body at `005964e0..0059651e`, 24 instructions, ending at the only `ret`. The automatic index has a complete CFG for the entry, and the body has no relocations. The incoming reference is the handler immediate stored at `[esi+0xec]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `42307bec545974258849522450d779ce30ddae5043b6c0e9beda164832f22a91`.

## Recovered behavior

`unsigned int __cdecl audio_voice_handler_005964e0(void* object)`.

- Calls `(*sub)->[0x10/4](sub, 0, &argument_slot)` where `sub = object[0x2c]`; the endpoint overwrites the caller's argument slot with its result.
- Reads that result, shifts right by one, masks with `0x0ffffff0`, and adds `object[0x20] - object[0x24]`.
- Reduces the sum modulo `0x4000` when it is at least `0x4000`, then clamps a negative result to zero and returns it.

## State ownership

The body writes no state of its own; the callee writes through the third-argument pointer into the caller's stack slot. It reads `object+0x2c`, `object+0x20` and `object+0x24` and preserves `esi`. No globals are touched. The fixture supplies a sub-object with distinct logging `__stdcall` endpoints for the main and mutant slots.

## Unowned callees exposed by admission

None direct; the only call is indirect through the sub-object vtable.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005964e0-1340/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`first-subobject`, `call-slot`, `output-shift`, `output-mask`, `base-subtract`, `compare-limit`, `wrap-gate`, `wrap-subtract`). Four x87 control words cross 20 scenarios spanning the exact `0x4000` compare and wrap boundaries, a negative sum that takes the zero clamp, and non-periodic arena fills. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None; all eight planned mutations were material and detected.
