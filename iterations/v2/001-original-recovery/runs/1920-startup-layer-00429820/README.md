# Run1920: startup layer 00429820

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 7-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 7-byte body at `00429820..00429827` (automatic-index extent `body_bytes=7`, SHA-checked against the file-backed PE bytes `ff 81 40 01 00 00 c3`, body hash `31eb72bd5fc8133213635af2be96fc8d58f39ec09f6143b3f763c3caa08fd17c`), the requested `?sink_00429820@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00429820(void*, void*)`). Two instructions ending at the plain `ret` at `00429826`; nine `0x90` pad bytes follow to the next indexed body at `00429830`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect call, no internal branch, no relocations, no calls and no data cells. [Scope evidence](scope-evidence.json) pins both instructions, the body hash and the single `ret` exit. [Relocation table](relocation_table.inc) is empty. `dumpbin /symbols` confirms the exact symbol `?sink_00429820@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects.

## Recovered behavior

A fastcall receiver leaf: ECX is the receiver (`self`), EDX is ignored, there are no stack arguments, the epilogue is a plain `ret`, and the return type is void. The single instruction `inc dword ptr [ecx + 0x140]` increments the 32-bit field at `self+0x140` wrapping modulo 2^32. It reads no absolute data cells, calls no callees and does not touch x87 state.

## State ownership

Owner declarations are in [startup_layer_00429820_1920_owner.hpp](startup_layer_00429820_1920_owner.hpp). No canonical `porsche/` declaration exists for this VA or body. No data cells, no new data owners, no data-cell owner conflicts and no unowned direct callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00429820-1920/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `dec-instead-inc`, `increment-by-two`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill, a rotating receiver pointer into the arena, and field `+0x140` values sweeping zero, one, `0xffffffff`, `0x7fffffff`, `0x80000000`, `0xfffffffe`, `0x12345678` and `0xdeadbeef`. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, the ordered call log (empty), return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all four material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees; no data cells and no data-cell owner conflicts. `build-1877.log` baseline: 455 unresolved references / 348 unresolved names, including 325 unique function VAs (316 in the automatic index). Live-tree scan at handoff (2026-12-24 13:21:49) found real definitions for 131 of the 316 automatic-index VAs including these four, leaving **185 unprovided** (181 excluding the four ineligible 3DNow!/mid-function VAs; concurrent workers still active). No startup or gameplay acceptance.
