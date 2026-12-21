# Run 1310: audio voice node apply (`0059a2f0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 4 mutations detected.

One 64-byte body at `0059a2f0..0059a32f`, 18 instructions. [Scope evidence](scope-evidence.json) pins every instruction and body hash `0039ac5eeab5dfa6be8fa7d1ce7c1bc56f6ed4e7d6e5688959eee5e691b9086e`; the single relocation is the threshold load at offset 17.

## Recovered behavior

`void __cdecl audio_voice_node_apply_0059a2f0(void* node, std::int32_t value, std::uint32_t selector)`.

- Computes the x87 ratio `value / selector`, stores it at `node+0xc`, and clamps it to `0x3efae148` (0.49f) when it is above the global threshold at `005c17fc`.
- Loads `node+0xc` again and compares it with `node+0x10`: when greater it stores `+0x14 = 0x3dcccccd` (0.1f), otherwise `+0x14 = 0xbdcccccd` (-0.1f).
- The selector is used as an integer divisor; a zero selector yields the x87 infinity result rather than an integer trap.

## State ownership

Run-local threshold cell `audio_voice_clamp_threshold_005c17fc` (no canonical owner in the current closure). The node object is caller-owned: `+0xc` is the computed ratio, `+0x10` an input limit and `+0x14` the signed output.

## Unowned callees exposed by admission

None. The body makes no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0059a2f0-1310/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with signed values, non-zero divisors, ten limit values and two threshold settings. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (divisor source, clamp flag mask, clamp constant and positive output constant) were material and detected.
