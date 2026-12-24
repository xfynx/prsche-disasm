# Run1790: startup layer 00430870

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 513-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 20 mutations detected.

One 513-byte body at `00430870..00430a70` (body hash `270092ad7a401d7e323332b3455d1b9a51f5696891a4623d2bb7546cae548443`), the requested `?sink_00430870@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::sink_00430870(void*, void*, unsigned int, unsigned int)`). The automatic-index extent (513 bytes) matches the SHA-checked file-backed PE bytes: 182 instructions, the single exit `ret 8` at `00430a6e`, followed by `0x90` padding; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, 18 direct-call relocations and no data relocations; nine indirect `call dword ptr [vtable+0xc]` calls are fixture-served. [Relocation table](relocation_table.inc) lists all patch offsets.

## Recovered behavior

A fastcall update step: ECX is the receiver (`esi`), EDX is ignored, two stack dwords (`a1`, `a2`) are consumed by `ret 8`, and the body returns no value. It forwards `(a1, a2)` to the cdecl pair setter `004206e0`, reads the 64-bit pair produced by `00420b90` into `edi:ebx`, and calls `004342e0(self, edi, ebx)`.

It then runs six consecutive measure-and-notify blocks. Each block calls the owned pair getter `00420860` (`EDX:EAX`) and the cdecl word getter `004205a0` (`EAX`), derives an argument pair from those results and the saved `edi:ebx` pair (including signed division by the `0x66666667` magic constant with shift/sign correction), and invokes `[vtable+0xc]` on a distinct receiver sub-object with `self` in ECX and two stack arguments (ret 8):

1. object `[receiver+0xc4]` with `(004205a0()+edi, ebx)`;
2. object `[receiver+0xd8]` with `(edi + low860 - 004205a0(), ebx)`;
3. object `[receiver+0xc8]` with `(004205a0()+edi, ebx + signed_high860/5)`;
4. object `[receiver+0xdc]` with `(low860 + edi - 004205a0(), ebx + signed_high860/5)`;
5. object `[receiver+0xcc]` with `(004205a0()+edi, ebx + signed(2*high860)/5)`;
6. object `[receiver+0xe0]` with `(low860 + edi - 004205a0(), ebx + signed(2*high860)/5)`.

Finally it performs three helper-dispatch blocks: `0042ffb0(self, ptr, 3, edi, ebx)` then virtual call on `[receiver+0xd0]` with the two dwords written at `ptr`; `00430080(self, ptr, 3, edi, ebx)` then virtual call on `[receiver+0xe4]`; and `0042ffb0(self, ptr, 4, edi, ebx)` then virtual call on `[receiver+0xd4]`. Each helper returns the stack-local pointer after filling two dwords. The epilogue pops `edi`, `esi`, `ebp`, `ebx`, discards the 8-byte local frame and executes `ret 8`.

## State ownership

Owner declarations are in [startup_layer_00430870_1790_owner.hpp](startup_layer_00430870_1790_owner.hpp). The body references no absolute data cells; its state is the receiver object, its nine sub-object pointers at `+0xc4/+0xc8/+0xcc/+0xd0/+0xd4/+0xd8/+0xdc/+0xe0/+0xe4`, and the shared `+0xc` vtable slot.

- Provided/owned callee reused: `00420860` `sink_00420860` (`unsigned __int64 __cdecl()`, Run1752).
- Existing unowned boundary names reused (no provider anywhere): `004205a0` `sink_004205a0` (`unsigned int __cdecl()`), `00420b90` `sink_00420b90` (`unsigned __int64 __cdecl()`, Run1705 spelling), `004342e0` `sink_004342e0` (`void __fastcall(void*, void*, uint32, uint32)`, ret 8; Run1670/Run1687 spelling).
- New unowned callees with transport-only declarations: `004206e0` `sink_004206e0` (`void __cdecl(uint32, uint32)`, caller cleans 8), `0042ffb0` `sink_0042ffb0` and `00430080` `sink_00430080` (`void* __fastcall(void*, void*, uint32, uint32, uint32, uint32)`, ret 0x10, return stack arg 1 after filling two dwords). Their exact original bodies are not recovered here; the fixture defines deterministic logging stubs.
- Indirect boundary: nine `[vtable+0xc]` calls are served by one fixture vtable slot with `unsigned int __fastcall(void*, void*, uint32, uint32)` (ret 8). No fixed direct boundary is claimed for the virtual slots.

No canonical `porsche/` declarations exist for these callees and no data-cell owner conflicts arise (zero data relocations).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-00430870-1790/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`second-arg-load`, `first-call-arg-order`, `first-pair-swap`, `register-sink-self`, `first-virtual-subobject`, `first-virtual-addend`, `second-block-subtract`, `second-virtual-subobject`, `third-virtual-subobject`, `third-divisor-shift`, `fourth-subtract`, `fifth-double-input`, `fifth-virtual-subobject`, `sixth-double-input`, `seventh-helper-selector`, `seventh-result-low`, `eighth-helper-selector`, `eighth-virtual-subobject`, `ninth-helper-selector`, `epilogue-ret`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-periodic arena fills, distinct sub-object pointers and shared vtable, varied arguments and callee results. Each case resets the arena, fixture state and ordered log, then compares the whole arena, pair state, ordered call log with arguments and results, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 failed before execution at `raw data operand` in the fixture because the empty `kDataPatches` sentinel `{0,0,nullptr}` was not skipped; the guard was added. Attempts 002-003 crashed with an access violation at the eighth virtual block because the fixture omitted the receiver `+0xe4` sub-object pointer and nine-sub-object initialization; that was fixed. Attempt 004 passed both variants but the `seventh-helper-subobject` control was non-material: changing block 7's `[self+0xd0]` vtable load to `[self+0xd4]` observed the same fixture vtable while the virtual receiver still came from `+0xd0`, so it was dropped from the config; attempt 005 passed the remaining 20/20 material controls. No other anchors were dropped.

## Admission

Unowned direct callees admission would expose six distinct unowned names: `004206e0`, `004205a0`, `00420b90`, `004342e0`, `0042ffb0`, `00430080` (`00420860` is provided by Run1752). The nine indirect `[vtable+0xc]` dispatches are not fixed direct boundaries. No data cells to expose; no startup or gameplay acceptance.
