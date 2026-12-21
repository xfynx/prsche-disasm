# Run 1362: file pump wait (`00536770`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7 mutations detected.

One 55-byte body at `00536770..005367a6`, 23 instructions, one `ret` exit. It is a normal automatic-index function (`FUN_00536770`); [scope evidence](scope-evidence.json) pins every instruction and body hash. There are four direct calls and no data relocations.

## Recovered behavior

`std::uint32_t __cdecl file_pump_wait_00536770(std::uint32_t timeout)` (name from the Run1359 caller; plain `ret`, so it is cdecl and caller-clean).

- Computes a deadline `audio_probe_clock_0053c2e0() + timeout`.
- If the clock already reached the deadline, returns 0.
- Otherwise pumps once with `timed_callbacks_005366e0(0)` and keeps the pump result. While the result is zero and the clock is still below the deadline, it pumps again.
- Returns the last pump result (0 when the deadline expired without a nonzero result).

## State ownership

The body writes no game state; it reads the timeout argument and the clock, and calls the pump. It preserves `ebx`, `ebp`, `esi` and `edi`. Clock and pump are fixture-owned transport in the packet.

## Unowned callees exposed by admission

None. `0053c2e0` is `audio_probe_clock_0053c2e0` (Run464) and `005366e0` is `timed_callbacks_005366e0` (`window_runtime.cpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00536770-1362/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`deadline-add`, `deadline-branch`, `result-test`, `result-branch`, `pump-argument`, `return-source`, `loop-branch`). Four x87 control words cross 20 scenarios covering immediate deadline exit, one and two pump iterations, a nonzero pump result, and the exact clock-equals-deadline edge. Each case patches all four calls, then compares the ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. Every mutation changes at least one scenario's ordered log or return value.
