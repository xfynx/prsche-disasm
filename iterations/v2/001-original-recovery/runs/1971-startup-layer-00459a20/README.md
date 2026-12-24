# Run1971: startup layer 00459a20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 75-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 11 mutations detected.

One 75-byte body at `00459a20..00459a6b` (automatic-index extent `body_bytes=75`, checked against the SHA-checked file-backed PE bytes `a19c7d6500 56 8b35187e6200 57 85c0 7c20 8bbe04010000 8d1440 8d1492 8d9497e80c0000 833a00 750a 48 83ea3c 85c0 7df3 33c0 8b9604010000 8d0440 5f 5e 8d0480 8d8482e80c0000 8901 c3`, body hash `e2486b13da3cd6afc16b0cd509052d2e4a56c1923be6080e442a0160a14e97d6`), the exact build-1966 requested symbol `?callee_00459a20@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_00459a20(void*, void*)`). (The batch context also used the label `sink_00459a20`; no header declares that spelling, while Run1594's exact requested declaration in `build-1966.log` line 3295 is `callee_00459a20`, which matches the body and is kept.) The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1594 only jumps to it), and `NO-PROVIDER` in `providers-1953.txt` (line 35), unresolved in `build-1966.log` (line 3295). No 3DNow!, no external handler jump, no mid-function entry, no indirect call and no calls at all. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 25 instructions, the body hash, the plain `ret` exit at `00459a6a` and two absolute data relocations; [relocation table](relocation_table.inc) patches both data operands (`+0x001` = 00657d9c within `application_state_006573e8 + 0x9b4`, `+0x008` = 00627e18). `dumpbin /symbols` confirms exact `?callee_00459a20@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` objects.

## Recovered behavior

`void __fastcall callee_00459a20(void* self, void* unused_edx)`: ECX is an output pointer receiver, EDX is ignored and overwritten, there are no stack arguments and the body exits with a plain `ret`. It saves ESI/EDI, reads signed `index = [application_state_006573e8 + 0x9b4]` and `resource = scene_flare_resource_00627e18`.

- If `index < 0`, it jumps to the fallback `xor eax,eax` (index 0).
- Otherwise it loads `cfg = [resource+0x104]`, forms `edx = cfg + index*0x3c + 0xce8`, and loops while `index >= 0`: if `dword [edx] != 0` it jumps to the join keeping the found index; otherwise it decrements `index`, subtracts `0x3c` from `edx`, and repeats while `index >= 0`. If the loop exhausts, it falls through to `xor eax,eax` (index 0).
- At the join it reloads `edx = [resource+0x104]`, computes `eax = index*3*5*4 + 0xce8` (stride 0x3c), stores the pointer `cfg + index*0x3c + 0xce8` through `[ECX]`, restores ESI/EDI, and returns with EAX = stored pointer, EDX = config pointer, ECX preserved. It reads no other data and touches no x87 state.

## State ownership

Owner declarations are in [startup_layer_00459a20_1971_owner.hpp](startup_layer_00459a20_1971_owner.hpp), including the canonical `porsche/application_state.hpp` (`application_state_006573e8`) and Run882's [flare_cleanup_slots_882.hpp](../882-flare-cleanup-slots/flare_cleanup_slots_882.hpp).

- `00627e18`: canonical owner `scene_flare_resource_00627e18` (`void*`, Run882 definition, reused by Run885/Run913/Run1917). **Data-cell identity conflict recorded** (Ghidra globals Run179): `int` for consumers `00459630/00459950/004599e0/00459a20` versus `undefined4` for `00459600/0045d800`; same 4-byte pointer-shaped storage, canonical C++ owner `void* scene_flare_resource_00627e18`, no competing C++ owner and no new storage.
- `00657d9c`: offset `0x9b4` (word index `0x26d`) inside the canonical `application_state_006573e8` arena. Existing consumers Run668/Run885/Run913/Run986 access the same cell via `application_state_006573e8.word(0x00657d9c)`; the canonical arena owns the storage, no new data owner or separate alias is created and no competing C++ owner exists. The fixture also binds adjacent word `0x26c` (00657d98) to a distinct valid index so the `+0x9b4` displacement is material.
- No direct callees, no unowned callees admission would expose, no new data owner and no other data-cell conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00459a20-1971/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 11/11 mutations detected** (`index-cell-offset`, `resource-source-offset`, `config-field-offset`, `first-entry-offset`, `loop-stride`, `found-branch`, `result-stride`, `store-offset`, `store-value`, `result-entry-offset`, `config-reload-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0xc000-byte arena, distinct resource/alternate-resource/config/alternate-config objects, zeroed config regions with nonzero decoys at `+0xce4` and nonzero entries only at even slots 0..10, signed index values -3..6, a distinct adjacent state word, and a pre-marked output cell. Both absolute operands are asserted and patched to the fixture's canonical `application_state_006573e8 + 0x9b4` and `scene_flare_resource_00627e18`; each case resets the arena, application-state bytes, globals and output cell between original and C++ invocations and compares the whole arena, state bytes, resource/aux globals, ordered log (empty), return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all eleven material controls; no failed attempts and no dropped controls.

## Admission

No direct callees and no new data owner or data-cell owner conflict beyond the recorded 00627e18 identity and canonical arena ownership. No registry update, commit or push was performed. No startup or gameplay acceptance.
