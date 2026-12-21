# Run 1291: audio voice filter setup (`00596b60`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 266-byte body at `00596b60..00596c69`, 90 instructions. [Scope evidence](scope-evidence.json) pins every instruction, body hash `88c45ce80c5a571592c183e45f534adf1cc65a83b92fc97d0455359ced80c3fe`, and all four relocations (three data, one call).

## Recovered behavior

`std::int32_t __cdecl audio_voice_filter_setup_00596b60(void* voice, const void* format)`.

- `voice[0]` receives the count byte `format[4]`.
- `voice[0x1c]` receives `(float)((double)format_word0 * pitch_scale / limit)` computed with `fild`/`fmul`/`fidiv`/`fstp`. `format_word0` is the zero-extended 16-bit `format[0]`, `pitch_scale` is the 4-byte constant at `005b26a8` (original value 16.0f) and `limit` is the 16-bit global `006b48da`.
- When the count is nonzero, the channel index is the sign-extended `format[2]` and the channel table base is `[006b4a00]`. For each of `count` entries it reads the channel word at `base + index*112 + 4 + 2i`, copies `format[0x38+4i]` into `voice[0xc+4i]` and the channel word into `voice[4+2i]`, then calls `005984d0` with eight words assembled from the format fields, the channel word and the loop state.
- Returns 1 from both the loop exit and the zero-count exit.

The x87 sequence pushes and pops exactly one value, so the caller's x87 stack is unchanged.

## State ownership

Run-local cells with no canonical owner in the current closure: `audio_voice_limit_006b48da` (16-bit), `audio_voice_pitch_scale_005b26a8` (read-only float constant, original 16.0f) and `audio_backend_channels_006b4a00` (pointer cell). The one direct callee `005984d0` is unowned and stays a controlled typed endpoint.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596b60-1291/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the count (0..5), the channel index, the pitch word, the divisor and every format field consumed. Each case compares the ordered eight-word call log, the whole arena (voice output and channel table), the three global cells, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: a grouped build would expose the still-unowned transitive callee `005984d0`. No startup or gameplay acceptance.
