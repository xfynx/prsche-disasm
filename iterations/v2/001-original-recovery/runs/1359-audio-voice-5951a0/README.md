# Run 1359: audio voice/buffer create (`005951a0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: **PASS**, 19 mutations detected (attempts 001-005 preserved; they record harness fixes and one dropped control).

One 953-byte body at `005951a0..00595559`, 302 instructions, two `ret` exits. It is a normal automatic-index function (`FUN_005951a0`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The relocations are eighteen direct calls and eighteen absolute references (sixteen data words, including the address-taken code at `005955a0`, plus the two immediates of `00595580`). No 3DNow! instruction appears in the body.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_create_005951a0(void* voice, void* format, std::uint32_t length, std::uint32_t mask)` (four stack arguments, plain `ret`, so cdecl; the name is descriptive, Ghidra only had `FUN_005951a0`; `005e2e5c` stores the entry in a global table beside the serial at `005e2e50`).

- Clamps `length` up to 6 and to `format`'s channel byte at `+0x1e`.
- Derives the slot count from the low byte of `mask`: `half = (1 << (mask & 0xff)) / 2`, `slots = half - 1`. The node span is `0x100`, or `0x200` when `format+0x1f == 0`. Total bytes are `(half + slots) * ((length + 0x17) & ~3) + 0xf0 + span`.
- If `voice` is null, returns 0. Otherwise takes `voice+0x14` as the buffer; when it is null, allocates it as `"PKTBUF"` with the total size and `render_descriptor_flags_005deb60`.
- Initializes the buffer header (owner backlink, lengths, `-1` words, `timer_rate_005deb48 * 3`, sequence words, `+0x12 = 0`), takes the next serial from `audio_voice_serial_005e2e50`, creates the lock, and initializes five `IoList`s at `+0x60`, `+0x7c`, `+0x9c`, `+0xb8`, `+0xd4` (the `+0x9c`/`+0xb8` lists get `audio_voice_key_00595580`).
- Pre-links two rings of `slots` nodes through `io_prepend_005806e0`/`io_sorted_00580850`, attaching the byte-swapped sequence word.
- If `startup_network_timeout_005df6a8` is zero, writes `source_file_llpacket_005c1714`/`0x39e` into the diagnostic globals and calls the sink with `diagnostic_packet_timeout_005c1544`.
- Calls `format[0](voice, audio_voice_callback_005955a0)`. When that returns nonzero, registers the voice in `network_callbacks_list_006b7d20`, then waits: it pumps through `file_current_thread_0055f780`, `file_pump_wait_00536770`, `file_sleep_ms_0055f750` and the callback at `voice+0x18`, bounded by `voice+0x28`.
- Detaches from both callback lists with `io_locked_remove_005808f0`, frees a freshly allocated buffer with `free_00531f90`, and returns whether a buffer remains.

## State ownership

The body writes `voice` (`+0`, `+0x14`, `+0x1c`, `+0x28`), the buffer header (`+0..+0x5e`), the pre-linked nodes, `audio_voice_serial_005e2e50`, both callback lists, the diagnostic globals and the shared timeout word; it reads `format` (`+0x1e`, `+0x1f`, vtable `[0]`/`[4]`), `timer_rate_005deb48`, `render_descriptor_flags_005deb60` and `startup_network_timeout_005df6a8`. It preserves `ebx`, `ebp`, `esi` and `edi`. The voice, format, buffers, lists and all endpoints are fixture-owned transport.

## Unowned callees exposed by admission

`00536770` and `0055f750` are unowned (60 and 44 bytes): declared here as `std::uint32_t __cdecl file_pump_wait_00536770(std::uint32_t)` and `void __cdecl file_sleep_ms_0055f750(std::uint32_t)` from the call site and stubbed deterministically. The address-taken code at `00595580` and `005955a0` is label-only (not in the automatic function inventory); it is treated here as data endpoints. Every other callee is owned: `0053c2e0` is `audio_probe_clock_0053c2e0` (Run464), `005321f0`/`00531f90`/`00531ca0` are heap lock/free/allocate (`heap.cpp`), `00580630` is `io_init_00580630` (`file_device.cpp`), `005806e0`/`005808f0` are `io_prepend_005806e0`/`io_locked_remove_005808f0` (`io_worker_lists.cpp`), `00580850` is `io_sorted_00580850` (`io_lists.cpp`), `0055f780` is `file_current_thread_0055f780` (`file_threads.cpp`) and `00595560` is `tiny_bswap_00595560` (Run972).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-audio-voice-005951a0-1359/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 19/19 mutations detected** (`minimum-length`, `minimum-length-branch`, `channel-byte`, `channel-branch`, `node-span-100`, `mode-byte-branch`, `mode-byte-jump`, `node-span-200`, `allocation-product`, `allocation-offset`, `owner-backlink`, `buffer-length-store`, `node-count-store`, `timer-span`, `sequence-word`, `timeout-diagnostic-gate`, `format-open-branch`, `pump-wait-branch`, `wait-loop-gate`). Four x87 control words cross 20 scenarios covering reused and freshly allocated buffers, varying lengths, channels, mask and node spans, zero and nonzero startup timeout, both format-open results and the wait-loop iteration. Each case patches every call, data word and code pointer, then compares the ordered call log with arguments, the whole arena, the scalar globals, both callback lists, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`restore-backlink` (`mov dword ptr [edi + 0x1c], ecx` -> `[edi + 0x20]`) was dropped: the restore path needs `voice[0x28] != 0` with a zero wait flag, but every reachable producer clears `voice[0x28]` first, so the mutation was non-material in the bounded scenarios.
