# Run2108: startup layer 0043f8a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 86 body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 160 comparisons at /Od + /O2 and 15/15 material mutations.

One 86-byte body at `0043f8a0..0043f8f5` (automatic-index `body_bytes=86`, checked against the SHA-checked file-backed PE bytes; body hash `925341bcc8d9bbf8280d43e4a4dbd05aa0014a4ee55acc32f7bf61451b27e3e9`), the build-2090 unresolved symbol `?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z` (`void** __fastcall sim_stage_tree_erase_0043f8a0(void*, void*, void**, void*)`). Header symbol confirmed with `dumpbin /symbols` on the compiled body object. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2055 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry, no call instructions, no absolute data cells.

## Recovered behavior

`void** __fastcall sim_stage_tree_erase_0043f8a0(void* iterator_slot, void* unused_edx, void** out, void* unused)`: ECX points at the iterator slot cell holding the current node, EDX is ignored/overwritten, stack arg1 at `[esp+4]` (after `push esi`, `[esp+8]`) is the out cell, stack arg2 is unused, both exits are `ret 8`, and EAX returns out.

It loads `node = *slot`. If `node->right` (`+0xc`) is non-null, it stores that right child into `*slot`, then walks the left chain (`+8`) of the new slot node until a null left child, and finally stores `node` through `*out`. Otherwise it loads `parent = node->parent` (`+4`), walks parents while the current node is the parent's right child (`*slot = parent; parent = parent->parent`), then compares the current slot node's right child with the resulting parent: if different it stores that parent into `*slot`; it then stores `node` through `*out`. Returns out in EAX, `ret 8`.

## State ownership

Owner declarations are in [startup_layer_0043f8a0_2108_owner.hpp](startup_layer_0043f8a0_2108_owner.hpp). Caller Run2055 (`0043f800`) declares the exact requested symbol and ABI and passes out then an unused word; no caller declaration needs alignment. Ghidra's zero-argument prototype is disproved by the stack argument reads, `ret 8` and EAX return. No canonical `porsche/` declaration exists for `0043f8a0`.

No absolute data cells, no data owners and no data-cell owner conflicts. Unowned direct callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0043f8a0-2108/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`right-offset`, `right-branch`, `right-store`, `left-chain-offset`, `loop-left-offset`, `parent-offset`, `parent-compare`, `parent-branch`, `parent-step-offset`, `parent-loop-compare`, `final-compare`, `final-store`, `out-store-first`, `out-store-second`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill and deterministic node graphs covering the right-child/left-chain path (left chain lengths 0..3), the parent-walk path (loop skipped, one step, two steps, equality skip) and a parent cycle. Each case resets the arena and all cells between original and C++ invocations and compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved: `parent-offset` was non-material because the parent-branch scenarios had a non-zero `node->right`, so both original and mutated bodies took the right-child path. The fixture topology was corrected so parent-branch scenarios enter with `node->right == 0` and cover the parent walk/equality skip. Attempt 002 is preserved: `out-pointer-first` caused an access violation (exit `0xC0000005`) because after `push esi`, `[esp+4]` is the return address, not the unused stack argument; `out-pointer-first` and `out-pointer-second` were dropped as unsafe controls. Attempt 003 passed both variants and all 15 remaining material controls.

## Admission

No unowned direct callees, no data cells and no new data owner. This packet provides the requested exact symbol `?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z`. No registry update, commit or push; no startup or gameplay acceptance.
