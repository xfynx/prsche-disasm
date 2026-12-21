# Run 1353: audio stream send (`00595c40`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 7 mutations detected (attempts 001-003 preserved: 001 had a MASM keyword as a parameter name, 002-003 exposed two non-material length/flag controls that the fixture scenarios now distinguish).

One 204-byte body at `00595c40..00595d0b`, 88 instructions, three `ret` exits. It is a normal automatic-index function (`FUN_00595c40`); [scope evidence](scope-evidence.json) pins every instruction and body hash. All six relocations are direct calls.

## Recovered behavior

`int __cdecl audio_backend_stream_send_00595c40(void* context, void* data, std::uint32_t length)` (Ghidra only had `FUN_00595c40`, `undefined4 FUN_00595c40(int,undefined4,uint)`; the frame-based body restores `esp` from `ebp` and uses a plain `ret`, so it is cdecl with three arguments).

- `reliable = (length & 0x80000000) == 0`; the stored length is `length & 0xffffff`.
- Returns 0 immediately when `context == 0` or `context+0x28 == 0`.
- `link = context+0x14`. Reliable: takes a packet with `io_pop_00580790(link+0x60)`. Unreliable: computes a rounded size from the masked length, calls `audio_alloca_probe_005a1e90()` and uses the current stack as the buffer.
- If the buffer is null, returns 0.
- Builds the header with `audio_backend_stream_header_00595d10(buffer, link, data, masked_length, reliable)`, stamps it with `audio_backend_stream_lock_00595eb0(link, buffer)`.
- On a stamp result of 0 with an unreliable packet, returns 0. Otherwise records success, appends a reliable buffer to `link+0x7c` with `io_append_00580730` and calls `audio_backend_stream_position_00595aa0(link, buffer)`.
- The alloca probe is the original `__chkstk`-shaped body; the fixture replaces it with a no-op so the stack layout is identical on both sides.

## State ownership

The body writes the local result and the caller's length argument slot, and consumes the popped node / stack buffer. It reads `context+0x14`, `context+0x28`, and the `IoList` at `link+0x60`/`link+0x7c`. `ebx`, `esi`, `edi` and `ebp` are restored. No global data. The context, link, list and buffer blocks are fixture-owned transport.

## Unowned callees exposed by admission

`00595d10` is unowned: this packet declares it `void __cdecl audio_backend_stream_header_00595d10(void*,void*,void*,std::uint32_t,int)` from the five pushed arguments and stubs it deterministically. Its full 406-byte body remains a frontier. `005a1e90` is owned by Run1254 (`child_005a1e90`), `00595aa0` by Run1349, and `00595eb0` by Run1351. `00580790`/`00580730` are the canonical `io_pop_00580790`/`io_append_00580730` from [porsche/files.hpp](../../../source/include/porsche/files.hpp).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00595c40-1353/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`length-mask`, `reliable-flag`, `pop-list-offset`, `success-flag`, `lock-argument-order`, `header-argument-value`, `append-list-offset`). Four x87 control words cross 20 scenarios covering a null context, a closed gate, reliable and unreliable sends, an empty packet pool, both stamp results and both parse-count values. Each case patches all six calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`reliable-flag` first used `not esi` -> `xor esi,0x80000000`, which is the same top-bit flip and stayed non-material; it now targets the shift amount. `length-mask` was non-material until scenarios used lengths above 0xffff. Mutations that redirect a call through an uninitialised pointer were not attempted because they fault instead of reporting a divergence.
