# Run 1288: audio voice commit B (`00596c70`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 3 mutations detected.

One 46-byte body at `00596c70..00596c9d`, 23 instructions. [Scope evidence](scope-evidence.json) pins every instruction, body hash `273d9f679ab69f74b032c26022705842006060060b6675a786d59a5e6db9ee6b`, and the single call relocation.

## Recovered behavior

`std::int32_t __cdecl audio_voice_commit_b_00596c70(const void* record)`. `record` is `[byte count][count * int16]`. The count is loaded with `mov cl`, so it is zero-extended to 0..255 and the `jle` skip only fires at 0. For every entry the signed 16-bit value is sign-extended and passed to `00598630`; the pushed 32-bit value is then discarded by the caller. EAX is cleared on both exits, so the body always returns 0. It reads `record` only; no global or absolute data reference exists.

The requested declaration had no parameter. The body disproves that: it reads `[esp+4]`, so the header declares one pointer argument.

## State ownership

No globals and no data relocations. Recovered caller-local memory only. The single direct callee `00598630` is unowned in the current closure and stays a controlled typed endpoint.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00596c70-1288/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with counts 0, 1, 2, 3, 5 and the full 0x80 byte range, signed entries and a caller-owned record arena. Each case compares the ordered callee log with the pushed 32-bit values, the whole arena, return register, x87 control/status/top, stack balance and nonvolatile registers.

Attempts 001-002 are preserved. Attempt 001 left `signed-entry` undetected because the endpoint stub took `int16_t` and re-truncated the log; the stub now takes the pushed `int32_t`. The `argument-cleanup` control was dropped: `add esp,2` faults inside the body instead of producing a clean differential divergence.

Not admitted: a grouped build would expose the still-unowned transitive callee `00598630`. No startup or gameplay acceptance.
