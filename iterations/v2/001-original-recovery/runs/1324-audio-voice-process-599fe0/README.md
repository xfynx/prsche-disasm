# Run 1324: audio voice process (`00599fe0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 5 mutations detected. Earlier attempts are preserved: 001 fixture compile error (address of a temporary), 002 wrong call relocation offset (`raw call identity`).

One 148-byte body at `00599fe0..0059a073`, 72 instructions, indexed automatically as `FUN_00599fe0`. It is the callback stored at `object+4` by [Run1318](../1318-audio-voice-initialize-59a080/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `d14a48dc93142c42c460fac53f08e2bf07de20706437fc33a670e78eb25d4d8d`; the three relocations are three direct calls. The virtual call through `[vtable+4]` is indirect and not relocated.

## Recovered behavior

`std::int32_t __cdecl audio_voice_process_00599fe0(void* voice, std::int32_t count, std::int32_t a3, std::int32_t a4)`.

- When `voice+0x20` is zero, calls the virtual method `voice->vtable[1](voice, 0xc8, a4, a3, rate)` where `rate` is the signed word at `voice+0xa`, and returns its result.
- Otherwise asks `audio_voice_stream_available_00599a30(voice, count)` for available bytes. When `voice+0x10` is nonnegative and the available count exceeds `audio_stream_slot_total_005616b0(voice+0x10)`, returns zero.
- When available bytes are positive, calls the same virtual method with the available count. A nonpositive result is returned without consuming.
- Otherwise calls `audio_voice_stream_consume_00599c20(voice, count, a3, a4)` and returns `count`.

The symbol comes from the Run1318 measurement `audio_voice_process_00599fe0()`. The body reads four stack arguments and returns an int, so the declaration is completed to the cdecl four-argument form; the symbol name is kept.

## State ownership

Reads the object fields `+0`, `+4` (vtable), `+0xa`, `+0x10` and `+0x20`; writes only stack. The virtual method and the consume endpoint own all object writes. No globals.

## Unowned callees exposed by admission

`00599a30` (stream available-count helper) and `00599c20` (stream consume helper) have no registry owner or tree definition. `005616b0` is owned as `audio_stream_slot_total_005616b0` by [Run667](../667-audio-service-callback/README.md). The `[vtable+4]` target is an indirect callback, not a direct callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00599fe0-1324/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`ready-branch`, `max-sign`, `max-compare`, `rate-constant`, `offset-source`). Four x87 control words cross 20 scenarios with alternating ready paths, negative and nonnegative slot indices, available counts below, equal to and above the slot total, and varied rate words. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
