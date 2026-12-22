# Run1483: startup-layer voice commit entry 00598630

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) binds the two data cells to arena-backed transport and patches both operands. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl audio_voice_commit_entry_00598630(int index)`: selects the 0x50-byte record `index` in the table at `audio_backend_voice_table_006b17d0`, shifts the `audio_release_channel_count_006b16a5` words down by one (`record[0x14+i] = record[0x24+i]`), then clears `record[1]`, copies `record[0x10]` into `record[0xc]` and writes `2` into `record[0]`. It calls nothing.

The requested mangling `?audio_voice_commit_entry_00598630@porsche@@YAXH@Z` already describes this `__cdecl` shape (one `int`); `dumpbin /symbols` confirms the packet header emits the same name. Run1288's call site pushes one argument and cleans 4 bytes, which agrees.

## State ownership

- Two global cells: `audio_backend_voice_table_006b17d0` (table base) and `audio_release_channel_count_006b16a5` (channel count byte). Both are read only.
- Owner conflicts: the table has also been named `audio_voice_index_table_006b17d0` (Run1296) and `audio_voice_table_006b17d0` (Run1305 family); the count byte is declared as a reference `std::uint8_t&` in Run458. This packet uses plain object declarations, which is what the body's direct `[006b17d0]`/`[006b16a5]` accesses prove.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-598630-1483/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, points the table into the arena, sets the channel count to `scenario%5`, invokes the original page and the C++ body with the same index, and compares the `eax` return, the whole arena, both data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: record stride `shl eax,4` -> `shl eax,5` (arena divergence); loop store `[ecx]` -> `[ecx+4]` (arena divergence); final byte `2` -> `3` (arena divergence).

## Admission

No new callee or ABI binding. The two data cells already have (conflicting) owners; no new data owner is created.
