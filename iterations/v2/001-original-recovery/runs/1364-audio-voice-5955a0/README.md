# Run 1364: audio voice callback (`005955a0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 16 mutations detected (attempts 001-002 preserved: 001 hit the known WinError740 launch for mutation names containing `dispatch`, since renamed; 002 proved the fixture stored the sequence word before a memset that zeroed it, so `sequence-limit` was not reached).

One 271-byte body at `005955a0..005956ae`, 90 instructions, one `ret` exit. Ghidra indexes the entry only as the data label `LAB_005955a0`; the single incoming reference is the callback immediate at `00595448` in `005951a0`. [Original-index supplement](original-index-supplement.jsonl) pins the complete raw CFG against SHA-checked PE bytes, following the format of `research/binary-index/supplemental/audio-voice-nodes.jsonl`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the nine direct-call relocations.

## Recovered behavior

`void __cdecl audio_voice_callback_005955a0(void* voice)` (name from the Run1359 caller; plain `ret`, so it is cdecl and caller-clean).

- Returns immediately when `voice[0x28]` is zero.
- Takes `connection = voice[0x14]`, `dispatch = connection[4]` and `list = connection+0xd4`.
- Outer loop: calls `dispatch[0x10](voice)`; when it returns nonzero, reads a pending packet with `audio_backend_stream_read_005956b0(connection)`, otherwise pending is zero.
- Pops a node from `list`. While a node exists:
  - Dispatches `io_dispatch_message_00586e70(voice, node+0x14, node[0x13])`. On a zero result, prepends the node back to the list and returns.
  - Otherwise locks `connection+0x7c`, reads the 16-bit sequence at `connection[0x98]`, stores its byte-swapped value at `node+0x10`, advances the sequence (wrapping `0xfffb` to 0), unlocks, sorts the node into `connection+0x9c`, and pops the next node.
- When the list is empty, repeats the outer loop while pending was nonzero, otherwise returns.

## State ownership

The body writes `node+0x10` and the 16-bit sequence at `connection[0x98]`; it reads `voice[0x28]`, `voice[0x14]`, `connection[4]`, `connection[0x98]` and the callback slot `dispatch[0x10]`. It preserves `ebx`, `ebp`, `esi` and `edi` and restores its 0x10-byte local area. The voice, connection, dispatch object, node script, I/O lists and every endpoint are fixture-owned transport; no game global is referenced.

## Unowned callees exposed by admission

`00586e70` was unowned when this packet was scoped (recovered in Run1361 as `io_dispatch_message_00586e70`). Every other callee is owned: `005956b0` is `audio_backend_stream_read_005956b0` (Run1352), `00595560` is `tiny_bswap_00595560` (Run972), `00580790`/`00580850`/`00580ea0`/`00580ec0` are `io_pop`/`io_sorted`/`io_lock`/`io_unlock` (`io_lists.cpp`), and `005806e0` is `io_prepend_005806e0` (`file_worker.hpp`). The indirect slot `dispatch[0x10]` is fixture-owned, not a frontier.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-005955a0-1364/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 16/16 mutations detected** (`voice-flag-offset`, `voice-flag-branch`, `list-pointer-offset`, `vtable-slot`, `node-count-byte`, `message-argument`, `message-branch`, `node-word-store`, `sequence-limit`, `sequence-branch`, `sequence-store`, `unlock-token`, `sorted-node`, `token-source`, `lock-offset`, `pop-list-argument`). Four x87 control words cross 20 scenarios covering the zero/nonzero voice flag, empty/one/two-node pop scripts, both dispatch results, both message results, the `0xfffb`/`0x00ff`/`0xffff`/`0x0100` sequence edges, and the outer repeat edge. Each case patches all nine direct calls, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None in the final set. A `test eax` rewrite and an inner-loop branch flip were rejected before proof because they can force an unbounded outer repeat instead of a clean differential exit.
