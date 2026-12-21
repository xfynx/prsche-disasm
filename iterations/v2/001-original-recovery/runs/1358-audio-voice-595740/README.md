# Run 1358: audio stream packet parse (`00595740`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 012: **PASS**, 18 mutations detected (attempts 001-011 preserved; they record harness and scenario tuning, including the known WinError740 launch for an executable name containing `dispatch`, which was renamed).

One 490-byte body at `00595740..0059592a`, 172 instructions, three `ret` exits. It is a normal automatic-index function (`FUN_00595740`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The relocations are seventeen direct calls and one absolute data reference (`005df6a8`).

## Recovered behavior

`std::uint32_t __cdecl audio_backend_stream_parse_00595740(void* connection, int* count, void* data, std::uint32_t length)` (name from the Run1352 caller; three plain `ret` exits, so it is cdecl and caller-clean).

- Rejects a frame shorter than 6 bytes or shorter than `6 + data[5]`, returning 0.
- If the object at `*(void**)connection` has a nonzero word at `+0x28`, replaces it with `startup_network_timeout_005df6a8`.
- Calls `audio_backend_stream_sync_00595950(connection, tiny_bswap2_00595930(*(uint16_t*)data))`, sets `connection[0x12] = 1`, then switches on the byte-swapped header word `data+2`:
  - `data[5] != 0`: a type above `0xfffb` is either dispatched through `io_dispatch_message_00586e70(*connection, data+6, consumed)` when it is `0xfffe`, or ignored; otherwise the type selects a node through `io_node_at_00580d40(&connection[0x9c], type)`. A hit copies `consumed` bytes to `node+0xe`, calls `audio_backend_stream_accept_00595b50(connection, node)` and increments `*count`; a miss increments `connection[0x44]`.
  - `data[5] == 0`: `0xffff` calls `audio_backend_stream_release_00595b10(connection)`; any other type is ignored.
- Then walks the remaining payload while `consumed + 2 < length`: copies a two-byte element header, advances by `header[1] + 2`, wraps a sequence above `0xfffb` by adding `0xfffc`, looks the sequence up with `io_node_at_00580d40`, and on a hit increments `connection[0x40]`, writes `tiny_bswap_00595560(delta)` to `node+0x10`, `header[0]` to `node+0x13` and copies `header[0]` payload bytes into `node+0x14` before `audio_backend_stream_accept_00595b50(connection, node)` and `++*count`.
- Returns the consumed byte count.

## State ownership

The body writes `*count`, `connection[0x12]`, `connection[0x40]`, `connection[0x44]`, the object word at `+0x28`, the selected nodes (`+0x10`, `+0x13`, `+0x14` payload) and the packet payload copied into them; it reads the connection header, the `IoList` at `connection+0x9c`, the frame header and payload. It preserves `ebx`, `ebp`, `esi` and `edi`. The connection record, packet, list, node and all endpoints are fixture-owned transport; `startup_network_timeout_005df6a8` is the Run391 global.

## Unowned callees exposed by admission

`00586e70` is unowned (80 bytes, two `ret` exits): declared here as `void __cdecl io_dispatch_message_00586e70(void*, void*, std::uint32_t)` from the call site and stubbed deterministically. It is the only new frontier. Every other callee is owned: `00595560`/`00595930` are `tiny_bswap_00595560`/`tiny_bswap2_00595930` (Run972), `00595950`/`00595b50`/`00595b10` are the stream sync/accept/release bodies (Runs 1355/1354/1350), `00580d40` is `io_node_at_00580d40` (Run1357), and `005323e0` is `heap_copy_dispatch_005323e0` (`heap.cpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 012 receipt](../../../../../local/experiments/v2-audio-voice-00595740-1358/012/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected** (`length-gate`, `length-branch`, `payload-length-byte`, `timeout-store-offset`, `header-length-branch`, `flag-store`, `flag-gate`, `type-small-limit`, `type-message-limit`, `type-release-limit`, `release-argument`, `sync-argument`, `miss-counter`, `node-word-store`, `sequence-difference`, `hit-counter`, `payload-copy-destination`, `copy-length-source`). Four x87 control words cross 20 scenarios covering short frames, the `0xfffc`/`0xfffd`/`0xfffe`/`0xffff` type edges, both `data[5]` branches, node hit and miss, and multi-element payload walks. Each case patches the data word and all seventeen calls, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`sequence-wrap` (`add ebx, 0xfffc` -> `add ebx, 0xfff8`) was dropped after the loop analysis: reaching the loop requires a header type at most `0xfffb`, so the wrapped subtraction can never exceed `0xfffb` and the branch is unreachable; keeping it would be a false control.
