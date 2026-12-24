# Run1916: startup layer 00536df0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 49-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 49-byte body at `00536df0..00536e20` (automatic-index extent `body_bytes=49`, checked against the SHA-checked file-backed PE bytes `8b44240868306e53006a048d54240c8b480883c010515052e816c106008bc883c41485c9740733c0668b4102c383c8ffc3`, body hash `74241e497401e5f0ea4f9bea2f6dd6778f0c32cda27f11e65d7a475d76dc4453`), the requested `?sink_00536df0@porsche@@YAIPAX0@Z` (`unsigned int __cdecl porsche::sink_00536df0(void*, void*)`). Nineteen instructions with two plain `ret` exits (`00536e1c` found, `00536e20` not found). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. [Scope evidence](scope-evidence.json) pins all instructions, the body hash, both exits and two relocations: absolute comparator immediate `00536e30` at offset `0x005` (bound to run-local `compare_00536e30`) and direct call `005a2f23` at call opcode offset `0x018` (bound to canonical `original_binary_search_005a2f23`). `dumpbin /symbols` confirms exact `?sink_00536df0@porsche@@YAIPAX0@Z` in both `/Od` and `/O2` body objects, and the exact undefined symbols `?compare_00536e30@porsche@@YAHPBX0@Z` and `?original_binary_search_005a2f23@porsche@@YAPAXPBXPAXIIP6AH00@Z@Z`. [Relocation table](relocation_table.inc) patches both sites.

## Recovered behavior

A two-argument cdecl leaf. `arg2` is a table descriptor: its `+8` dword is the element count and `+0x10` is the base of 4-byte records. The body calls `original_binary_search_005a2f23(compare=00536e30, width=4, count=[arg2+8], base=arg2+0x10, key=&arg1)` where `&arg1` is the address of the first cdecl parameter slot on the stack (so the comparator sees the low word of the caller's first argument value). On a non-null result it clears EAX, loads zero-extended word `[result+2]` into AX and returns; on null it returns `0xffffffff`. It writes no memory, touches no x87 state, and cleans only the five arguments it pushed for `bsearch` (`add esp,0x14`).

## State ownership

Owner declarations are in [startup_layer_00536df0_1916_owner.hpp](startup_layer_00536df0_1916_owner.hpp).

- `005a2f23`: reused canonical `porsche/window_procedure.hpp` provider `original_binary_search_005a2f23` (`void* __cdecl(const void*,void*,std::uint32_t,std::uint32_t,SearchCompare)`), defined by admitted `source/recovered/Porsche.exe/window_procedure.cpp`, registry status `native-differential-verified`.
- `00536e30`: unowned function-pointer boundary. Ghidra's automatic index only labels it `LAB_00536e30` (1-byte undefined): decoded from SHA-checked raw PE bytes `00536e30..00536e44` (20B) it is a cdecl comparator `mov ecx,[esp+4]; xor eax,eax; xor edx,edx; mov ax,[ecx]; mov ecx,[esp+8]; mov dx,[ecx]; sub eax,edx; ret` returning the zero-extended low-word difference. No existing C++ declaration/owner; this packet declares run-local `int __cdecl compare_00536e30(const void*,const void*)`. It is passed to `bsearch`, not called directly by this body. Admission would expose it as a new undefined function symbol for unindexed VA `00536e30`.
- Recorded data-cell identity: `Global::LAB_00536e30` in Ghidra `globals.jsonl` (Run179), `conflict=false`, type `undefined`, 1-byte storage at `00536e30`, sole consumer `00536df0`. That label view is the omitted comparator code, not a data cell; no data storage owner is created and no competing data-cell owner exists. No other data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00536df0-1916/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`bsearch-size`, `count-field-offset`, `base-offset`, `key-stack-offset`, `found-word-offset`, `zero-extend`, `not-found-constant`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena and a 4-byte-record table (0..8 records, found and absent keys, varied count/base offsets and record values distinct from IDs). The fixture logs every bsearch call (full key dword, base arena offset, count, width, comparator identity) and every comparator call (marker and both words), asserts the raw absolute comparator operand `00536e30` and raw call displacement to `005a2f23` before patching, resets arena, globals and ordered log between original and C++ invocations, and compares the whole arena, ordered log, return registers EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Search stub guards `count > 64` so the count-offset control diverges through the log instead of looping.

## Failed attempts and dropped controls

None: attempt 001 passed with all seven material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callee (`005a2f23` is provided). Unowned function-pointer boundary exposed by admission: `00536e30` (`compare_00536e30`, unindexed 20-byte comparator). No new data-cell owner; the sole recorded Ghidra identity is the label-only code view. No startup or gameplay acceptance.
