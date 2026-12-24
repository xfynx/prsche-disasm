# Run1915: startup layer 00414d30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 49-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 49-byte body at `00414d30..00414d61` (automatic-index extent 49 bytes, body hash `6a344230905e2bd1c5329da6211b63d956a3d83558ef45c5cffc720701964e63`, SHA-checked against the file-backed PE bytes `53 8b 5c 24 08 57 33 ff 8b 43 04 85 c0 7e 1f 56 8d 73 0c 8b 06 85 c0 74 09 8b 4e 04 51 ff d0 83 c4 04 8b 43 04 47 83 c6 10 3b f8 7c e6 5e 5f 5b c3`), the requested `?sink_00414d30@porsche@@YAIPAX@Z` (`unsigned int __cdecl porsche::sink_00414d30(void*)`). Twenty-five instructions, one plain `ret` at `00414d60`; body hash and extent match the raw PE. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1668 only declares it as an unowned callee), and unresolved in `build-1855.log` and `build-1876.log`. No 3DNow!, no external handler jump, no direct calls and no x87 use. The single indirect `call eax` targets the runtime function-pointer slot at `[table+0xc+i*0x10]`; it is not a static callee relocation. `dumpbin /symbols` confirms the exact requested symbol `?sink_00414d30@porsche@@YAIPAX@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 25 instructions, body hash, internal branch labels and exits; there are no absolute data relocations. [Relocation table](relocation_table.inc) is empty. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

A cdecl routine taking one table pointer argument on the stack and returning with plain `ret`. It saves EBX/EDI/ESI, reads `count = *(int32*)(table+4)`, and if `count <= 0` returns `count` in EAX. Otherwise it iterates `i = 0 .. count-1` over 0x10-byte entries starting at `table+0xc`: for each entry with non-null dword `+0x00`, it pushes the dword at `+0x04` and calls the function pointer with that one cdecl argument, then cleans the pushed argument (`add esp,4`); null entries are skipped. After each entry it reloads `count` into EAX, increments `i`, advances the entry pointer by 0x10, and continues while `i < count`. It returns `count` in EAX, writes no memory and leaves x87 state unchanged (ECX is scratch).

## State ownership

Owner declarations are in [startup_layer_00414d30_1915_owner.hpp](startup_layer_00414d30_1915_owner.hpp). No canonical `porsche/` declaration exists for this body. No absolute data cells are referenced; the table, entries and callback argument are caller-supplied arena memory. No data-cell owner conflicts.

Unowned callees admission would expose: none as a named/static callee symbol (the sole call is an indirect `call eax` through a runtime function-pointer slot, so no link-time unresolved function VA is created). The fixture binds non-null slots to a cdecl logging stub that appends each argument through the `word()` log.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00414d30-1915/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`skip-call`, `call-arg-offset`, `push-index`, `inc-step`, `init-index`, `compare-order`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic LCG arena with counts cycling `0..5`, 0x10-stride entries mixing null and logging-stub slots, distinct entry arguments and distinct `+0x08` words. Each case resets the arena and ordered log between original and C++ invocations, clears stack below, passes the cdecl table pointer, and compares the ordered log with arguments, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all six material controls; no failed attempts and no dropped controls.

## Admission

No unowned named callees and no data cells/owners. Live-tree snapshot at handoff (`scan-unprovided-1920.py` on `build-1877.log`): 325 unresolved function VAs, 316 in the automatic index, 127 provided by live-tree scan, 189 remaining unprovided (185 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
