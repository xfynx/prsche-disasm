# Run2111: startup layer 00487330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 113 body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 160 comparisons at /Od + /O2 and 24/24 material mutations.

One 113-byte body at `00487330..004873a0` (automatic-index `body_bytes=113`, checked against the SHA-checked file-backed PE bytes; body hash `e4577920bea2f969582cd2abb09378606e885a6564a9e807100e45dbcb94cec0`), the build-2090 unresolved symbol `?sink_00487330@porsche@@YIXPAX0PBX1@Z` (`void __fastcall sink_00487330(void*, void*, const void*, const void*)`). Header symbol confirmed with `dumpbin /symbols` on the compiled body object. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2071 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry, no call instructions.

## Recovered behavior

`void __fastcall sink_00487330(void* self, void* unused_edx, const void* a, const void* b)`: ECX is the output record pointer, EDX is ignored/overwritten, stack arg1 at `[esp+4]` is point a, stack arg2 at `[esp+8]` is point b, the only exit is `ret 8`, and the return type is void (EAX is left holding b).

It stores byte `flag = ([a+4] != 0.0f)` at `[self]` (using `fcomp` against `rectangle_zero_005b23f8` and testing C3; unordered/NaN sets flag 0), copies `a.x` to `[self+4]` and `a.z` to `[self+8]`, stores `dx = b.x - a.x` at `[self+0xc]` and `dz = b.z - a.z` at `[self+0x10]`, stores `dx*dx + dz*dz` at `[self+0x14]`, and stores `1.0f / (dx*dx + dz*dz)` at `[self+0x18]` (recomputed from the rounded float `dx`/`dz` cells). The x87 stack is balanced at exit.

## State ownership

Owner declarations are in [startup_layer_00487330_2111_owner.hpp](startup_layer_00487330_2111_owner.hpp). Caller Run2071 (`00488a60`) declares the exact requested symbol and ABI and passes source then source+0xc; no caller declaration needs alignment. Ghidra's zero-argument prototype is disproved by the stack argument reads, x87 arithmetic and `ret 8`. No canonical `porsche/` declaration exists for `00487330`.

Data cells reused (both admitted bridge definitions; no new data owner):

- `005b23f8 rectangle_zero_005b23f8` (`const float`, raw PE bytes `00000000` = 0.0f; admitted `?rectangle_zero_005b23f8@porsche@@3MB` SECT5 in `porsche_game_entry_bridges.lib`). **Owner-spelling conflicts recorded:** `rectangle_zero_005b23f8` (Run382/Run1012), `const_005b23f8` (Run1570/Run1574/Run1828, const float, with `/alternatename` aliases `constant_005b23f8`, `float_005b23f8`, `rectangle_zero_005b23f8`, `session_cell_005b23f8`, `startup_frame_zero_005b23f8`), `audio_voice_zero_005b23f8` (Run1573/Run1316), `startup_vtable_float_005b23f8` (Run1458/Run1459, non-const float), `data_005b23f8` (float in Run1471/Run1155; uint32 view in Run1167), `float_zero_005b23f8` (Run1331), `mix_zero_005b23f8` (Run1332), and Ghidra's global cell; all are one 4-byte cell. This packet reuses the admitted `rectangle_zero_005b23f8` symbol; the fixture definition is proof-only transport.
- `005b24a8 _DAT_005b24a8` (`float`, raw PE bytes `0000803f` = 1.0f; admitted `?_DAT_005b24a8@porsche@@3MA` SECT5 in `porsche_game_entry_bridges.lib`). **Duplicate owner conflict recorded:** the same admitted library also defines global `::_DAT_005b24a8` (`?_DAT_005b24a8@@3MA` SECT3) at the same VA. Other spelling conflicts recorded: `data_005b24a8` (Run1282/1462/1464/1466/1468/1469/1471), `startup_const_005b24a8` (Run1220/1223, uint32 view in some runs), `audio_voice_one_005b24a8` (Run1316/1323), `audio_voice_ratio_limit_005b24a8` (Run1311), `float_one_005b24a8` (Run1331), `mix_unit_005b24a8` (Run1332), `const_005b24a8` (Run1425/1430/1433), `session_scale_005b24a8` (Run1439-1442), `float_005b24a8` (Run1443/1444), `startup_vtable_float_005b24a8` (Run1458), `session_cell_005b24a8` (Run1286, 4-byte array), `unit_scale_005b24a8` (const float), and Ghidra `DAT_005b24a8`; all are one 4-byte cell. This packet reuses the admitted `porsche::_DAT_005b24a8` symbol; the fixture definition is proof-only transport.

Unowned direct callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00487330-2111/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 24/24 mutations detected** (`flag-compare`, `flag-test-bit`, `flag-branch`, `flag-true-value`, `flag-false-value`, `flag-store-offset`, `copy-x-offset`, `copy-x-dest`, `copy-z-offset`, `copy-z-dest`, `b-pointer`, `dx-sub`, `dx-dest`, `dz-sub`, `dz-store-pop`, `dx-reload`, `dx-square`, `len2-add`, `len2-dest`, `dz-reload`, `reciprocal-add`, `reciprocal-op`, `reciprocal-dest`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill and point pairs covering zero/negative/fractional deltas, zero-length division, `a.y` zero/negative-zero/NaN/infinities/tiny, small and large magnitudes, NaN/infinite coordinates and rounding-sensitive fractions. Each case resets the arena between original and C++ invocations, asserts both raw data operands `005b23f8`/`005b24a8` before patching to the fixture cells, and compares the whole arena, both data cells unchanged, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 24 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owner. This packet provides the requested exact symbol `?sink_00487330@porsche@@YIXPAX0PBX1@Z` and reuses admitted bridge data symbols `rectangle_zero_005b23f8` and `_DAT_005b24a8` (spelling conflicts recorded). No registry update, commit or push; no startup or gameplay acceptance.
