# Run1867: startup layer 004205e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 20-byte body at `004205e0..004205f3` (automatic-index extent 20 bytes, checked against the SHA-checked file-backed PE bytes `a1 18 c8 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 83 c0 4c c3`, body hash `96e12db776422e475ceb7068bb332ceb99668be819c15e5890fe329e11ff965d`), the requested `?sink_004205e0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_004205e0(void)`). Six instructions ending at the plain `ret` at `004205f3`; twelve `0x90` pad bytes follow to the next indexed body at `00420600` (20 bytes), after the previous 20-byte body ending at `004205d3`. No index entry overlaps or lies inside the body. The target was unprovided: absent as an owner in `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations/call sites only), and unresolved in `build-1855.log`. No 3DNow!, no external jumps, no calls and no internal branches. `dumpbin /symbols` confirms the exact symbol `?sink_004205e0@porsche@@YAIXZ` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all six instructions, the body hash, the plain `ret` exit at `004205f3`, and both absolute data relocations at offset `0x001` (`0060c818`) and offset `0x007` (`0060c95c`). [Relocation table](relocation_table.inc) patches both.

## Recovered behavior

No-argument cdecl routine reading the vector pointer cell `sim_lists_vec_0060c818` (`0060c818`) into EAX and the index cell `DAT_0060c95c` (`0060c95c`) into EDX. It takes the first dword of the 12-byte vector header (`[EAX]`) as the element table pointer in ECX, loads `table[index]` into EAX (`[ECX+EDX*4]`), adds `0x4c` and returns that value in EAX through plain `ret`. EDX retains the index and ECX retains the table pointer. It writes no memory, uses no x87 and has no callees. `build-1855.log` also requests the same VA under `callee_004205e0(void)` (Run1647) and `callee_004205e0(unsigned int x8)` (Run1651); those separate mangled names are not defined by this packet (the body takes and reads no arguments).

## State ownership

Owner declarations are in [startup_layer_004205e0_1867_owner.hpp](startup_layer_004205e0_1867_owner.hpp). No canonical `porsche/` declaration exists for this VA; the requested run-local spelling is retained. Both data cells are reused from existing owners:

- `0060c818`: Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, a 12-byte `{begin,end,capacity_end}` header; admitted SECT4 owner; reused by Run1613/1672/1740/1854/1861). Recorded Ghidra identity conflicts (Run179/Run1854): `int*` vs `undefined4*` vs `undefined4` views; the canonical C++ owner is `SimVector12_813*`. No competing C++ owner.
- `0060c95c`: Run242 owner `DAT_0060c95c` (`std::int32_t` storage; unsigned view bound through `/alternatename`; reused by Run1613/1672/1740/1854/1861). Recorded Ghidra identity conflict: `int` vs `undefined4`; one C++ owner `DAT_0060c95c`.

No new data owner or competing C++ provider/definition exists in the registry or any run/source for this body.

- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), [relocation table](relocation_table.inc), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004205e0-1867/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`vector-header-field`, `index-cell-constant`, `scale-shift`, `element-index-plus4`, `return-bias`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena containing one vector header and three distinct tables of eight distinct dwords each, index `scenario % 4` cycling over 0..3, and varied incoming EAX/EDX/ECX and two live 80-bit x87 registers. Each case resets the arena and both globals between original and C++ invocations, verifies both raw absolute operands are `0060c818` and `0060c95c` before patching, and compares the whole arena, both globals, ordered log (empty), EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. Both data cells already have named owners; no new data owner is needed and no competing C++ owner exists (Ghidra identity conflicts are recorded above). `build-1855.log` baseline: 372 unresolved names / 505 references (366 function-named symbols including four without VAs, 6 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs (277 NO-PROVIDER lines including 10 not in the automatic index) before these four packets, 263 automatic-index VAs if only these four are applied. No startup or gameplay acceptance.
