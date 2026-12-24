# Run1861: startup layer 004204b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 20-byte body at `004204b0..004204c3` (automatic-index extent 20 bytes, body hash `c6ae9c2f55c511318157be6ac0c7f47e5414fd715d815f3bae4cb9d9a5e77bf0`, SHA-checked against the file-backed PE bytes `a1 18 c8 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 8b 40 18 c3`), the requested `?sink_004204b0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_004204b0(void)`). Six instructions, one plain `ret` at `004204c3`, followed by `0x90` padding up to the next indexed body at `004204d0`; no index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are declarations and call sites only), and unresolved in `build-1846.log`. No 3DNow!, no external handler jump, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact requested symbol `?sink_004204b0@porsche@@YAIXZ` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all six instructions, body hash and the two absolute data relocations at `+0x001` (`0060c818`) and `+0x007` (`0060c95c`). [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the index entry exists and matches raw PE extent.

## Recovered behavior

Reads the pointer cell `sim_lists_vec_0060c818` (`0060c818`) into EAX and the index cell `DAT_0060c95c` (`0060c95c`) into EDX, takes the first dword at `[vector]` as the element table in ECX, loads `table[index]` into EAX, and returns the dword at `[element+0x18]`. It takes no arguments, makes no callees, writes no memory, and changes no x87 or other state.

## State ownership

Owner declarations are in [startup_layer_004204b0_1861_owner.hpp](startup_layer_004204b0_1861_owner.hpp). No canonical `porsche/` declaration exists for this body. Data cells reused from existing owners:

- `0060c818`: Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, a 12-byte `{begin,end,capacity_end}` header; reused by Run1613/Run1672/Run1740/Run1741). No owner conflict found.
- `0060c95c`: Run242 owner `DAT_0060c95c` (`int` storage; unsigned view bound through `/alternatename`; reused by Run1613/Run1672/Run1740/Run1741). No owner conflict found.

Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004204b0-1861/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `field-offset`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios that rotate the element table, vary the index over `0..3`, vary receiver/table identities and give every element distinct dwords at `+0x10`, `+0x14`, `+0x18`, `+0x1c`, `+0x30`, `+0x34`, `+0x38`, `+0x3c`, with non-periodic arena fills. Each case resets the arena and both globals, asserts both raw absolute operands are `0060c818` and `0060c95c`, patches both data operands, clears stack below, and compares the whole arena, both globals, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. Both data cells already have named owners (Run813 and Run242); no new data owner is needed and no data-cell owner conflict was found. Remaining unprovided function VAs in the build-1846.log baseline: 341 unresolved function VAs total, 273 unprovided in the live tree before these four packets and 269 after them (excluding the four ineligible 3DNow/mid-function VAs; concurrent Runs 1847-1860 still in flight). No startup or gameplay acceptance.
