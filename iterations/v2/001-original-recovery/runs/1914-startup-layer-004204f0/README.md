# Run1914: startup layer 004204f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 48-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 48-byte body at `004204f0..00420520` (automatic-index extent 48 bytes, body hash `1a48e84174f09b64fcd8d6d957b2e423b6a3bfbec8e3f536f545e6dd825a684b`, SHA-checked against the file-backed PE bytes `a1 04 c9 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 8b 40 50 83 e8 00 74 12 48 74 09 48 75 0c b8 05 e6 1e cc c3 b8 06 06 ff cc c3 b8 00 b4 fa cc c3`), the requested `?sink_004204f0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_004204f0(void)`). Seventeen instructions, three plain `ret` exits at `00420513`, `00420519`, `0042051f`; body hash and extent match the raw PE. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1678/1693/1704/1705/1727 only declare it as an unowned callee), and unresolved in `build-1855.log` and `build-1876.log`. No 3DNow!, no external handler jump, no calls and no x87 use. `dumpbin /symbols` confirms the exact requested symbol `?sink_004204f0@porsche@@YAIXZ` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 17 instructions, body hash, internal branch labels and the two absolute data relocations at `+0x001` (`0060c904`) and `+0x007` (`0060c95c`). [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

A no-argument cdecl selector with plain `ret`. It loads `vec = *(SimVector12_813**)0x60c904`, `index = *(int32*)0x60c95c`, `table = *(uint32*)vec` (the vector's `begin` dword), `element = *(uint32*)(table + index*4)`, and `value = *(uint32*)(element + 0x50)`. It returns `0xcc1ee605` for value 2, `0xccff0606` for value 1, and `0xccfab400` for value 0 or any other value. It writes no memory, calls nothing and leaves x87 state unchanged; ECX is scratch.

## State ownership

Owner declarations are in [startup_layer_004204f0_1914_owner.hpp](startup_layer_004204f0_1914_owner.hpp). No canonical `porsche/` declaration exists for this body.

- `0060c904`: existing Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header; admitted `porsche_game_entry_bridges.lib` defines `?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A`; reused by Run1672/Run1742/Run1745/Run1746 and later runs).
- `0060c95c`: existing Run242 owner `DAT_0060c95c` (`int` storage; admitted `porsche_game_entry_bridges.lib` defines `?DAT_0060c95c@porsche@@3HA`; the unsigned view is the same cell through `/alternatename`).

No competing C++ owner or data-cell identity conflict was found for either cell.

Unowned callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004204f0-1914/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `field-offset`, `case1-constant`, `case2-constant`, `default-constant`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic LCG arena with a valid vector header, `begin` pointing to table and a distinct `end` table2, 6 distinct 0x80-byte elements with distinct `+0x4c` and `+0x50` dwords, and an index cycling `0..4`. Every mutated pointer load stays inside the arena. Each case resets the arena and both globals, asserts both raw absolute operands (`0060c904`, `0060c95c`), patches both data operands, clears stack below, and compares the whole arena, both globals, the empty log, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees and no new data owners. Both cells already have named owners; no data-cell owner conflict was found. Live-tree snapshot at handoff (`scan-unprovided-1920.py` on `build-1877.log`): 325 unresolved function VAs, 316 in the automatic index, 127 provided by live-tree scan, 189 remaining unprovided (185 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
