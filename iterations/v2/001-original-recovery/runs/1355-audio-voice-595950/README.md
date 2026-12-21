# Run 1355: audio stream sync (`00595950`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 9 mutations detected.

One 332-byte body at `00595950..00595a9c`, ending at the only `ret`. It is a normal automatic-index function (`FUN_00595950`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The relocations are five direct calls and one absolute timer global.

## Recovered behavior

`void __cdecl audio_backend_stream_sync_00595950(void* state, std::uint32_t sequence)` (Ghidra only had `FUN_00595950`, `void FUN_00595950(int,short)`; the body ends in plain `ret`, so it is cdecl and caller-clean).

- Range-checks `sequence` against the window `state[0x5a] - state[0x5c] - 1`; outside it, returns immediately.
- Stores the low word of `sequence` at `state+0x5c`, then drains the `IoList` at `state+0x7c` with `io_pop_00580790`, prepending every node to the `IoList` at `state+0x60`.
- Tracks the smallest `audio_probe_clock_0053c2e0() - node[4]` over nodes whose status byte `node[0xc]` is zero, keeping that node.
- Stops draining when a node's byte-swapped `node[0x10]` equals the low word of `sequence`, or the list is empty.
- If the kept node exists and its status is zero, derives timing accumulators `state+0x20`, `+0x34`, `+0x38`, `+0x3c` from the minimum delta and `timer_rate_005deb48`, clamped to `[timer_rate*15*4, ...]`.
- Finally calls `audio_backend_stream_position_00595aa0(state, 0)`.

## State ownership

The body writes `state+0x5c`, `+0x20`, `+0x34`, `+0x38`, `+0x3c` and the two `IoList` objects; it reads `state+0x5a`, the popped nodes and the timer global. It preserves `ebx`, `ebp`, `esi` and `edi`. The state, list, node and timer blocks are fixture-owned transport.

## Unowned callees exposed by admission

None. `00580790` and `005806e0` are `io_pop_00580790`/`io_prepend_005806e0` (`io_lists.cpp`/`io_worker_lists.cpp`), `0053c2e0` is `audio_probe_clock_0053c2e0` (Run464), `00595930` is `tiny_bswap2_00595930` (Run972), `00595aa0` is `audio_backend_stream_position_00595aa0` (Run1349), and `005deb48` is `timer_rate_005deb48` (`file_events.cpp`). The fixture stubs all of them deterministically.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00595950-1355/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`range-compare`, `window-width`, `start-word-store`, `clock-subtract`, `min-compare`, `bswap-source-word`, `prepend-list-offset`, `sign-branch`, `accumulator-store`). Four x87 control words cross 20 scenarios covering in-window and out-of-window sequences, empty and non-empty pop queues, zero/nonzero node status, matching and mismatching byte-swapped words, zero/nonzero `state+0x34`, negative and positive clock deltas and odd/even/sign-bit timer rates. Each case patches five calls and the timer relocation, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None.
