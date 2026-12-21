# Run 1345: audio voice format describe (`00596300`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 7 mutations detected.

One 60-byte body at `00596300..0059633b`, 15 instructions, ending at the only `ret`. It is a normal automatic-index function (`FUN_00596300`); [scope evidence](scope-evidence.json) pins every instruction and body hash `76f06a905fab7196eb50af7f0e42569b41345f56b5534fee324f3da3c1ef56ce`. The three relocations are the three voice global stores; the single call is indirect through the object vtable.

## Recovered behavior

`void __cdecl audio_voice_handler_00596300(void* object)` (measurement name `audio_voice_handler_00596300`, one argument).

- Builds a 0x60-byte stack buffer whose first dword is the buffer size, then calls `object->vtable[0x10/4]` with `(object, buffer)`; the callee is thiscall-shaped and cleans the eight pushed bytes (the body does not adjust them).
- After the call, stores `buffer[0]` (word) to `audio_voice_limit_min_006b17e2`, `buffer[4]` (dword) to `audio_voice_limit_max_006b17e4`, and 1 to `audio_voice_global_006b17e0`.

## State ownership

The body writes the three voice globals and the stack buffer; it preserves no nonvolatile registers because it uses none. `006b17e0`, `006b17e2` and `006b17e4` are declared run-locally with the names used by Run1315 (`audio_voice_global_006b17e0`) and Run1313 (`audio_voice_limit_min_006b17e2`, `audio_voice_limit_max_006b17e4`).

## Unowned callees exposed by admission

None direct. The `vtable[0x10]` endpoint is an indirect callee with no original VA; the fixture supplies two deterministic `__fastcall`-shaped stubs (`self` in ECX, two stack arguments, callee-cleaned) that log their arguments and write the buffer.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00596300-1345/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`size-constant`, `vtable-offset`, `min-store`, `max-store-source`, `enable-constant`, `buffer-word-constant`, `describe-args`). Four x87 control words cross 20 scenarios with varying object/vtable addresses and endpoint outputs. Each case patches the three globals and compares the ordered call log with arguments, the whole arena, the three voice globals, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`stack-cleanup` (`add esp, 0x5c`) leaves the pushed bytes on the stack and crashes on `ret` instead of diverging. `buffer-dword-source` read uninitialized buffer bytes and was non-deterministic; it was replaced by `buffer-word-constant`. An early `object-load` variant dereferenced unrelated memory and was not used. The endpoint stubs are `__fastcall` because the body leaves the eight pushed argument bytes for the callee to clean, which disproves a cdecl endpoint.
