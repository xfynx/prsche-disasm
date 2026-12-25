# Run1998: startup layer 0044ec80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 114-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 16 mutations detected.

One 114-byte body at `0044ec80..0044ecf2` (automatic-index extent `body_bytes=114`, checked against the SHA-checked file-backed PE bytes; body hash `66a604cbe597886b8829e236c428d6f70beb14722e3200b3d1f235ab83df3aa1`), requested in `build-1966.log` as `?sink_0044ec80@porsche@@YAXXZ` (`void __cdecl porsche::sink_0044ec80(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1669 only declares/calls it), and `NO-PROVIDER` in `providers-1953.txt`. No 3DNow!, no external handler jump, no mid-function entry; the only indirect jump is the 4-entry switch table at `0044ecf4`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash, the switch-table data relocation at `+0x00d` (`0044ecf4`) and the remaining data relocations; [relocation table](relocation_table.inc) patches all eleven data operands. `dumpbin /symbols` confirms the requested symbol `?sink_0044ec80@porsche@@YAXXZ` unchanged in both `/Od` and `/O2` objects.

## Recovered behavior

`void __cdecl sink_0044ec80()` reads `state = render_mode_setting_00657d6c` (canonical application arena byte offset `0x984`) and uses it as an unsigned 0..3 switch index; values above 3 return without writing. The table entries are `{0044ec91, 0044ec91, 0044ec9c, 0044ece7}`:

- State `0` or `1` (table entries 0/1, offset `+0x11`): stores `0` to the dword at `render_mode_state_00619790+0x58` (`006197e8`) and returns.
- State `3` (entry 3, offset `+0x67`): stores `2` to `006197e8` and returns.
- State `2` (entry 2, offset `+0x1c`): loads `cell = global_00657424` (canonical arena offset `0x3c`) and `ecx = 2`; if signed `cell < 2` it goes to the object path, otherwise to the cached-float path.
  - Cached path (`cell >= 2`): loads `data_00627ed8` (float), compares against `startup_slot_limit_005b3c9c` via `fcomp; fnstsw ax; test ah,1` (C0 set means `data < limit`; unordered also sets C0). If C0 is set it stores `ecx` (`2`) to `006197e8`; otherwise it stores `1`.
  - Object path (`cell < 2`): loads `object = application_player_object_table_005e8b34` (single pointer dereference), loads the float at `[object+0x35c]`, compares against `sky_effect_c_fifteen_005b243c`. If C0 is set (`field < limit`) it falls into the shared store-`1` path; otherwise it jumps back to the store-`0` path.

All stores are whole dwords at `006197e8`; no other data cell is written. No direct calls, no stack arguments, plain `ret`.

## State ownership

Owner declarations are in [startup_layer_0044ec80_1998_owner.hpp](startup_layer_0044ec80_1998_owner.hpp). No canonical `porsche/` declaration exists for this VA. Canonical `porsche/application_state.hpp` storage `application_state_006573e8` is reused directly at byte offsets `+0x984` (`render_mode_setting_00657d6c`) and `+0x3c` (`global_00657424`); `porsche/render_mode.hpp` `render_mode_state_00619790[0x71]` is reused at `+0x58`. Inline asm addresses the canonical arena/array storage directly because an asm symbol operand does not dereference a C++ reference alias.

Data-cell owner conflicts recorded:

- `00657d6c`: canonical arena byte `+0x984` backing `render_mode_setting_00657d6c` (int32 reference alias in `application_globals.cpp`) versus direct `application_state_006573e8.word(0x00657d6c)` in Run668 and Ghidra `DAT_00657d6c`. Chosen: canonical arena byte offset.
- `006197e8`: canonical `render_mode_state_00619790[0x71]` byte `+0x58` (`render_mode.cpp` owner) versus Ghidra `DAT_006197e8`; no standalone symbol. Chosen: canonical array offset.
- `00657424`: canonical arena byte `+0x3c` backing `global_00657424` (uint32 reference alias) versus `data_00657424` uint32/int32 and `global_00657424[0x400]` spellings in Run1466/Run1469/Run1471/Run1567 and Ghidra `DAT_00657424`. Chosen: canonical arena byte offset.
- `00627ed8`: new `data_00627ed8` float versus Run1527 `startup_slot_table_00627eb4.cached_24` (`+0x24` field) and Run1694 `data_00627ed8[]` per-field uint32 array, Ghidra `DAT_00627ed8`. Chosen: standalone `float data_00627ed8`.
- `005b3c9c`: `startup_slot_limit_005b3c9c` float spelling from Run1527, no canonical `porsche/` declaration, Ghidra `DAT_005b3c9c`. Chosen: non-const `float startup_slot_limit_005b3c9c` for proof transport.
- `005e8b34`: `application_player_object_table_005e8b34` pointer cell (dereferenced once as pointer) versus `data_005e8b34[]` in Run1084/Run1144, `application_player_object_table_005e8b34[]` array spellings in Run1007/Run1085/Run1139, `startup_object_list_005e8b34` in Run1219 and Ghidra `DAT_005e8b34`. Chosen: `void* application_player_object_table_005e8b34`.
- `005b243c`: `sky_effect_c_fifteen_005b243c` float versus const-float spellings in Run1003/Run1442, `float_005b243c` in Run1444, `data_005b243c` uint32 in Run1167, `session_cell_005b243c[4]` in Run1286 and Ghidra `DAT_005b243c`. Chosen: non-const `float sky_effect_c_fifteen_005b243c`.
- `0044ecf4`: new 4-entry read-only `.text` switch table `jump_table_0044ecf4[4]`, original entries `{0044ec91, 0044ec91, 0044ec9c, 0044ece7}`; no prior source owner.

Unowned direct callees admission would expose: none (no calls).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0044ec80-1998/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`state-read`, `cell-read`, `switch-bound`, `switch-ja`, `case0-value`, `threshold-2`, `cmp-jl`, `first-cell-swap`, `first-limit-swap`, `first-test-bit`, `object-offset`, `second-limit-swap`, `second-test-bit`, `store-ecx`, `store1-value`, `store2-value`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a non-periodic `render_mode_state_00619790` fill, a non-periodic `application_state_006573e8` fill, rotating object offsets, switch states `0,1,2,3,4` (including unsigned `>3`), cached and object comparison pairs covering C0 clear/set/unordered (NaN), and a base-relative switch-table refill before each invocation. Each case resets the whole arena, the arena state words, the render state block, all data cells and the switch table between original and C++ invocations, asserts every raw absolute operand, and compares the whole arena, the full canonical arena state block, the full render state block, all other data cells, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: fixture compiled and original/C++ ran, but `cell state` diverged on scenario 0 because the fixture's `Snapshot` compared the transport `jump_table_0044ecf4` contents, which intentionally point to the original pages during the original call and to the C++ body during the C++ call. Removed the transport jump table from the compared snapshot.
- Attempt 002: same `cell state` divergence remained because the body referenced canonical reference aliases (`render_mode_setting_00657d6c`, `global_00657424`) directly in inline asm, which addresses the reference slot rather than the referenced arena word. The body was regenerated to address the canonical `application_state_006573e8` storage at byte offsets `+0x984` and `+0x3c`.
- Attempt 003: base proof passed 80/80 in both `/Od` and `/O2`, but mutation anchors still referenced the old reference-alias spelling, so the runner stopped before mutations. Config was updated to the arena spellings and `cell-read` was added.
- Attempt 004: PASS. No dropped controls.

## Admission

No unowned direct callees and no new data owner beyond the recorded standalone spellings and switch table. This packet provides the requested symbol `?sink_0044ec80@porsche@@YAXXZ`. No startup or gameplay acceptance.
