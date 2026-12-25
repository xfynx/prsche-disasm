# Run2137: startup layer 00533020

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 43-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 7/7 material mutations detected.

One 43-byte body at `00533020..0053304a` (automatic-index extent `body_bytes=43`, checked against the SHA-checked file-backed PE bytes; 10 instructions, body hash `af741a415419274be22f0c51a90f0962e3199db999c023241a04a5af7563badd`), the requested `?sink_00533020@porsche@@YAXXZ` (`void __cdecl porsche::sink_00533020(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run752/Run2093 describe or declare it only), and unresolved in `build-2125.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no callees and no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, three absolute data relocations (`+0x001` and `+0x022` -> `0069dd10`, `+0x00a` -> `0069cb9c`) and the single plain `ret` exit at `0053304a`. `dumpbin /symbols` confirms the exact requested symbol `?sink_00533020@porsche@@YAXXZ` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __cdecl sink_00533020(void)`: loads `input_effects_initialized_0069dd10` and returns immediately if it is nonzero. Otherwise it starts at the first record's `input_slot_8c` cell (`&frame_control_effects_0069cb10[0].input_slot_8c` = original VA `0069cb9c`), writes `0xffffffff` there, advances by the record stride `0x90`, and loops while the next cell is below the original end immediate `0069dd9c` (last slot `0069dd0c` + stride `0x90`), clearing all 32 `input_slot_8c` fields. It then writes `1` to `0069dd10` and returns with plain `ret`.

The original loop uses a raw start immediate `0069cb9c` and an end immediate `0069dd9c` tied to that same array. In the C++ body both are expressed relative to the canonical Run688 array symbol: `offset frame_control_effects_0069cb10 + 0x8c` and `offset frame_control_effects_0069cb10 + 0x128c`; the fixture patches the start immediate at byte offset `0x00a` and the array-tied end immediate at byte offset `0x01a` (in addition to the two flag-cell relocations) to the fixture array.

## State ownership

Owner declarations are in [startup_layer_00533020_2137_owner.hpp](startup_layer_00533020_2137_owner.hpp). Reused owners (both admitted in `porsche_game_entry_bridges.lib`):

- `0069cb10` `frame_control_effects_0069cb10` (`FeEffectEntry[32]`, 0x1200 bytes; Run688 owner, `?frame_control_effects_0069cb10@porsche@@3PAUFeEffectEntry@1@A`). The original start `0069cb9c` is the `+0x8c` `input_slot_8c` field of record 0. **Owner/alias conflict recorded:** Ghidra/Run179 also names `0069cb9c` as standalone `Global::DAT_0069cb9c` (`undefined4`), consumed by effect-slot code; it is an interior field of the Run688 record array, not a separate C++ object. This packet uses the Run688 array `+0x8c` view; no competing C++ definition exists.
- `0069dd10` `input_effects_initialized_0069dd10` (`std::uint32_t`; Run752 owner, `?input_effects_initialized_0069dd10@porsche@@3IA`, admitted). Run752 documents `00533020` as its sole writer and `00533050` as its sole other reader. Ghidra reports `DAT_0069dd10` as `int`; the admitted owner is `std::uint32_t` at the same 4-byte cell, with no competing C++ definition.

No unowned direct callees admission would expose. No new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00533020-2137/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`flag-load-zero`, `flag-gate-invert`, `record-value`, `record-stride`, `loop-end-pointer`, `flag-store-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x1000-byte arena and non-periodic 32-record array fills; even scenarios start with flag `0` and exercise the 32 clear writes + flag store, odd scenarios start with nonzero flags and exercise early return with records unchanged. Each case resets arena, record array, flag and ordered log between original and C++ invocations, asserts the raw operands at `+0x001`/`+0x022` are `0069dd10`, `+0x00a` is `0069cb9c` and `+0x01a` is `0069dd9c`, patches all four to the fixture array/flag, checks all 32 `input_slot_8c` cells become `-1` and flag becomes `1` on the init path, and compares whole arena, entire 0x1200-byte record array, flag, ordered log (empty), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 is preserved: fixture compilation failed (`C2065`/`C2143`) on a stray non-ASCII character accidentally inserted in `native-fixture.cpp.in`; it was removed before attempt 002. No test result changed.
- Attempt 002 passed both variants and all 7 material controls. No controls dropped.

## Admission

This packet provides `?sink_00533020@porsche@@YAXXZ` and introduces no unowned callee or new data owner. `build-2125.log` baseline: 149 unique unresolved names / 200 references (139 function-named symbols across 133 VAs plus 4 no-VA names, 10 data names). Live-tree non-probe scan at handoff finds real definitions for 41 of 133 VAs including these four packets, leaving **92 unprovided VAs (88 eligible, excluding the four ineligible 3DNow!/mid-function VAs)**; 94 unresolved names map to those VAs, plus 4 no-VA names and 10 data names. No registry update, commit or push; no startup or gameplay acceptance.
