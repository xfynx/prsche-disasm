# Run 1319: audio voice factory (`0059a3e0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 5 mutations detected. Attempts 001-002 are preserved: both crashed because the fixture passed the output pointer in the wrong argument slot, and attempt 002 additionally left the slot handler's last output field unwritten.

One 235-byte body at `0059a3e0..0059a4ca`, 81 instructions, two RET exits (`0059a4bf`, `0059a4ca`), indexed automatically as `FUN_0059a3e0`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `26f2104d3550c8726adae39d3a88f0795c672eeeada8152720802b227ca99ded`; the five relocations are two create-table reads, one size-table read, the allocator call and the format byte.

## Recovered behavior

`int __cdecl audio_voice_create_0059a3e0(void* owner, int code, int format, int duration, int a5, int a6, void** output)`.

- Maps `code` (8, 7, 9, 0xa, 4, 0x40) to a table index and a flag; a null owner adds two to the index, a positive duration adds one.
- If the create-table slot is null it returns `code`. Otherwise it allocates `size_table[slot]` bytes, fills the local request block from `owner`, `format`, `duration`, `a5` and `a6`, and calls the slot handler with the allocated buffer and a pointer to that block.
- Writes the handler's last output field through `output` and returns the allocated buffer.

## State ownership

Static tables `006b16bc` (create handlers), `006b1704` (sizes) and the format byte `006b49a3` are read; the allocated pool and the request block are written. The only direct callee, `application_audio_backend_allocate_0058aae0` ([application_audio_device.hpp](../../../source/include/porsche/application_audio_device.hpp), [Run438](../../438-audio-pool-allocator/README.md)), is owned. The create handlers are indirect table entries with no resolved target.

## Unowned callees exposed by admission

The `[create_table + slot*4]` indirect call has no resolved target; admitting the factory exposes that handler slot, not a named body. No direct call is unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-0059a3e0-1319/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with codes 0..10, null and non-null owners, signed durations, null and non-null handler slots, and a logging allocator plus slot handler that records the whole request block. Each case compares the ordered call log with arguments, the whole arena (including the written output cell), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
