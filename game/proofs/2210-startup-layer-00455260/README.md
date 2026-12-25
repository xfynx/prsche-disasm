# Run2210: startup layer 00455260

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 66-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 17/17 material mutations detected.

One 66-byte body at `00455260..004552a1` (automatic-index `body_bytes=66`, checked against the SHA-checked file-backed PE bytes; body hash `108b3a8faf152da3c59d99ac6fc9fa2e299cd07271af2f7d40ba00f9f0630e7d`, 27 instructions, one plain `ret` at `004552a1`), the build-2193 unresolved target `?sink_00455260@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00455260(void *, void *)`). [Symbol audit](symbol-audit.txt) (from `dumpbin /symbols` on both body objects and the fixture object of attempt 002) confirms the exact target definition, the UNDEF reference `?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z` (`void __fastcall porsche::scene_tree_node_advance_00423840(void *, void *)`) and the UNDEF data reference `?startup_global_006197e0@porsche@@3IA` (`unsigned int porsche::startup_global_006197e0`). The target was unprovided: absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries. No 3DNow!, no external handler jump, no mid-function entry, no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 27 instructions, the body hash, one absolute data relocation (`offset 0x02` -> `006197e0`) and one direct-call relocation (`displacement offset 0x31`, opcode offset `0x30` -> `00423840`), and the single exit.

## Recovered behavior

`void __fastcall sink_00455260(void* self, void* unused_edx)`: ECX is receiver `self`, EDX is ignored (overwritten before any read), no stack arguments, plain `ret`, void result. Caller `00468ae0` (Run2169) loads `ECX=[scene_stage_tree_root_00627df0]`, calls with no pushed arguments and performs no stack cleanup, matching fastcall plain-RET.

- If global `startup_global_006197e0 == 0`, return immediately through the epilogue.
- `P=[self]`, `H=[P]`, `iterator=[H+8]`; if `iterator == H`, return (empty tree).
- Per node: `R=[node+0x14]`; if dword `[R+8] == 0x64`, load `vtable=[R]` and call virtual slot `[vtable+4]` with `ECX=R` (data-driven indirect endpoint, no stack args); then call owned `scene_tree_node_advance_00423840(&iterator, EDX?)` with `ECX=&iterator`; reload `P=[self]`, `iterator=[esp+4]`, and loop while `iterator != [P]`.
- Epilogue pops ESI/ECX and RETs. The body uses ESI (saved/restored) and no direct absolute data operands except `startup_global_006197e0`; the virtual call is the only other call.

## State ownership

Owner declarations are in [startup_layer_00455260_2210_owner.hpp](startup_layer_00455260_2210_owner.hpp). No canonical `porsche/` declaration exists for `00455260`; the build-2193 exact symbol and fastcall shape are used.

Existing owned data cell reused:
- `006197e0` `startup_global_006197e0` (`std::uint32_t`; Run1270/Run1720 new boundary owner, Run1992 admits it; admitted `game_entry_bridges` defines `?startup_global_006197e0@porsche@@3IA`). `render_mode.cpp` and `render_state_init.cpp` write raw VA `0x006197e0` via `put_dword`, not conflicting symbolic owners. Raw PE BSS cell, initialized 0; fixture supplies proof-only transport.

Owned direct callee reused:
- `00423840` `scene_tree_node_advance_00423840` (`void __fastcall(void*, void*)`, plain RET; Run814 owner, admitted entry-289 library defines `?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z`). **Duplicate owner conflict recorded:** Run290/entry-289 also defines `FrameIterator_290::advance_00423840` at the same VA (cited in Run2002 owner header). This packet calls the Run814 spelling; the fixture supplies the proof-only logging endpoint.

No other unowned direct callees; no new data-cell declarations; no other data-cell owner conflicts. The indirect virtual target `[R->vtable+4]` is arena data, not a symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-00455260-2210/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`global-gate-zero`, `global-test-mask`, `global-branch-invert`, `first-node-offset`, `store-iterator-source`, `initial-compare-register`, `node-record-offset`, `trigger-immediate`, `trigger-offset`, `trigger-branch-invert`, `virtual-slot2`, `virtual-slot0`, `virtual-call-skip`, `loop-branch-target`, `save-register`, `epilogue-pop-esi`, `ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, gate values `0`, even/odd nonzero values, empty/1/2/3-node chains (next pointers stored in fixture metadata consumed by the advance endpoint), per-node record `[R+8]`/`[R+0xc]` trigger/opposite pairs and an alternate record at `[node+0x10]` used by mutation paths. The fixture asserts and patches the raw data displacement at offset `0x02` (`006197e0` -> `porsche::startup_global_006197e0`) and raw call displacement at opcode offset `0x30` (`00423840` -> `porsche::scene_tree_node_advance_00423840`). Arena vtables route slot 1 to the expected virtual stub and slots 0/2 to distinct logging stubs so slot mutations stay nonfaulting and diverge in the log. The advance endpoint logs marker `00423840`, iterator stack-relative pointer, current node descriptor and next node descriptor, and writes the next node pointer back into the stack slot. Every case resets arena, gate global and log between original and C++ invocations and compares whole arena, gate global, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 preserved:** fixture compile error C2440 at the advance stub (`reinterpret_cast<std::uintptr_t>` misuse). Fixed to a direct `reinterpret_cast<const U*>(static_cast<std::uintptr_t>(cur))`; no mutation or behavior changed.
- **Attempt 002 passed** both variants and all 17 controls. No controls were dropped.

## Admission

This packet provides `?sink_00455260@porsche@@YIXPAX0@Z`, reuses `006197e0` `startup_global_006197e0` and owned `00423840` `scene_tree_node_advance_00423840` (recording the Run290/entry-289 duplicate owner conflict), and exposes no unowned direct callees or new data cells. No registry or CMake/manifest change, no commit or push; no startup or gameplay acceptance.
