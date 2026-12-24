# Run1918: startup layer 0051ae80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 59-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 59-byte body at `0051ae80..0051aeba` (automatic-index extent `body_bytes=59`, checked against the SHA-checked file-backed PE bytes `8b15d0c8690033c0568b35ccc8690085d27e178d8ee800000066833900740f4081c1f00000003bc27cef8bc65ec38d04408d0480c1e00403c65ec3`, body hash `2a4c56eabc739eea896fad8e7e0873db9d6b43e62da5f91b410f48d4425212f0`), the requested `?startup_vtable_callee_0051ae80@porsche@@YAPAXXZ` (`void* __cdecl porsche::startup_vtable_callee_0051ae80(void)`). Twenty-two instructions with two plain `ret` exits (`0051aead` count<=0/none found, `0051aeba` found). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. [Scope evidence](scope-evidence.json) pins all instructions, the body hash, both exits and two absolute data relocations: `0069c8d0` at offset `0x002` (bound to `data_0069c8d0`) and `0069c8cc` at offset `0x00b` (bound to `data_0069c8cc`). `dumpbin /symbols` confirms exact `?startup_vtable_callee_0051ae80@porsche@@YAPAXXZ` in both `/Od` and `/O2` body objects, plus exact undefined data symbols `?data_0069c8cc@porsche@@3PAXA` and `?data_0069c8d0@porsche@@3HA`. [Relocation table](relocation_table.inc) patches both cells.

## Recovered behavior

A no-argument cdecl getter with EAX pointer result and plain `ret`. It loads signed count `data_0069c8d0` into EDX and base pointer `data_0069c8cc` into ESI (pushing/restoring ESI). If count <= 0 (`test edx,edx; jle`) it returns base. Otherwise it scans index `i = 0..count-1` over 0xf0-byte records, testing word `[base + 0xe8 + i*0xf0]`; the first zero returns `base + i*0xf0` (computed as `((i*3)*5)<<4`), and if no word is zero it returns base. It writes no memory, calls nothing and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_0051ae80_1918_owner.hpp](startup_layer_0051ae80_1918_owner.hpp).

- No canonical `porsche/` or prior run declaration exists for `0069c8cc` or `0069c8d0`; both are new loader-zero owners (`.data` VAs `0x0069c8cc`/`0x0069c8d0` lie beyond the file-backed raw `0x1c000` bytes, so the loader writes zero and there are no file bytes). The fixture asserts production BSS is zero before scenarios.
- `0069c8cc`: new owner `void* data_0069c8cc` (4-byte pointer cell). **Data-cell identity conflict recorded** (Ghidra `globals.jsonl` Run179, `Global::DAT_0069c8cc`, `conflict=True`): `int` for many consumers including `0051ae80` versus `undefined4*` for `0051a760` versus `undefined4` for `0051aba0`/`0051ac60`. Evidence: `0051a760` stores the allocated buffer pointer `[0069c8e8]` into this cell; `0051a8f0` adds `0xf0`-strided offsets and reads word `[eax+8]`; `0051ae80` reads it as the base pointer. Chosen storage shape is neutral `void*`; no competing C++ owner exists.
- `0069c8d0`: new owner `std::int32_t data_0069c8d0` (4-byte count cell). **Data-cell identity conflict recorded** (`Global::DAT_0069c8d0`, `conflict=True`): `int` for many consumers versus `uint` for `0051a760`/`0051aba0` versus `undefined4` for `0051ac60`. The body tests the cell with signed `jle` and signed `jl`, so `int32` is chosen; no competing C++ owner exists.
- No unowned callee (the body has no calls). The body does not reference any other data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0051ae80-1918/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`count-zero`, `base-offset`, `check-offset`, `compare-constant`, `found-jump`, `stride`, `found-scale`, `fallback-return`, `fallback-restore-esi`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios covering count -1..5, found index 0, found index >0, no-zero-word fallback, varied base offsets and a nonzero-patterned scan span with only the designated `+0xe8` word zeroed. The fixture asserts the loader-zero BSS initial state, both raw absolute operands `0069c8cc`/`0069c8d0`, the exact expected selector result, and unchanged global cells; it resets arena and both globals between original and C++ invocations and compares the whole arena, both globals, return registers EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all nine material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callee. Two new loader-zero data-cell owners are declared (`data_0069c8cc` `void*`, `data_0069c8d0` `int32`) with every recorded Ghidra identity conflict documented above; no startup or gameplay acceptance.
