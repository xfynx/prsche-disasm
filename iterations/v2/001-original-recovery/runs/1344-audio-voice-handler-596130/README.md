# Run 1344: audio stream list commit (`00596130`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 7 mutations detected.

One 66-byte body at `00596130..00596171`, 28 instructions, ending at the only `ret`. It is a normal automatic-index function (`FUN_00596130`) with no data relocations; [scope evidence](scope-evidence.json) pins every instruction and body hash `43bb1d5d08eaf6f4c6323b1f632ac373c2c12e14b8f9cd90b54da9708af7361b`. The two relocations are the two direct calls.

## Recovered behavior

`int __cdecl audio_voice_handler_00596130(void* list, void* item)`.

- When `((int*)item)[1] > 0` and `((int*)list)[1] == -1`: decrements `item[1]`, locks the stream at `item[0]` (`00595eb0`), and if the lock returns zero clears `item[1]`.
- Always positions the stream `item[0]` against `list` (`00595aa0`) and returns 1.

## State ownership

The body mutates the caller's item count word and calls the two stream endpoints; it preserves `esi` and `edi`. There is no global data. The list and item records are fixture-owned transport.

## Unowned callees exposed by admission

`00595eb0` and `00595aa0` are unowned. They are declared run-locally as `audio_backend_stream_lock_00595eb0` (int return, observed by the body's `test eax`) and `audio_backend_stream_position_00595aa0`; the fixture provides deterministic proof-only stubs that log their arguments. `00595eb0` is called with `(list, item[0])`, `00595aa0` with `(item[0], list)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00596130-1344/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`count-gate`, `flag-compare`, `count-decrement`, `position-args`, `return-value`, `stream-load`, `lock-args`). Four x87 control words cross 20 scenarios with item counts -2 through 5, flag -1 and non-negative values, and varying stream addresses. Each case patches both calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`zero-store-gate` (`jne` to `je`) was dropped before the config was written because its anchor was not unique. The initial fixture reused a single stream address, which made `count-decrement` invisible whenever the lock returned zero; the stream address now varies by scenario so both lock outcomes are covered.
