# Run 1356: audio stream header (`00595d10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: **PASS**, 9 mutations detected (attempts 001-005 preserved).

One 406-byte body at `00595d10..00595ea6`, ending at the only `ret`. It is a normal automatic-index function (`FUN_00595d10`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The relocations are eleven direct calls.

## Recovered behavior

`void __cdecl audio_backend_stream_header_00595d10(void* buffer, void* link, void* data, std::uint32_t length, int reliable)` (Ghidra only had `FUN_00595d10`, five parameters; the body ends in plain `ret`, so it is cdecl and caller-clean). The name follows the stub already used in Run1353.

- Stores `-1` at `buffer+4`.
- If `reliable != 0`, locks the `IoList` at `link+0x7c`, byte-swaps `link[0x5a]` into `buffer+0x10`, advances that word (wrapping `0xfffb` to 0), stores it back and unlocks with the saved token. Otherwise stores the byte swap of `0xfffe` at `buffer+0x10`.
- Fills `buffer+0x13`, `+0x12`, `+0xc`, `+8`, copies `length` bytes from `data` through `heap_copy_dispatch_005323e0`.
- If `reliable != 0`, walks up to two routed queue nodes from the `IoList` at `link+0x7c` backwards, bounds-checks the destination against `link+0xc`, byte-swaps the node sequence words, and copies a two-byte delta plus the node payload into the buffer.

## State ownership

The body writes the caller's buffer (`+4`, `+8`, `+0xc`, `+0x10`, `+0x12`, `+0x13` and the copied payload), the `IoList` at `link+0x7c` and `link+0x5a`; it reads `link+0x58`, `link+0xc`, the routed nodes and the data block. It preserves `ebx`, `ebp`, `esi` and `edi`. The buffer, link, list, node and data blocks are fixture-owned transport.

## Unowned callees exposed by admission

None. `00595560` is `tiny_bswap_00595560` and `00595930` is `tiny_bswap2_00595930` (Run972), `00580ea0`/`00580ec0` are `io_lock_00580ea0`/`io_unlock_00580ec0` (`io_lists.cpp`), `005323e0` is `heap_copy_dispatch_005323e0` (`heap.cpp`), `005809f0` is `network_worker_queue_count_005809f0` and `00580b20` is `network_route_at_00580b20` (`network_workers_members.cpp`/`network_transport.cpp`). The fixture stubs all of them deterministically.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-audio-voice-00595d10-1356/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`reliable-gate`, `sequence-wrap`, `bswap-source-word`, `buffer-count`, `unlock-token`, `queue-count-source`, `route-index`, `capacity-compare`, `loop-limit`). Four x87 control words cross 20 scenarios covering reliable and unreliable paths, a wrapping sequence, tight and roomy destination capacity, empty and non-empty queues, varying node counts and payload lengths. Each case patches all eleven calls, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`sequence-increment-mask` (`and eax, 0xffff` -> `and eax, 0xff`) was dropped because sequence values stay below 256 in the scenarios, so the mask was non-material. `copy-length-mask` (`and edx, 0xff`) was not kept because the anchor is not unique in the source.
