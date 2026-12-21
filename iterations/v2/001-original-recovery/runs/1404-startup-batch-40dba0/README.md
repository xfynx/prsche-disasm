# Run1404: startup branch call `0040dba0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 175-byte body at `0040dba0..0040dc4e` (54 instructions, single exit `0040dc4c` `ret 0x1c`), an unowned callee of `00403e40`. [Scope evidence](scope-evidence.json) pins every instruction, both data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040dba0`, and the recovered source tree has no definition.

## Recovered behavior

`void* __fastcall startup_403e40_call_0040dba0(void* self, void* unused_edx, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned a7, unsigned a8)`. The requested nine-parameter `__fastcall` shape matches the body: two register arguments plus seven stack arguments cleaned by `ret 0x1c`. It returns `self` in `eax`.

- `self[0]` receives the literal vtable pointer `0x5b26fc`; `self[4]=edx`, `self[8]=a2`, `self[0x5c]=0`.
- Three dwords from `a3` are copied to `self[0xc..0x14]`; nine dwords from `a4` are copied with `rep movsd` to `self[0x18..0x38]`.
- `fild a5`, multiplied by `angle_scale_005b2708`, is stored at `self[0x60]`.
- `self[0x30..0x38]` is copied to `self[0x3c..0x44]`; `self[0x64]=a6`; `self[0x48]=a7`.
- `track_road_data_00628bc0->[0xc] + a7*80 + 4` supplies three dwords copied to `self[0x4c..0x54]`.
- The first stack argument (`edx` object) gets bit `0x800` set in `[edx+0x52c]`.

## State ownership

The two host objects, the source records and the track table are proof-only arena offsets. `angle_scale_005b2708` and `track_road_data_00628bc0` are proof cells; the latter reuses the canonical run-level name. No production data owner is claimed.

## Owner conflicts

No registry owner exists for `0040dba0`. The requested name `startup_403e40_call_0040dba0` is kept. `track_road_data_00628bc0` reuses the canonical name used by Runs 1006/1007/1008/1011/1015/1016/1285/1287; `angle_scale_005b2708` has no canonical declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-40dba0-1404/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`vtable-const`, `field-5c`, `rep-count`, `scale-op`, `table-stride`, `table-shift`, `flag-or`, `flag-store`). Four x87 control words cross 20 scenarios that vary both objects, the source records, the integer/scale inputs, the table index and the proof cells. Both data sites are patched and identity-checked. Each case compares the whole arena, the data cells, the used return register `eax`, x87 control/status/top, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
