# Run1768: startup layer 00498220

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 92-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 20 mutations detected.

One 92-byte body at `00498220..0049827b` (index extent `body_bytes=92`, checked against the SHA-checked file-backed PE bytes, last instruction `ret` at `0049827b`, followed by `0x90` padding), the requested `?sink_00498220@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00498220(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins 35 instructions, the body hash and seven absolute data relocations (`005e8b58` at `+0x001`/`+0x027`, `00628f5c` at `+0x00e`, `005e8b34` at `+0x015`, `005e8b5c` at `+0x035`/`+0x052`, `005e8c24` at `+0x040`, all `type 6`); there are no direct calls. No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A two-table player-object reset:

- Stores zero to `data_00628f5c`.
- Reads signed `count0 = application_active_player_count_005e8b58`; if `count0 > 0`, walks `data_005e8b34[0..count0-1]`, loads each object pointer, and if `byte[object+0x7f] != 0` clears `dword[object+0x110c]` to zero.
- Reads signed `count1 = data_005e8b5c`; if `count1 > 0`, walks `application_player_table_005e8c24[0..count1-1]` and unconditionally clears `dword[object+0x110c]` to zero.
- Restores EBX and returns with plain `ret`. EAX holds the final second-loop index, so the requested `unsigned int __cdecl` result is `count1` when positive and `0` otherwise.

## State ownership

Owner declarations are in [startup_layer_00498220_1768_owner.hpp](startup_layer_00498220_1768_owner.hpp). No canonical `porsche/` declaration exists for these cells.

- `005e8b58`: canonical admitted owner `application_active_player_count_005e8b58` (`std::int32_t`; Run853 owner, reused by Run867/Run889/Run1084/Run1085/Run1139/Run1427/Run1558). No conflicting owner found.
- `005e8b5c`: canonical admitted owner `data_005e8b5c` (`std::uint32_t`; Run1712 data owner, same declaration in Run1139/Run1144). No conflicting owner found.
- `005e8b34`: pointer table, bound as `std::uint32_t data_005e8b34[64]` (Run1688 neutral array shape and admitted-bridge `data_005e8b34` spelling). **Conflicts recorded:** Run1133 admitted bridge defines `std::uint32_t* data_005e8b34 = nullptr` (same mangled symbol `3PAIA` but a 4-byte pointer variable instead of the table); `application_player_object_table_005e8b34` is declared as `uint32_t[]`/`uint32_t[9]` (Run691/Run779/Run831/Run853/Run861/Run889/Run1007/Run1085/Run1139/Run1420/Run1435/Run1514) and as `void*[]`/`void**` (Run1501/Run1570/Run1574); `startup_object_list_005e8b34[10]` (Run1219/Run1229); `data_005e8b34[]` (Run1084/Run1144); and the Run1537 `alternatename` bridge.
- `005e8c24`: pointer table, bound as `void* application_player_table_005e8c24[16]` (Run1501/Run1703 spelling). **Conflicts recorded:** Run1570/Run1574 define `void** application_player_table_005e8c24 = nullptr` (same mangled symbol `3PAPAXA` but a 4-byte pointer variable), and Ghidra has provisional `DAT_005e8c24`.
- `00628f5c`: new owner `data_00628f5c` (`std::uint32_t`; Ghidra provisional `DAT_00628f5c`; no canonical `porsche/` declaration or prior C++ owner and no conflicting owner found). Admission would expose it as a newly owned but unprovided data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00498220-1768/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`clear-cell-value`, `first-flag-offset`, `first-flag-invert`, `first-store-offset`, `first-store-value`, `first-table-base`, `first-stride`, `first-reload-zero`, `first-bound-zero`, `first-jl`, `first-jle`, `second-count`, `second-jle`, `second-table-base`, `second-stride`, `second-store-offset`, `second-store-value`, `second-reload-zero`, `second-bound-zero`, `second-jl`). Four x87 control words cross 20 scenarios with non-periodic 0x14000-byte arena fills, signed counts spanning negative/zero/1..8, mixed per-object `+0x7f` flags and distinct sentinels at `+0x7e`/`+0x80`/`+0x1108`/`+0x110c`/`+0x1110`, 64-entry/16-entry pointer tables with valid object pointers in every slot, and a nonzero initial `data_00628f5c`. Each case compares the whole arena, global scalar cells, both pointer tables, the ordered call log (empty; no callees), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. PatchData verifies every original absolute operand equals its expected VA before relocating it.

## Failed attempts and dropped controls

Attempt 001 failed fixture compilation (`C2400` on `fstp tbyte gr.live0`/`gr.live1`, missing `ptr`); the fixture was corrected and the immutable failed attempt directory was preserved. Attempt 002 passed all 20 material controls. No dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no calls). New data owner `00628f5c` (`data_00628f5c`) has no conflicting owner and would need a provider at admission. Existing owner conflicts on `005e8b34` and `005e8c24` are recorded above. No startup or gameplay acceptance.
