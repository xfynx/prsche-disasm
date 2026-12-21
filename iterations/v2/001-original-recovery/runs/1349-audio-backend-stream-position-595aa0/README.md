# Run 1349: audio stream position (`00595aa0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 9 mutations detected (attempts 001-002 preserved).

One 102-byte body at `00595aa0..00595b05`, 38 instructions, ending at the three `ret`. It is a normal automatic-index function (`FUN_00595aa0`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The two relocations are the two direct calls.

## Recovered behavior

`void __cdecl audio_backend_stream_position_00595aa0(void* state, void* stream)` (Ghidra only had `FUN_00595aa0`, `void FUN_00595aa0(int,int)`; the body ends in plain `ret`, so it is cdecl and caller-clean).

- If `stream != 0` and `((int*)stream)[1] == -1`: stores `-2` at `((int*)state)[0xc]` (`state+0x30`) and returns.
- If `((int*)state)[0xc] == -2` (`state+0x30`), returns without further work.
- Otherwise finds a node with `io_find_00580ad0((IoList*)((char*)state+0x7c), 0, 0)`.
- If a node was found: `position = ((int*)state)[0xf] + ((int*)node)[1] - audio_probe_clock_0053c2e0()` (`state+0x3c`), stores it at `state+0x30`, and clamps a negative result to 0.
- If no node was found: stores `-1` at `state+0x30`.

## State ownership

The body writes only `state+0x30` and reads `state+0x3c`, the `IoList` at `state+0x7c`, `stream+4` and `node+4`; it preserves `esi` and `edi`. There is no global data. The state, stream and node blocks are fixture-owned transport.

## Unowned callees exposed by admission

None. Both callees already have owners: `00580ad0` is the canonical `IoNode* __cdecl io_find_00580ad0(IoList*,IoPredicate,std::uint32_t)` from [porsche/files.hpp](../../../source/include/porsche/files.hpp) (owner `io_lists.cpp`), and `0053c2e0` is `audio_probe_clock_0053c2e0` (Run464). The fixture stubs both deterministically for the proof.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00595aa0-1349/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`stream-flag-compare`, `position-sentinel`, `clock-subtract`, `position-store-offset`, `negative-clamp`, `missing-sentinel`, `early-sentinel`, `find-list-offset`, `span-offset`). Four x87 control words cross 20 scenarios covering a null stream, `stream[4] == -1`, the `-2` sentinel, a found and a missing node, and positive and negative clock deltas. Each case patches both calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`stream-null-gate` (invert `je` after the null test) and `node-null-gate` (invert `je` after `test edi,edi`) were dropped after they crashed on a null dereference instead of reporting a divergence. `clock-subtract` was non-material in attempt 002 because the added clock overflowed into the sign bit and both variants clamped to 0; the clock stub now returns 0, 0x200, 0x7fffffff and 0x400 by scenario, which makes the control material.
