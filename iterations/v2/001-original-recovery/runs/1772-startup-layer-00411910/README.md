# Run1772: startup layer 00411910

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 196-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 21 mutations detected.

One 196-byte body at `00411910..004119d4` (body hash `eb2be250d146988e9a343b299a3d3416fa509935cccfcc29e71fe3e31933968c`), the requested `?sink_00411910@porsche@@YAXXZ` (`void __cdecl porsche::sink_00411910(void)`). The automatic-index extent (196 bytes) matches the SHA-checked file-backed PE bytes: 57 instructions, one exit plain `ret` at `004119d3`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 15 data relocations and two direct calls `00411860` (`offset 0x29`) and `00533010` (`offset 0x3c`).

## Recovered behavior

A device-list flag pass. It loads `fe_input_device_count_005e8e5c`, saves ESI, zeroes `data_005e8e58` and exits immediately (EAX holding the count) when the count is `<= 0`. For each index `i` it reads the signed byte `fe_input_devices_005e8e60[i]`; bytes `<= -1` (signed `jle` against `0xff`) skip the iteration. For a non-negative byte it calls `sink_00411860` with the current EAX (the count in the upper 24 bits and the device byte in AL; the caller pops 4), reloads `frame_reset_word_00606a90`, and skips when that word is zero. It then calls `sink_00533010(0xf)` (caller pops 4) and skips when the returned value is non-zero. Otherwise it sign-extends the byte and loads `ecx = data_005e8ea4[byte*40/4]` (the dword at 40-byte slot `byte`). Using signed comparisons on `[ecx+4]`: a value `< 0x7f` sets bit 4 (`or al,4`) and a value `> 0x17d` sets bit 8 (`or al,8`); values in `[0x7f,0x17d]` set neither. The same signed check on `[ecx+8]` sets bit 1 (`< 0x7f`) or bit 2 (`> 0x17d`). It adds `0x34` to ECX and, unless the result is zero, sets bit `0x10`. Each store reloads the whole dword, ORs into AL and writes it back. Finally it reloads the count into EAX, increments ESI and loops while `i < count`; the plain `ret` leaves EAX at the count. Nonvolatile ESI is saved/restored and x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00411910_1772_owner.hpp](startup_layer_00411910_1772_owner.hpp).

- `005e8e60`: canonical `porsche/fe_callbacks.hpp` `fe_input_devices_005e8e60[32]` (`std::int8_t`), included directly.
- `005e8e5c`: reused existing owner `fe_input_device_count_005e8e5c` (`std::int32_t`; Run676; admitted build provider).
- `00606a90`: reused existing owner `frame_reset_word_00606a90` (`std::uint32_t`; admitted build provider). **Owner conflicts recorded:** Run1426/Run1570 `entry_fe_word_00606a90`, Run1471 `data_00606a90`, Ghidra `DAT_00606a90`.
- `005e8e58`: new cell with no prior owner found (`data_005e8e58`, `std::uint32_t`; Ghidra `DAT_005e8e58` uint).
- `005e8ea4`: new cell with no prior owner found (`data_005e8ea4`, `std::uint32_t[]` backing table; the body reads the dword at 40-byte stride `slot+0` as a record pointer). Ghidra `DAT_005e8ea4` is undefined 1 byte and also consumed by `00411860`.
- Unowned direct callees with transport-only declarations: `00411860` `sink_00411860` (cdecl, one stack argument, plain `ret`, caller pops 4; result unused here) and `00533010` `sink_00533010` (cdecl, one stack argument, plain `ret`, returns a zero-extended status byte). Neither has a canonical `porsche/` declaration or provider found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00411910-1772/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected** (`flags-init`, `start-index`, `count-test`, `field1-read`, `frame-gate`, `getstate-arg`, `getstate-branch`, `first-low-threshold`, `first-high-threshold`, `second-low-threshold`, `second-high-threshold`, `first-low-bit`, `first-high-bit`, `second-low-bit`, `second-high-bit`, `tail-bit`, `call-411860-skip`, `call-411860-arg`, `call-533010-skip`, `loop-count-reload`, `loop-step`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios: scenario 0 has a zero count, scenarios 1-10 isolate a single processed record at each signed boundary/branch value to make each comparison and flag-bit control material (without other records ORing the same bit), and scenarios 11-19 cover multi-entry loops, negative device bytes, zero `00606a90`, non-zero `00533010` skip, and `count=32`. Each case resets the arena, data cells, 1280-dword table and ordered logs, then compares the whole arena, all data cells/table, ordered log with arguments, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 is preserved: the base `/Od` and `/O2` proofs ran, but mutation `device-gate` (`jle` -> `jge` on the signed device-byte check) caused an access violation (`0xC0000005`) instead of a clean divergence when negative device bytes fell through to the negative table index. The `device-gate` control was dropped rather than kept as a crash.
- Attempt 002 is preserved: `first-low-threshold` was not detected because the original 20 scenarios ORed flags from several records so often that bit 4 was already set by another record, masking the single-record threshold change. The fixture was revised to isolate one record per branch in scenarios 1-10 (source body unchanged); attempt 003 passed all 21 retained controls.

## Admission

Unowned direct callees admission would expose `00411860` and `00533010` (2 distinct). New cells `005e8e58` and the `005e8ea4` table have no prior owner; the owner conflict at `00606a90` remains recorded. No startup or gameplay acceptance.
