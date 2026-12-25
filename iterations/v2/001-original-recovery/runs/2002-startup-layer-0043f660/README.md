# Run2002: startup layer 0043f660

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 117-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 9 mutations detected.

One 117-byte body at `0043f660..0043f6d5` (automatic-index extent `body_bytes=117`, checked against the SHA-checked file-backed PE bytes; body hash `a4faba7f6984754eac6c80937af60718bb266d1459f3995ad46b2f2e792a0fb8`), requested in `build-1966.log` as `?sink_0043f660@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0043f660(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1668 only calls it), and listed `NO-PROVIDER` in `providers-1953.txt` / `free-1953.txt`. No 3DNow!, no external handler jump, no mid-function entry, no indirect jump to an outside handler. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 41 instructions, the body hash, two data relocations at `+0x004` and `+0x03e` (`006115c0`), and three direct-call relocations at `+0x038` (`00423840`), `+0x064` (`0050e140`) and `+0x06b` (`0043f800`); [relocation table](relocation_table.inc) patches every one.

## Requested ABI

The requested `unsigned int __cdecl porsche::sink_0043f660(void)` matches the body: no ECX receiver, no stack arguments, plain `ret`, return in EAX. `dumpbin /symbols` confirms the requested symbol `?sink_0043f660@porsche@@YAIXZ` in both `/Od` and `/O2` body objects. No caller declaration needs alignment.

## Recovered behavior

Let `S = [scene_stage_root_006115c0]`, `H = [S]`, and `current = [H+8]`. If `current == H` the node loop is skipped; otherwise, while `current != H`, for each node `N = current` it calls the virtual method at `[[N+0x10][k]]->vtable+8` for the 11 pointers at offsets `k = 8, 0xc, ..., 0x30` (arguments: ECX = pointer, EDX = vtable), then calls `scene_tree_node_advance_00423840(&current, unused_edx)` and repeats. After the loop it sets `current = H->[8]` locally, copies that word through `network_member_copy_0050e140(&temp, unused_edx, &current)` (ECX = stack temp, one stack source pointer, ret 4; the temp replaces the second pushed word), and calls `sink_0043f800(ECX=S, unused_edx, stack arg1=temp, stack arg2=H)` (callee ret 8). It pops ESI, adds 8 and returns with EAX from `sink_0043f800`.

## State ownership

Owner declarations are in [startup_layer_0043f660_2002_owner.hpp](startup_layer_0043f660_2002_owner.hpp). Data cell `006115c0` reuses `scene_stage_root_006115c0` (`void*`, Run716/Run1047; admitted entry-289 library defines `?scene_stage_root_006115c0@porsche@@3PAXA`); no conflicting owner found. Canonical `porsche/network_workers_members.hpp` `network_member_copy_0050e140` is reused for `0050e140`; admitted `porsche_original.lib` defines it. Callee `00423840` reuses Run814's `scene_tree_node_advance_00423840` (`void __fastcall(void* self, void* unused_edx)`). Duplicate owner conflict recorded: admitted entry-289 library also defines `FrameIterator_290::advance_00423840` at the same VA (Run290); this packet uses the Run814 free-function declaration matching the call site's ECX pointer to a local iterator cell.

Unowned callee admission would expose: **`0043f800`** (`sink_0043f800`, automatic index 149 bytes, fastcall ECX root + two stack pointer arguments, ret 8, returns pointer in EAX; no definition anywhere in the tree). No other unowned direct callees and no new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0043f660-2002/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`initial-offset`, `empty-branch-swap`, `loop-limit`, `first-slot`, `slot-stride`, `array-offset`, `final-field`, `copy-skip`, `final-call-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, 0..3 tree nodes plus sentinel, 16-pointer per-node arrays, distinct objects and a vtable pointing to a deterministic logging virtual endpoint, deterministic logging stubs for `00423840`, `0050e140` and `0043f800`, and per-scenario rotation of root/head/node/array/object offsets. Each case resets the arena, root cell and log between original and C++ invocations and compares the whole arena, root cell, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 timed out while running the `initial-offset` mutation: the fixture `00423840` stub mapped an unrecognized iterator value to itself, so the mutation's out-of-chain node pointer looped forever. The stub was corrected to fall back to the head node (the last chain element) for any unrecognized value, so mutations terminate and diverge; attempt 001 is preserved and attempt 002 passed all nine material controls. No dropped controls.

## Admission

No new data owner and one unowned direct callee (`0043f800`). This packet provides `?sink_0043f660@porsche@@YAIXZ`, references proved `00423840`, `0050e140` and existing `scene_stage_root_006115c0`. No startup or gameplay acceptance.
