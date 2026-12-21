# Run 1350: audio stream release (`00595b10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 6 mutations detected (attempt 001 preserved: the fixture used the relocation offset instead of the call-opcode offset).

One 61-byte body at `00595b10..00595b4c`, 19 instructions, one plain `ret`. It is a normal automatic-index function (`FUN_00595b10`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The two relocations are the two direct calls.

## Recovered behavior

`void __cdecl audio_backend_stream_release_00595b10(void* context)` (Ghidra only had `FUN_00595b10`, `void FUN_00595b10(int*)`; the body ends in plain `ret`, so it is cdecl and caller-clean).

- `node = ((void**)context)[0]`.
- If `io_locked_remove_005808f0((IoList*)0x6b7d20, (IoNode*)node)` returns nonzero:
  - clears `((int*)node)[0xa]` (`node+0x28`);
  - calls the callback at `((void**)((void**)context)[1])[1]` with `node`;
  - calls the callback at `((void**)node)[7]` (`node+0x1c`) with `node`;
  - then `io_prepend_005806e0((IoList*)0x6b7d00, (IoNode*)node)`.
- Returns without touching the node when the removal reports zero.

The two list constants are absolute data addresses in the original image; they are only passed through to the list service, never dereferenced by this body.

## State ownership

The body writes only `node+0x28` and calls two list services and two fixture callbacks. It reads `context[0]`, `context[1]`, `((void**)context[1])[1]` and `node[7]`; it preserves `esi` and `edi`. No global data is read or written. The context, node, vtable and callback blocks are fixture-owned transport.

## Unowned callees exposed by admission

None. `005808f0` is the canonical `std::uint32_t __cdecl io_locked_remove_005808f0(IoList*,IoNode*)` and `005806e0` is `void __cdecl io_prepend_005806e0(IoList*,IoNode*)`, both declared in [porsche/file_worker.hpp](../../../source/include/porsche/file_worker.hpp) (owner `io_worker_lists.cpp`). The fixture stubs both deterministically for the proof.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00595b10-1350/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`branch-flip`, `cleared-field-offset`, `vtable-slot-argument`, `node-slot-argument`, `remove-list-constant`, `prepend-list-constant`). Four x87 control words cross 20 scenarios alternating the removal result, so both the taken and untaken paths are exercised. Each case patches both calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None dropped. The six mutations compile uniquely and diverge; mutations that would redirect an indirect call through uninitialised arena bytes were not attempted because they fault instead of reporting a divergence.
