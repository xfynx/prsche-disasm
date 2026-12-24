# Run1919: startup layer 004fbf30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 60-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 60-byte body at `004fbf30..004fbf6b` (automatic-index extent `body_bytes=60`, checked against the SHA-checked file-backed PE bytes `a1001d6900535633c98b308b40042bc657c1f80285c07e178b7c24108bd68b1a0fbf1b3bdf740e4183c2043bc87cef8b065f5e5bc38b048e5f5e5bc3`, body hash `c1c436b5ebba3da867eef6e53d13d82deebbf97adb554cf8b3e139dd294f4a8c`), the requested `?startup_vtable_callee_004fbf30@porsche@@YAHH@Z` (`int __cdecl porsche::startup_vtable_callee_004fbf30(int)`). Thirty-one instructions with two plain `ret` exits (`004fbf64` fallback, `004fbf6b` found). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. [Scope evidence](scope-evidence.json) pins all instructions, the body hash, both exits and one relocation: absolute global `00691d00` at offset `0x001` (bound to `data_00691d00`). `dumpbin /symbols` confirms exact `?startup_vtable_callee_004fbf30@porsche@@YAHH@Z` in both `/Od` and `/O2` body objects, plus exact undefined data symbol `?data_00691d00@porsche@@3PAXA`. [Relocation table](relocation_table.inc) patches the cell.

## Recovered behavior

A one-argument cdecl leaf with a plain `ret` (caller cleans the dword argument). It loads header pointer `data_00691d00`, loads vector begin `[header+0]` into ESI and end `[header+4]` into EAX, then computes signed count `(end-begin)>>2`. If count <= 0 it returns dword `[begin]` (the first item pointer). Otherwise it loads signed argument `[esp+0x10]` (after saving EBX/ESI/EDI) into EDI and scans `i=0..count-1`: loads item pointer `[begin+i*4]`, sign-extends word `[item]` into EBX, and on equality returns the matching dword `[begin+i*4]`; if no item matches it returns dword `[begin]` (the first item pointer). It saves/restores EBX, ESI and EDI, writes no memory, calls nothing and leaves x87 state unchanged. The requested declaration has `int` return ABI; on x86 the returned dword is the same EAX register and is pointer-valued (the caller at `00439c60` consumes it as the format item pointer+8). Keeping the requested `YAHH@Z` mangling preserves the exact link name without changing the register contract.

## State ownership

Owner declarations are in [startup_layer_004fbf30_1919_owner.hpp](startup_layer_004fbf30_1919_owner.hpp).

- `00691d00`: no canonical `porsche/` or prior run declaration exists; new loader-zero owner `void* data_00691d00` (4-byte pointer cell in `.data` BSS beyond the file-backed raw `0x1c000` bytes; loader writes zero, no file bytes; the fixture asserts production BSS zero before scenarios). It points to a 12-byte vector header `{begin +0, end +4, capacity_end +8}`; this body reads begin/end. **Data-cell identity conflict recorded** (Ghidra `globals.jsonl` Run179, `Global::DAT_00691d00`, `conflict=True`): `int*` for consumers `004fb750`, `004fba80`, `004fbc10`, `004fbf70` versus `undefined4*` for `004fbf30`, `004fc0b0`. All are the same 4-byte pointer storage at the same address; `004fb750` writes the allocated header pointer into it. Chosen neutral storage is `void*`; no competing C++ owner exists.
- No unowned callee (the body has no calls) and no other data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004fbf30-1919/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`count-zero`, `arg-stack-offset`, `dword-item-id`, `zero-extend-item-id`, `match-jump-invert`, `initial-index-one`, `found-return-first`, `fallback-return-second`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, a 12-byte header, 16 valid item pointers with distinct positive and negative int16 identifiers and nonzero upper words, and found index 0, found index >0, no-match and count -1/0..5 cases. The fixture asserts loader-zero BSS and the raw operand `00691d00`, checks the exact expected item pointer in EAX, and resets arena and global cell between original and C++ invocations before comparing whole arena, global cell, return registers EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers (including EBX/ESI/EDI restoration).

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callee. One new loader-zero data-cell owner is declared (`data_00691d00` `void*`) with the recorded Ghidra identity conflict documented above; no startup or gameplay acceptance.
