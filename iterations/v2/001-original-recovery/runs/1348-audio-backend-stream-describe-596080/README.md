# Run 1348: audio stream describe (`00596080`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 8 mutations detected (attempt 001 preserved).

One 91-byte body at `00596080..005960da`, 33 instructions, ending at the only `ret`. It is a normal automatic-index function (`FUN_00596080`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The three relocations are the three direct calls; the last call is indirect through the object vtable.

## Recovered behavior

`int __cdecl audio_backend_stream_describe_00596080(void* record, void* object, std::uint32_t value)` (Ghidra only had `FUN_00596080`, `bool FUN_00596080(int,undefined4*,undefined4)`; the body ends in plain `ret`, so it is cdecl).

- Reads the 16-bit field from `00595f30(object)` (only the low word is kept).
- Writes `record[0x13] = 0`, `record[0x12] = object[0x58]`, `record[0x10] = tiny_bswap_00595560(value)`, `record[0xe] = tiny_bswap_00595560(field)`.
- Calls `object->vtable[0x18/4](object->self, record+0xe, 6)` and returns `(result == 6)`.
- The single `add esp, 0x18` after the indirect call cleans all six pushed dwords, so all three callees are caller-clean (`__cdecl`). This disproves Ghidra's `__stdcall` ABI inference for them.

## State ownership

The body writes only the caller's record buffer (bytes `0xe..0x13`); it preserves `ebx`, `esi` and `edi`. There is no global data. The record, object, vtable and self pointer are fixture-owned transport.

## Unowned callees exposed by admission

`00595560` is owned by Run972 as `std::uint32_t __cdecl tiny_bswap_00595560(std::uint32_t)`; the original 21-byte body at `00595560` is the 16-bit byte swap `(value & 0xffff) >> 8 | (value & 0xffff) << 8`, so Run972's name and cdecl ABI are authoritative and this run declares the same owner symbol (stubbed deterministically by the fixture). `00595f30` is recovered in Run1346 of this batch. The vtable slot at `+0x18` is an indirect callee with no original VA; the fixture supplies a `__cdecl` stub with three arguments that logs them, reads the six buffer bytes, rewrites them and returns 6 or 5 by scenario.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596080-1348/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`field-mask`, `record-byte-offset`, `convert-first-arg`, `flag-clear-value`, `count-constant`, `compare-constant`, `source-byte`, `second-convert-arg`). Four x87 control words cross 20 scenarios with varying object/record addresses, object bytes and 16-bit fields. Each case patches all three direct calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`vtable-offset` (`[edx + 0x18]` -> `[edx + 0x1c]`) was dropped because the next slot holds arena pattern bytes, so the mutated call jumps to an invalid address instead of diverging. No other planned control failed its anchor.
