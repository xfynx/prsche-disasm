# Run 1363: timer-scaled sleep (`0055f750`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 6 mutations detected.

One 44-byte body at `0055f750..0055f77b`, 15 instructions, one `ret` exit. It is a normal automatic-index function (`FUN_0055f750`); [scope evidence](scope-evidence.json) pins every instruction and body hash. There are two absolute data relocations (`005deb48`, the SleepEx IAT slot `005b2160`) and no direct calls.

## Recovered behavior

`void __cdecl file_sleep_ms_0055f750(std::uint32_t ticks)` (name from the Run1359 caller; plain `ret`, so it is cdecl and caller-clean).

- Loads `timer_rate_005deb48`, defaulting to 100 when it is zero.
- Converts ticks to milliseconds with the original LEA/SHL chain (`ticks * 125 * 8 = ticks * 1000`), then a signed `cdq`/`idiv` by the rate.
- Calls `SleepEx(milliseconds, TRUE)` through the import slot at `005b2160` and returns its result in `eax`.

## State ownership

The body writes no game state; it reads the timer-rate word and calls the OS sleep. The timer-rate word and the import slot are fixture-owned transport. Registers are untouched apart from the caller-saved scratch set.

## Unowned callees exposed by admission

None. The only callee is the platform import `KERNEL32.DLL::SleepEx`, bound in the fixture.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0055f750-1363/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`default-rate`, `rate-test`, `scale-chain`, `scale-shift`, `sleep-alertable`, `sleep-argument`). Four x87 control words cross 20 scenarios covering the zero default rate, odd and even nonzero rates, and six tick counts. Each case patches both data words, then compares the ordered call log with arguments, the timer-rate word, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

A `cdq` removal was not kept: without it the stale `edx` can overflow the signed division, which raises an exception instead of a clean differential exit.
