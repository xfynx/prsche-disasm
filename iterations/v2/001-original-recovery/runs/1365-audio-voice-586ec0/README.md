# Run 1365: audio message handler wrapper (`00586ec0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 4 mutations detected (attempts 001-003 preserved; they record two harness fixes and one dropped control).

One 31-byte body at `00586ec0..00586ede`, 12 instructions, ending at the only `ret`. It is a normal automatic-index function (`FUN_00586ec0`); [scope evidence](scope-evidence.json) pins every instruction and body hash `21728f6c4d03de30c5d1a3c4e49dae7f53f25d4fcb30fd6924825b5f19463514`. The only relocation is one direct call (`00586ee0`); there is no absolute data and no 3DNow! instruction.

## Recovered behavior

`std::uint32_t __cdecl io_message_handler_00586ec0(void* object, std::uint32_t mode, void* message, std::uint32_t count)` (name reused from the Run1361 caller `io_dispatch_message_00586e70`; plain `ret`, so cdecl and caller-clean).

- Forwards five arguments to `network_transport_control_00586ee0` (canonical declaration in `porsche/network_transport.hpp`) in the order `(object, 0, mode, message, count)`: the `stage` argument is forced to `0`, and the caller's `mode` becomes `count`.
- Leaves the callee's return value in `eax` untouched and cleans the five pushed words with `add esp, 0x14`.
- The stack reads are `[esp+0x10]`, `[esp+0xc]`, `[esp+8]`, then a reload of `[esp+8]` after the first push, which is the original `[esp+4]` (the first argument).

## State ownership

The body writes nothing except its outgoing call frame; it reads no global and only the four stack arguments. It uses `eax`, `ecx` and `edx` only and preserves `ebx`, `ebp`, `esi` and `edi`. The object, payload buffer and transport endpoint are fixture-owned.

## Unowned callees exposed by admission

None. `00586ee0` is owned by `network_transport.cpp` (native-differential-verified) as `network_transport_control_00586ee0`, so admission of this packet exposes no new frontier. Note the owner conflict with the task list, which named `00586ee0` as remaining: both the registry (`source/recovered/functions.json`) and a definition in the recovered tree assign it. Every other candidate in `00595000-00597000` that was checked is likewise defined by an existing run (for example `005951a0` by Run1359, `00595b10` by Run1350, `00596300` by Run1345, `00596cd0` by Run486, `00596d10` by Run1309), so `00586ec0` is the only unowned body found there.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00586ec0-1365/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`routes-argument`, `context-reload`, `stage-constant`, `count-argument`). Four x87 control words cross 20 scenarios with varying object and message addresses, mode and count words, and a zero/nonzero descriptor word. Each case patches the one direct call, then compares the ordered endpoint log with all five arguments and the descriptor word, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`stack-cleanup` (`add esp, 0x14` -> `add esp, 0x10`) was dropped: the four leftover bytes make the naked `ret` return to the wrong address, so the mutant crashes (0xc0000005) instead of reaching a clean differential failure.
