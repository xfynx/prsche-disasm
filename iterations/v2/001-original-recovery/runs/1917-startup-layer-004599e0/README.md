# Run1917: startup layer 004599e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 53-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 53-byte body at `004599e0..00459a14` (automatic-index extent `body_bytes=53`, checked against the SHA-checked file-backed PE bytes `8b15187e62005633c08bb2040100008d96e80c0000833a00750a4883ea3c85c07df333c08d04408d04808d9486e80c00005e8911c3`, body hash `97173ce66da8b958e8c331280a5ad2662f646e94a76faa05b8efa24d73515594`), the requested `?callee_004599e0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_004599e0(void*, void*)`). Eighteen instructions with one plain `ret` exit at `00459a14`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. [Scope evidence](scope-evidence.json) pins all instructions, the body hash, the exit and one relocation: absolute global `00627e18` at offset `0x002` (bound to canonical `scene_flare_resource_00627e18`). `dumpbin /symbols` confirms exact `?callee_004599e0@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects, plus the exact undefined canonical data symbol `?scene_flare_resource_00627e18@porsche@@3PAXA`. [Relocation table](relocation_table.inc) patches the global operand.

## Recovered behavior

A two-register fastcall leaf with ECX as the output pointer (`self`) and EDX ignored and immediately overwritten. It reads canonical global `00627e18` into EDX, loads `esi = [resource+0x104]` (config pointer), and sets `edx = config+0xce8`. It compares dword `[edx]` to zero: nonzero jumps to the join with `eax=0`; zero decrements EAX to `-1`, subtracts `0x3c` from EDX, tests `eax` and fails the signed `jge` after the first pre-decrement, then clears `eax` again at the fallback. Consequently the loop runs at most once and both paths recompute index 0: `lea eax,[eax+eax*2]; lea eax,[eax+eax*4]; lea edx,[esi+eax*4+0xce8]` always yields `config+0xce8`. It restores ESI and stores `[ECX] = config+0xce8`; plain `ret`, no stack arguments, no x87 use and no other writes.

## State ownership

Owner declarations are in [startup_layer_004599e0_1917_owner.hpp](startup_layer_004599e0_1917_owner.hpp), reusing Run882's canonical [flare_cleanup_slots_882.hpp](../882-flare-cleanup-slots/flare_cleanup_slots_882.hpp).

- `00627e18`: canonical owner `scene_flare_resource_00627e18` (`void*`; Run882 definition, reused by Run885/Run913 scene flare constructor). **Data-cell identity conflict recorded** (Ghidra `globals.jsonl`, Run179 marks `DAT_00627e18` `conflict=True`): `int` for consumers `00459630`, `00459950`, `004599e0`, `00459a20` versus `undefined4` for `00459600`, `0045d800`; all are the same 4-byte pointer-shaped storage at the same address. The canonical C++ owner is `void* scene_flare_resource_00627e18`; no competing C++ owner exists and no new storage is created.
- No unowned callee (the body has no calls) and no other data cell. The fixture defines the other three globals declared by the reused header deterministically for scenario coverage and assert all four cells are unchanged by both invocations.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004599e0-1917/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`config-field-offset`, `config-from-resource`, `result-offset`, `store-offset`, `store-value`, `restore-esi`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, distinct resource/config/alternate config offsets, distinct `+0x100`/`+0x104` pointers, and both zero and nonzero `[config+0xce8]` branch values. The fixture asserts the raw absolute operand `00627e18`, resets arena and all four globals between original and C++ invocations, checks the stored selector equals `config+0xce8`, and compares the whole arena, four globals, return registers EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers (including ESI restoration). No endpoint log exists because the body makes no calls.

## Failed attempts and dropped controls

Attempt 001 is preserved as a failure: the `fallback-index` control changed the fallback `xor eax, eax` to `inc eax`, which is non-material because EAX is `-1` at that point and `inc` restores 0 just like `xor`, leaving the computed index 0 and the stored pointer unchanged; the verifier reported exit 0 for that control. The control was dropped rather than kept. Attempt 002 passed with the six remaining material controls. No other failed attempts or dropped controls.

## Admission

No unowned direct callee and no new data-cell owner. The canonical `00627e18` identity conflict is recorded above and needs no new storage. No startup or gameplay acceptance.
