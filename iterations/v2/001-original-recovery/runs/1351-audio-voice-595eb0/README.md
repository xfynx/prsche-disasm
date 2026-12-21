# Run 1351: audio stream lock/bookkeeping (`00595eb0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 7 mutations detected (attempt 001 preserved: the original body read the absolute `timer_rate` address, so the fixture now patches that data relocation to the fixture variable).

One 122-byte body at `00595eb0..00595f29`, 43 instructions, one plain `ret`. It is a normal automatic-index function (`FUN_00595eb0`); [scope evidence](scope-evidence.json) pins every instruction and body hash. Three relocations are direct calls and one is the `timer_rate` data reference.

## Recovered behavior

`int __cdecl audio_backend_stream_lock_00595eb0(void* connection, void* packet)` (Ghidra only had `FUN_00595eb0`; the body ends in plain `ret`, so it is cdecl and caller-clean).

- `id = audio_backend_stream_field_00595f30(packet) & 0xffff`, then `packet->field0 = audio_backend_stream_convert_00595560(id)` stored as a 16-bit word at `connection+0xe`.
- Calls the packet callback `((void**)*(void**)(packet+4))[6]` (`+0x18`) with `(packet->field0, connection+0xe, connection+8)`.
- If the callback result equals `connection+8`: sets the result to 1, reads `audio_probe_clock_0053c2e0()` into `connection+4`.
- Otherwise stores `-1` at `connection+4` and returns the saved caller `ebx` value.
- Always clears `packet+0x28` and copies `timer_rate_005deb48` to `packet+0x2c`.

## State ownership

The body writes `connection+4`, `connection+0xe` (16-bit), `packet+0x28` and `packet+0x2c`; it reads `connection+8`, `packet+0`, `packet+4`, the callback slot and the `timer_rate_005deb48` global. `ecx` is not preserved (the body clears its own saved slot), which is legal because it is caller-saved. The connection, packet and vtable blocks are fixture-owned transport; `timer_rate_005deb48` is the canonical [porsche/file_events.hpp](../../../source/include/porsche/file_events.hpp) global.

## Unowned callees exposed by admission

None. `00595f30` is `audio_backend_stream_field_00595f30` (Run1346), `0053c2e0` is `audio_probe_clock_0053c2e0` (Run464), and `00595560` is owned by Run972. **Owner conflict:** Run972 names `00595560` `tiny_bswap_00595560`, while Run1348 declares it `audio_backend_stream_convert_00595560`; this packet uses the latter name and the body is a 16-bit byte swap. The fixture stubs all three deterministically.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00595eb0-1351/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`branch-flip`, `match-store-offset`, `mismatch-sentinel`, `timer-store-offset`, `cleared-field-offset`, `word-store-offset`, `id-mask`). Four x87 control words cross 20 scenarios alternating the callback result between matching and mismatching `connection+8`. Each case patches the three calls and the data reference, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None dropped. A mutation that redirects the callback slot to an uninitialised arena pointer was not attempted because it faults instead of reporting a divergence.
