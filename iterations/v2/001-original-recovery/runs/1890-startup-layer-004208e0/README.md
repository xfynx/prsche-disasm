# Run1890: startup layer 004208e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 29-byte body at `004208e0..004208fc` (automatic-index extent 29 bytes, body hash `18938bf470bb58c4d82b90182e263c9e841d83c05c7fe9e3944e8b94a0991144`, SHA-checked against the file-backed PE bytes `a1 18 c8 60 00 8b 15 5c c9 60 00 8b 08 8b 0c 91 8b 81 14 01 00 00 8b 91 18 01 00 00 c3`), the requested `?sink_004208e0@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_004208e0(void)`). Seven instructions, one plain `ret` at `004208fc`, followed by three bytes of `0x90` padding up to the next indexed body at `00420900`; no index entry overlaps or lies inside the body and there is no interior entry. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are declarations and call sites in the startup-layer probe TUs), and unresolved in `build-1846.log`/`build-1855.log`. No 3DNow!, no external handler jump, no indirect call and no internal branch. `dumpbin /symbols` confirms the exact requested symbol `?sink_004208e0@porsche@@YA_KXZ` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all seven instructions, the body hash and the two absolute data relocations at `+0x001` (`0060c818`) and `+0x007` (`0060c95c`). [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the automatic-index entry exists and matches the SHA-checked raw PE extent.

## Recovered behavior

Reads the pointer cell `sim_lists_vec_0060c818` (`0060c818`) into EAX and the index cell `DAT_0060c95c` (`0060c95c`) into EDX, takes the first dword at `[vector]` as the element table in ECX, loads `table[index]` into ECX, loads the low dword at `[element+0x114]` into EAX and the high dword at `[element+0x118]` into EDX, and returns the 64-bit pair EDX:EAX via a plain `ret`. It takes no arguments, makes no callees, writes no memory, and changes no x87 or other state; incoming ECX/EDX/EAX are ignored or overwritten.

## State ownership

Owner declarations are in [startup_layer_004208e0_1890_owner.hpp](startup_layer_004208e0_1890_owner.hpp). No canonical `porsche/` declaration exists for this body. Data cells reused from existing owners:

- `0060c818`: Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, a 12-byte `{begin,end,capacity_end}` header; reused by Run1613/Run1672/Run1740/Run1741/Run1861-1864). No owner conflict found.
- `0060c95c`: Run242 owner `DAT_0060c95c` (`int` storage; unsigned view bound through `/alternatename`; reused by Run1613/Run1672/Run1740/Run1741/Run1861-1864). No owner conflict found.

Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004208e0-1890/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `low-field`, `high-field`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena fill, a five-entry table rotated per scenario over five distinct elements whose dwords vary per scenario and offset, and the index sweeping `0..3`. Each case resets the arena, both globals and the ordered log between original and C++ invocations, asserts the raw absolute operands are `0060c818` and `0060c95c`, patches both data operands, clears stack below, and compares the whole arena, both globals, the ordered call log (empty), both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all seven material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. Both data cells already have named owners (Run813 and Run242); no new data owner is needed and no data-cell owner conflict was found. Remaining unprovided function VAs in the `build-1855.log` baseline (341 unresolved function VAs): the live tree observed at handoff has real definitions for 88 including these four, leaving **253 unprovided** (249 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). No startup or gameplay acceptance.
