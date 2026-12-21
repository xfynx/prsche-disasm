# Run 1321: audio voice ring copy (`00599f30`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5 mutations detected.

One 103-byte body at `00599f30..00599f96`, 41 instructions, indexed automatically as `FUN_00599f30`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `69624a529fe9affe7b5083e2c7655438c13a36a9effedf8a63635deecc6aafef`; the body has no relocations.

## Recovered behavior

`void __cdecl audio_voice_ring_copy_00599f30(void* ring, std::int32_t* source_count, void** dest)`.

- Reads the ring count at `ring+0x28`, the ring index at `ring+0x2c`, the available source count `*source_count` and the destination pointer `*dest`.
- Copies `min(source, ring_count)` dwords (signed comparison) from `ring + index*4 + 0x828` to `*dest`, then subtracts the copied amount from the ring count and adds it to the ring index.
- Stores the remaining source count back through `source_count` and advances `*dest` by `copied*4` bytes.
- The trailing `rep movsb` runs with `(copied*4) & 3`, which is always zero; it is retained as the original instruction sequence.

## State ownership

Writes `ring+0x28`, `ring+0x2c`, `*source_count`, `*dest` and the destination buffer. No globals and no calls.

## Unowned callees exposed by admission

None; the body has no call or jump relocation.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00599f30-1321/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`min-branch`, `ring-count`, `ring-index-add`, `dest-advance`, `copy-scale`). Four x87 control words cross 20 scenarios vary the ring index/count, the available source count and the destination cursor. Each case compares the whole arena (ring, counters, cursor and copied bytes), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
