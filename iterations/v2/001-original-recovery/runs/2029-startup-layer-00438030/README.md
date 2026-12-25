# Run2029: startup layer 00438030

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 117-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 15 mutations detected.

One 117-byte body at `00438030..004380a4` (automatic-index `body_bytes=117`, checked against the SHA-checked file-backed PE bytes; 46 instructions, body hash `16c1902c0df80ce75b561833a74a06ed544e663c725b8bb4b76a3513b64b613c`, plain `ret` exits at `0043804e` and `004380a4`, followed by `0x90` padding), the requested `?startup_vtable_callee_00438030@porsche@@YIXPAX0@Z` (`void __fastcall porsche::startup_vtable_callee_00438030(void*, void*)`). The `YI` mangling prefix is `void __fastcall` (ECX receiver, EDX unused); the body reads ECX as `self`, ignores EDX, has no stack arguments and returns with plain `ret`, matching the requested symbol and Run1454/Run1458 caller declarations exactly. The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1454/Run1458 only declare and call it), and unresolved in `build-1969.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry and no absolute indirect call. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, four relocations (two absolute data immediately and two direct calls) and both plain `ret` exits; [relocation table](relocation_table.inc) patches both data operands and both call opcodes. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_00438030@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __fastcall startup_vtable_callee_00438030(void* self, void* unused_edx)`:

1. Saves EBX and EDI, sets EDI=ECX (`self`), clears EAX=0 and sets EBX=ECX=`self+0x578`. It scans up to eight 20-byte (`0x14`) records at `self+0x578`: each record's first byte is compared with zero; zero bytes advance the record pointer (`ECX += 0x14`) and index (`EAX`), while the first non-zero first byte (`jne`) jumps to the processing path. If all eight first bytes are zero, the scan exhausts (EAX=8) and returns plainly without touching memory or calling anything.
2. Processing path: reads `end = dword[self+0xb4]`, pushes ESI, loads `i = dword[self+0xb0]`; when `i == end` it skips the loop. For each dword `element = dword[i]`, it pushes `(0, &rtti_car_lod_type_descriptor_005cd680, &rtti_lod_type_descriptor_005cd668, 0, element)` and calls the cdecl canonical `formatter_compare_005a134b(element, 0, &rtti_lod..., &rtti_car_lod..., 0)`, cleaning 0x14 bytes. If the result is non-zero it sets ECX=result and calls the fastcall `callee_0043e120(result, unused_edx)`. It reloads `end = dword[self+0xb4]`, advances ESI by 4, and repeats until ESI equals end.
3. After the list (or when the list is empty), sets EAX=EBX (`self+0x578`), ECX=8 and pops ESI. It executes eight iterations of `byte[EAX]=0; EAX+=0x14; ECX--`, leaving EAX=`self+0x578+8*0x14` (`self+0x618`), then pops EDI and EBX and returns plainly. The body writes only the first byte of the eight `self+0x578+i*0x14` records (only on the processing path); it reads the two list-bound dwords, the list dwords and passes the two RTTI descriptor addresses. No x87 state, no absolute indirect call and no other memory writes.

## State ownership

Owner declarations are in [startup_layer_00438030_2029_owner.hpp](startup_layer_00438030_2029_owner.hpp). No canonical `porsche/` declaration exists for this VA. Run1454/Run1458 callers declare `void __fastcall startup_vtable_callee_00438030(void* self, void* unused);`, which is the exact symbol and ABI; no caller alignment is needed.

Reused canonical callee: `005a134b` `formatter_compare_005a134b` from Run825 `rtti_cast_825.hpp/.cpp` (`std::uint32_t __cdecl(std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t)`), a real admitted provider.

Unowned direct callee admission would expose:
- `0043e120` `callee_0043e120` (`void __fastcall(void* self, void* unused_edx)`, automatic-index body `0043e120..0043e38a`, 619 bytes, Ghidra infers `void __fastcall FUN_0043e120(int)` with ECX receiver; no registry owner and no real non-probe definition found). Declared run-locally and stubbed in the fixture.

New data cells with no prior source owner found (both 8-byte read-only RTTI descriptors with exact PE bytes `f8 18 5c 00 00 00 00 00` = dwords `{0x005c18f8, 0}`):
- `005cd668` `rtti_lod_type_descriptor_005cd668` (Ghidra `R3DLOD::RTTI_Type_Descriptor`; consumers `00438030`, `00438230`, `00439f90`).
- `005cd680` `rtti_car_lod_type_descriptor_005cd680` (Ghidra `R3DCarLOD::RTTI_Type_Descriptor`; consumers `00438030`, `00438230`, `00439f90`).

No competing source owner was found for either descriptor; the Ghidra provisional labels are recorded as conflicts. The receiver object fields (`self+0xb0`, `+0xb4`, `+0x578..+0x617`) are caller-owned memory, not separate data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00438030-2029/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`slot-base`, `slot-stride`, `slot-zero-compare`, `slot-limit`, `end-field`, `begin-field`, `element-load`, `arg1-nonzero`, `rtti-pointer-swap`, `formatter-branch`, `callee-argument`, `list-stride`, `clear-value`, `clear-count`, `clear-stride`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, receiver objects at rotating contents, leading-zero slot counts 0..8 (including all-zero early return and index-7-only nonzero), list counts 0..4 with deterministic elements, non-zero and zero formatter results, and logging stubs for both direct callees. Every scenario resets the whole arena and ordered log between original and C++ invocations, asserts both raw absolute operands and both raw call opcodes/targets, and compares the whole arena, ordered call log with all arguments, endpoint counts, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed with an access violation because the fixture stored the arena-relative offset `0x1000` as the `self` pointer instead of the absolute arena address; the offset was replaced with `arena + 0x1000`.
- Attempt 002 passed the base comparison but the `slot-stride` control was not detected: the fixture originally modelled a single zero slot among non-zero slots, so both the original and mutated scans immediately hit a non-zero byte on most scenarios. The fixture was corrected to model leading-zero counts `0..8` (including the all-zero early-return path), added non-zero 0x10-stride distractor bytes, and retained the control.
- Attempt 003 passed all 160 comparisons and all 15 material controls. No controls were dropped.

## Admission

This packet provides the exact requested `?startup_vtable_callee_00438030@porsche@@YIXPAX0@Z`, closing the `00438030` reference from Run1454/Run1458. Admission would expose one unowned direct callee `0043e120` (`callee_0043e120`, 619 bytes) and add the two new RTTI descriptor cells `005cd668`/`005cd680`; `005a134b` is already provided. No registry update, commit or push; no startup or gameplay acceptance.
