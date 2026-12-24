# Run1931: startup layer 0042a360

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 001: PASS, 10 mutations detected.

One 25-byte body at `0042a360..0042a378` (index extent `body_bytes=25`, checked against the SHA-checked file-backed PE bytes; body hash `89807e3b6b01e946cff268227e21c57d0889586636d6d1881a612b24cf92b30c`), the requested `?callee_0042a360@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::callee_0042a360(void*, void*, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are Run1647/Run1774/Run1702 call sites and transport-only declarations), and unresolved in `build-1878.log`. No 3DNow!, no branch, no external-handler jump and no x87 use; the single exit is `ret 4`. `dumpbin /symbols` confirms `?callee_0042a360@porsche@@YIXPAX0I@Z` in both `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`). [Scope evidence](scope-evidence.json) pins all 6 instructions, the body hash and zero relocations; [relocation table](relocation_table.inc) has no patches.

## Recovered behavior

`void __fastcall callee_0042a360(void* self, void* unused_edx, unsigned int arg)`: ECX is the receiver, EDX is ignored, and the single stack dword is consumed by `ret 4`. The body copies ECX to EAX (`self`), loads only the arg low byte into CL (`mov cl, [esp+4]`), writes that byte to `[self+8]`, writes dword zero to `[self+0xc]`, writes the literal vtable value `0x5b2d0c` to `[self]`, and returns `self` in EAX. It writes no other memory and touches no x87 state.

## State ownership

No data cells and no callees are referenced, and no data-cell owner conflicts exist. The vtable value `0x5b2d0c` is an immediate literal stored into the object; Ghidra `Global::PTR_LAB_005b2d0c` conflict=false (4-byte `undefined*`, consumers `0042a360` and `0042a3a0`), with no C++ data owner found, so it is left as the original literal and no data cell is created.

**Naming conflict recorded (not silently merged):** `build-1878.log` lists two unresolved spellings at the same VA with the same ABI: `?callee_0042a360@porsche@@YIXPAX0I@Z` (Run1647/Run1774; this packet's requested symbol) and `?sink_0042a360@porsche@@YIXPAX0I@Z` (Run1702). This packet defines only the requested `callee_0042a360` spelling; the `sink_0042a360` spelling remains a separate caller requirement at the same VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042a360-1931/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self placements, scenario-varying EDX/EAX inputs and arg values covering low bytes `0, 1, 2, 0x7f, 0x80, 0xff, 0x10, 0x55, 0xaa, 0xfe, 0x7f, 0x33, 0xcc, 0x40, 0xbf, 0x5a` while upper arg bytes are nonzero. Each case resets the arena between original and C++ invocations and compares the whole arena, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Because the body is fastcall with `ret 4`, the fixture pushes one arg and does not clean it itself, so plain-`ret` unwind mutations surface as stack divergence.

## Failed attempts and dropped controls

Attempt 001 passed all 10 material controls (`field-byte-offset`, `field-byte-value`, `arg-high-byte`, `arg-wide-load`, `field-dword-offset`, `field-dword-value`, `field-dword-width`, `vtable-literal`, `receiver-save-reg`, `stack-unwind`). No failed attempts and no dropped controls.

## Admission

Closes the requested `callee_0042a360` spelling (Run1647/Run1774). No calls and no data cells are introduced, so admission exposes no unowned function boundaries and no data-cell conflicts. The separate `sink_0042a360` spelling from Run1702 at the same VA remains recorded above. No startup or gameplay acceptance.
