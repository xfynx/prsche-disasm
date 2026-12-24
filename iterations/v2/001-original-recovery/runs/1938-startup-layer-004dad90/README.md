# Run1938: startup layer 004dad90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 24-byte body at `004dad90..004dada7` (automatic-index extent 24 bytes, body hash `f10a3a506238f96dee8847eaaa696a2eb94e7f3bc5b53842de82cf8402f42f56`, SHA-checked against the file-backed PE bytes `57 8b 7c 24 08 85 ff 74 0d 56 8b 74 24 10 b9 20 00 00 00 f3 a5 5e 5f c3`). Eleven instructions, one plain `ret` at `004dada7`; eight `0x90` padding bytes precede the next indexed entry at `004dadb0`. No 3DNow!, no external handler jump, no calls, no relocations and no x87 use. [Scope evidence](scope-evidence.json) pins all 11 instructions, body hash and the single exit; [relocation table](relocation_table.inc) holds only the empty sentinel.

The requested exact spelling `?scene_tree_value_copy_004dad90@porsche@@YAXPAXPBX@Z` (`void __cdecl porsche::scene_tree_value_copy_004dad90(void*, void const*)`, unresolved in `build-1877.log` and `build-1878.log`) matches the body; `dumpbin /symbols` confirms it in both `/Od` and `/O2` body objects of attempt 001. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered` (Run1378 only declares it as an unowned callee), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

`void __cdecl scene_tree_value_copy_004dad90(void* destination, const void* source)`: if `destination` is non-null it saves ESI, loads `source` from the second stack argument, sets ECX to `0x20`, executes `rep movsd` to copy 128 bytes (0x20 dwords) forward from source to destination, then restores ESI/EDI and returns with plain `ret`. If destination is null it skips the copy and does not read source. It writes only the destination bytes, reads no globals, calls nothing and leaves x87 state unchanged; EDI/ESI are preserved.

## State ownership

Owner declarations are in [startup_layer_004dad90_1938_owner.hpp](startup_layer_004dad90_1938_owner.hpp). No canonical `porsche/` declaration exists for this body. No data cells, no direct/indirect callees and no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004dad90-1938/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`copy-count`, `copy-width`, `source-arg`, `dest-arg`, `skip-guard`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios varying destination and source offsets over a non-periodic LCG arena; scenarios with `scenario % 5 == 0` pass a null destination while source remains valid. Each case resets the arena, pushes the two cdecl arguments, calls the original page or the C++ naked translation, checks the empty log, and compares the whole arena (all copied and untouched bytes), return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 5 material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct or indirect callees and no data cells. Live-tree snapshot at handoff (`build-1877.log` scan): 325 unresolved function VAs, 316 in the automatic index, 153 provided by live-tree scan, 163 remaining unprovided (159 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers (build-1878.log scan: 163 remaining). No registry update, commit or push was performed. No startup or gameplay acceptance.
