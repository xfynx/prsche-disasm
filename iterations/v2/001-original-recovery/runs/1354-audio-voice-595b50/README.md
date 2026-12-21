# Run 1354: audio stream accept (`00595b50`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 7 mutations detected (attempts 001-002 preserved).

One 233-byte body at `00595b50..00595c39`, ending at the two `ret`. It is a normal automatic-index function (`FUN_00595b50`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The relocations are six direct calls and one absolute timer global.

## Recovered behavior

`void __cdecl audio_backend_stream_accept_00595b50(void* connection, void* packet)` (Ghidra only had `FUN_00595b50`, `void FUN_00595b50(int,int)`; the body ends in plain `ret`, so it is cdecl and caller-clean).

- Computes the expected sequence from `((unsigned short*)connection)[0x2f]` (`+0x5e`): `0xfffb` wraps to 0, else increment.
- Compares it with the 16-bit byte swap of `((unsigned short*)packet)[8]` (`+0x10`), using the `tiny_bswap2_00595930` owner body.
- On a match it advances `connection+0x28`, sets `connection+0x2c` to `-1` when the old counter was above 1 or to `timer_rate_005deb48/2` otherwise, appends the packet to the `IoList` at `connection+0xd4`, increments `connection+0x4c`, then drains `IoList` nodes at `connection+0xb8` by index, appending each until a null lookup.
- On a mismatch it inserts the packet into the `IoList` at `connection+0xb8` with `io_sorted_00580850`.

## State ownership

The body writes `connection+0x28`, `+0x2c`, `+0x4c`, `+0x5e` and the two `IoList` objects; it reads `packet+0x10` and the timer global. It preserves `ebx`, `ebp`, `esi` and `edi`. The connection, packet, list and timer blocks are fixture-owned transport.

## Unowned callees exposed by admission

`00580d40` is unowned; it is declared run-locally as `IoNode* __cdecl io_node_at_00580d40(IoList*, std::uint32_t)` and stubbed deterministically by the fixture. `00595930` is `tiny_bswap2_00595930` (Run972), `00580730` is `io_append_00580730` and `00580850` is `io_sorted_00580850` (both `io_lists.cpp`), and `005deb48` is `timer_rate_005deb48` (`file_events.cpp`). The fixture stubs all of them deterministically.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00595b50-1354/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`sequence-compare`, `bswap-source-word`, `counter-threshold`, `timer-shift`, `sentinel-store`, `append-list-offset`, `sorted-list-offset`). Four x87 control words cross 20 scenarios covering a wrapping sequence, matching and mismatching packets, counter values 0-3, odd/even/sign-bit timer rates and 0-2 drained nodes. Each case patches six calls and the timer relocation, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`node-index-mask` (`and edx, 0xffff` -> `and edx, 0xff`) was dropped because the sequence index is always below 256 in the scenarios, so the mask was non-material.
