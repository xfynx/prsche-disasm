# Run1285: startup-branch frame player reset `00410730`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 9 mutations detected.

One 1581-byte body at `00410730..00410d5c` (388 instructions), an unowned callee of `frame_reset_service_004110a0` and a typed frontier of Run861 (`frame_reset_service_861.hpp`). [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00410730`, and the recovered source tree has no definition: only the Run861 external declaration exists.

## Recovered behavior

`void __cdecl frame_player_reset_00410730(unsigned int object, int index)`.

- Calls `0040f0b0(object)` and initializes `object+8` through `00473210`.
- Clears and re-seeds a large player state block (`+0x530` through `+0x11d4`): scalar and pointer fields, four 0xc4-stride slot arrays at `+0x7ec`/`+0x870`, the 20-entry pointer table at `+0x768` and the per-slot `+0x164` field, the byte flags at `+0xd7c..+0xd8c`, the 336-byte view-mode table copied from `object+0x558` into `+0x4e4`, and the mode words derived from `006573ec`, `00657494` and `00628a28`.
- With bit 0x80 set in `object+0x52c` it forwards the object and `index|0x100` to `004a1280`, `0049b510`, `004a1510` and `0049e220`; otherwise it reads the float at `[object+0x760]+0x40`, scales it by `005b273c`, and passes it to `0049b510`.
- It then fills the slot table through `00493cf0`, `0046d290` and a virtual slot call, copies the word and float cells from `00416290`, snapshots the view slot with `00473190`, and finishes with `00406d50(object)`.

## State ownership

The player object lives in the compared 64-KiB arena at `0x1000` and extends past `+0x11d4`; the secondary tables at `+0x558`/`+0x760` and the 20 slot objects are arena offsets. `data_00657430`, `startup_state_006573ec`, `data_00657494`, `track_road_data_00628bc0` and `startup_night_shape_enabled_00628a28` reuse canonical names from earlier runs with run-local storage; `session_float_005b273c` and `session_float_005b2738` are raw float cells without a unique owner. Every endpoint is a logging stub. No production layout is claimed.

## Owner conflicts

Run861 declares `void __cdecl frame_player_reset_00410730(std::uint32_t object, std::int32_t index);`; the header keeps the same name and ABI with `unsigned int`/`int`. Canonical callee names are reused where they already exist (`sector_track_relocate_00474440`, `startup_service_noop_00516950`, `session_helper_tick_child_0049af70`, `view_slot_snapshot_00473190`, `callee_00406d50`); the `00473190` declaration matches the Run701 provider `void __fastcall view_slot_snapshot_00473190(void*, void*, const void*)`; the rest are run-local boundaries. `prototypes.h` (Ghidra inference) has only the automatic `FUN_00410730` entry. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-batch-410730-1285/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`state-mask`, `first-field`, `scale-constant`, `copy-bound`, `slot-store`, `flag-or`, `mode-compare`, `float-multiply`, `inner-load`). Four x87 control words cross 20 scenarios that vary the `+0x52c` flag, the index argument, the modal globals, the road pointer, the float cells, the slot-return null case and the object fields read before initialization. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the global cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns void.

No startup or gameplay acceptance.
