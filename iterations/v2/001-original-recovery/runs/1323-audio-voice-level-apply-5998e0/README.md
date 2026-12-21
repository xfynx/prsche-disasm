# Run 1323: audio voice level apply (`005998e0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the `slot-stride` mutation read an arena word as a cached object pointer and crashed.

One 135-byte body at `005998e0..00599966`, 49 instructions with two `ret` exits, indexed automatically as `FUN_005998e0`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `c0d665833ca1284e41b7cbb4e3999b93b804e8b8fe9eb36c3107af8332733ca5`; the eight relocations are two data reads and six direct calls.

## Recovered behavior

`void __cdecl audio_voice_level_apply_005998e0(std::uint32_t slot_index, float factor)`.

- Computes `slot = &voice_table[slot_index]` with a `0x50`-byte stride and compares `factor` with `1.0`.
- `factor < 1.0` (including unordered NaN): when `slot+0x48` is null, allocates `0x1c` bytes, stores and initializes it, tags `[object+8]=0`, and inserts it into the list head at `slot+0x34`. Then calls `audio_release_filter_set_0059a150(object, factor_bits)`.
- `factor >= 1.0`: when a cached object exists, unlinks it from the `slot+0x34` list, releases it through `application_audio_backend_release_0058ac30`, and clears `slot+0x48`.

## State ownership

Reads the voice table base `006b17d0` and the `1.0f` constant; writes `slot+0x48`, the list head `slot+0x34`, the allocated filter object, and the cached object's factor field through the callee. No globals are written.

## Unowned callees exposed by admission

None. All six callees are tree-owned: `0058aae0`/`0058ac30` ([Run438](../438-audio-pool-allocator/README.md)), `0059a150`/`0059a170` ([Run461](../461-audio-filter-kernel/README.md)), `00596cd0` ([Run486](../486-audio-mixer-configuration/README.md)), and `00596d10` ([Run1309](../1309-audio-mixer-unlink-596d10/README.md)). Note that `00596d10` is absent from `functions.json` but is defined by Run1309 in the tree - registry staleness, not an owner conflict. `005b24a8` remains unowned proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-005998e0-1323/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`compare-gate`, `alloc-size`, `node-tag`, `factor-target`, `release-arg`). Four x87 control words cross 20 scenarios with eight slot alignments, cached/uncached filters and factors below, at and above `1.0` (including signed zero, denormal, infinities and NaN). Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`slot-stride` crashed on an invalid cached pointer and was dropped.
