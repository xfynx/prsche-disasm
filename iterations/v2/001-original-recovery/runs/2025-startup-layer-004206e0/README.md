# Run2025: startup layer 004206e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 20-byte body at `004206e0..004206f3` (automatic-index `body_bytes=20`, checked against the SHA-checked file-backed PE bytes `8b4424048b4c2408a340c86000890d44c86000c3`; 5 instructions, body hash `4ab925a62d192cf7902d1314eb8cbd6cf3568e3512582d93daf4358e4b82dadb`, one plain `ret` exit at `004206f3`), the requested `?sink_004206e0@porsche@@YAXII@Z` (`void __cdecl porsche::sink_004206e0(unsigned int, unsigned int)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1790 only declares and calls it; Run1838 reads its two cells), and unresolved in `build-1969.log` (`startup_layer_00430870_1790.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all five instructions, the body hash, two absolute data relocations (`+0x009` to `0060c840`, `+0x00f` to `0060c844`), zero direct calls and the single `ret` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_004206e0@porsche@@YAXII@Z` in both the `/Od` and `/O2` body objects; ABI correction: none. The caller declaration in Run1790's `startup_layer_00430870_1790_owner.hpp` (`void __cdecl sink_004206e0(std::uint32_t a1, std::uint32_t a2);`) already matches this exact symbol and needs no alignment.

## Recovered behavior

`void __cdecl sink_004206e0(unsigned int a1, unsigned int a2)`: loads EAX from caller-cleaned stack slot `[esp+4]` (`a1`) and ECX from `[esp+8]` (`a2`), stores EAX into dword cell `0060c840` (`data_0060c840`), stores ECX into dword cell `0060c844` (`data_0060c844`), and returns with plain `ret` (caller cleans the 8 stack bytes). It writes no other memory, reads no other absolute data and uses no x87 state. On return EAX contains `a1` and ECX contains `a2`; EDX and nonvolatile registers are unchanged. No callees.

## State ownership

Owner declarations are in [startup_layer_004206e0_2025_owner.hpp](startup_layer_004206e0_2025_owner.hpp). No canonical `porsche/` declaration exists for this VA or its two cells.

Existing data-cell owners reused (no canonical `porsche/` header): `0060c840` `data_0060c840` (`std::uint32_t`) and `0060c844` `data_0060c844` (`std::uint32_t`), declared in Run1838's `startup_layer_00420b90_1838.hpp`/owner header and defined with loader-zero values in Run1875's `startup_data_corrected.cpp`. The fixture definitions are proof-only transport.

**Data-cell identity conflict recorded** (Run1838 owner header, from Run179/Run184): Ghidra reports `DAT_0060c840` and `DAT_0060c844` as `int` for consumer `0041fed0` and as `undefined4` for consumers `0041fb40` and `00420b90`, so Run184 excluded both globals as `conflicting_global_identity`. Both spellings are 4-byte storage at the same addresses; this packet uses the Run1838/Run1875 `data_0060c840`/`data_0060c844` `uint32` spelling and adds no competing definition. No other conflict was found. No unowned direct callees, so admission of this body alone exposes no callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004206e0-2025/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`arg1-load`, `arg2-load`, `cell1-target`, `cell2-target`, `cell1-source`, `cell2-source`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill (untouched), distinct `a1`/`a2` stack arguments, pre-populated non-zero values in both dword cells before each invocation, varied input EAX/ECX/EDX, and raw-dword identity checks of both immediates before patching `+0x009`/`+0x00f` to the fixture cells. The fixture pushes `a2` then `a1` (cdecl) and cleans 8 bytes with `add esp, 8`; each case resets the arena, both cells, arguments and input registers between original and C++ invocations and compares both dword cells, the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture also asserts the production loader-zero values of both cells before any scenario.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 6 material controls; no failed attempts and no controls dropped.

## Admission

No unowned direct callees. Existing owners reused for `0060c840`/`0060c844`; identity conflict documented above, no competing definition added. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-1969.log` (concurrent workers active): **187 unresolved automatic-index function VAs remaining excluding the four host-ineligible 3DNow!/mid-function VAs (191 including them)**; this packet closes `004206e0`.
