# Run 1361: audio message dispatch (`00586e70`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7 mutations detected.

One 80-byte body at `00586e70..00586ebf`, 28 instructions, two `ret` exits. It is a normal automatic-index function (`FUN_00586e70`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The only relocation is one direct call (`00586ec0`); the second call is indirect through `object+0x24`.

## Recovered behavior

`void __cdecl io_dispatch_message_00586e70(void* object, void* data, std::uint32_t count)` (name from the Run1358 caller; both exits are plain `ret`, so it is cdecl and caller-clean).

- Reads `object[0x34]`. If nonzero, builds a three-word local frame `{0, count, data}` and calls `io_message_handler_00586ec0(object, 1, &frame, object[0x34])`.
- If `object[0x34]` is zero, calls the object slot at `object+0x24` with `(object, data, count)`.
- Both paths leave the callee's return value in `eax` and clean the arguments.

## State ownership

The body writes only its stack local frame and reads `object[0x34]` and the object slot at `object+0x24`. It preserves `ebx`, `ebp`, `esi` and `edi`. The object record, the payload buffer and both endpoints are fixture-owned transport; no game global is referenced.

## Unowned callees exposed by admission

`00586ec0` is unowned (31 bytes): declared here as `std::uint32_t __cdecl io_message_handler_00586ec0(void*, std::uint32_t, void*, std::uint32_t)` from the call site and stubbed deterministically; it in turn calls `00586ee0`. The indirect slot `object+0x24` is fixture-owned, not a frontier.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00586e70-1361/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`handler-slot-offset`, `handler-branch`, `handler-mode`, `local-count-store`, `local-flag-store`, `indirect-slot`, `indirect-count`). Four x87 control words cross 20 scenarios covering both dispatch paths, zero/nonzero handler slots, distinct indirect slots and varying argument words. Each case patches the one direct call, then compares the ordered call log with arguments and local-frame words, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. Every mutation is reached by at least one scenario and changes the ordered log.
