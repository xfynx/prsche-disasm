# Run2074: startup layer 00420680

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport; [supplement](original-index-supplement.jsonl) records the unindexed raw-PE CFG. Attempt 001: PASS, 7 mutations detected.

One 20-byte body at `00420680..00420693` (5 instructions, body hash `6c93b20018690445622de2b3c8ad4c09602d3103d0f8b56bcb4454b5981bbf27`, SHA-checked file-backed PE bytes `8b4424048b4c2408a330c86000890d34c86000c3`), followed by 12 bytes of `0x90` padding through `0042069f`. The body is absent from the automatic Ghidra `functions.jsonl`, `manual-functions.jsonl` and supplemental coverage, so `gen-body` was run with `--supplement original-index-supplement.jsonl`; linear decode is exact (no bad bytes, no branches, no calls), giving the complete CFG unchanged by a conventional entry. No main-index entry overlaps or lies inside the body (nearest indexed entries are `00420640` and `004206e0` for the four `0060c8xx` bodies, and `004206e0`/`00420720` for `00420700`). The body is address-taken by `push 0x00420680` at `0042e52a` in caller `0042e510` (Run1621) and is unprovided: absent from `source/recovered/functions.json`, with no definition in `source/recovered` or `runs/*/*.cpp` (only caller declarations, fixture stubs and call-site relocations exist). No 3DNow!, no external handler jump, no mid-function entry.

The build-2036/build-2041 unresolved spelling `?sink_00420680@porsche@@YGIXZ` (`unsigned int __stdcall(void)`) does not match the body: the 20 bytes consume two cdecl stack arguments, clean no stack bytes and end in plain `ret`, leaving `EAX=a1`. The recovered declaration is `unsigned int __cdecl sink_00420680(unsigned int a1, unsigned int a2)`; `dumpbin /symbols` confirms the exact emitted symbol `?sink_00420680@porsche@@YAIII@Z` in both `/Od` and `/O2` body objects. We keep the observable return `EAX=a1` as `unsigned int` (the fixture compares EAX) rather than void: the body deterministically returns `a1`, matching the requested corrected ABI; sibling setter bodies Run2025 (`004206e0`) and Runs1744/1869/1870 (`00420780`/`004207a0`/`004207e0`) used `void __cdecl(unsigned int,unsigned int)`, noted here as the family precedent. [Scope evidence](scope-evidence.json) pins all five instructions, the body hash, two absolute data relocations at `+0x009` (`0060c830`) and `+0x00f` (`0060c834`), zero direct calls and the single `ret` exit at `00420693`.

## Recovered behavior

`unsigned int __cdecl sink_00420680(unsigned int a1, unsigned int a2)`: loads `EAX` from caller-cleaned `[esp+4]` (`a1`) and `ECX` from `[esp+8]` (`a2`), stores `EAX` into dword cell `0060c830` (`data_0060c830`) and `ECX` into dword cell `0060c834` (`data_0060c834`), then returns with plain `ret` (caller cleans the 8 stack bytes). It writes no other memory, reads no other absolute data, makes no calls, has no branches and does not touch x87 state. On return `EAX=a1` and `ECX=a2`; `EDX` and nonvolatile registers are unchanged.

## State ownership

Owner declarations are in [startup_layer_00420680_2074_owner.hpp](startup_layer_00420680_2074_owner.hpp). No canonical `porsche/` declaration exists for this VA or its two cells.

Existing data-cell owners reused (no competing definition added): `0060c830` `data_0060c830` (`std::uint32_t`) and `0060c834` `data_0060c834` (`std::uint32_t`), declared run-locally in Run1825's generated header/owner header and defined with loader-zero values in Run1846's `startup_data_corrected.cpp` (Run1846 for `0060c828..0060c83c`, Run1875 for `0060c880..0060c88c`). The fixture definitions are proof-only transport.

**Data-cell identity conflict recorded** (Run179/Run184): Ghidra reports both `DAT_0060c830` and `DAT_0060c834` as `int` for one consumer set and `undefined4` for another, so Run184 excluded both globals as `conflicting_global_identity`. Both spellings are 4-byte storage at the same addresses; this packet reuses the Run1846 uint32 owner and adds no competing definition. No other owner conflict was found. No unowned direct callees (no call instructions), so admission of this body alone exposes no callee.

## Caller alignment required (recorded, not applied)

The caller declarations and fixture stubs still use the mismatched zero-argument stdcall spelling and must be aligned and re-proved separately:

- Run1621 (`0042e510`): `startup_layer_0042e510_1621.hpp`: `unsigned int __stdcall sink_00420680();` -> `unsigned int __cdecl sink_00420680(unsigned int a1, unsigned int a2);`; `native-fixture.cpp.in:84`: `__declspec(naked) unsigned int __stdcall sink_00420680() {` -> `__declspec(naked) unsigned int __cdecl sink_00420680(unsigned int a1, unsigned int a2) {`. The call site `push offset sink_00420680` and `relocation_table.inc` reference need no text change; recompile and re-prove that caller batch in a fresh attempt.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420680-2074/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`arg1-load`, `arg2-load`, `cell1-target`, `cell2-target`, `cell1-source`, `cell2-source`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic untouched arena fill, distinct `a1`/`a2` stack arguments, pre-populated non-zero values in both dword cells before each invocation, varied incoming EAX/ECX/EDX, and raw-dword identity checks of both immediates before patching `+0x009`/`+0x00f` to the fixture cells. The fixture pushes `a2` then `a1` (cdecl) and cleans 8 bytes with `add esp, 8`; each case resets the arena, both cells, arguments and input registers between original and C++ invocations and compares both dword cells, the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture asserts the production loader-zero values of both cells before any scenario. Compile logs contain only the same C4100 unused-parameter warnings seen in Run2025.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 7 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees. Existing owners reused for `0060c830`/`0060c834`; identity conflict documented above, no competing definition added. Caller alignment in Run1621 is required and must be re-proved separately. No registry update, commit or push; no startup or gameplay acceptance.
