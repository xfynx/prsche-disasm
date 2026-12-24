# Run1978: startup layer 004746a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 87-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 87-byte body at `004746a0..004746f6` (automatic-index extent `body_bytes=87`, checked against the SHA-checked file-backed PE bytes `83ec40568bf157b90c0000008d7c24186a01f3a58b7424548d4c241c56e89ef9ffff8d44240856508d4c2420e82f0000008bc88b44244c8bd05f8b3189328b71048972048b71088972085e8b490c894a0c83c440c20800`, body hash `4b808a3cda23d1e7f0f12455915cf68f8788727f3c32069d83a4374a75d03018`), the requested `?startup_vtable_callee_004746a0@porsche@@YIPAXPAX000@Z` (`void * __fastcall porsche::startup_vtable_callee_004746a0(void *,void *,void *,void *)`). Thirty-two instructions end at the single `ret 8` at `004746f4`; nine `0x90` padding bytes follow (`004746f7..004746ff`) to the next indexed entry at `00474700`. No index entry overlaps or lies inside the body. `gen-body` was run without `--supplement` because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no mid-function entry; internal jumps stay in the body. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects of attempt 001. [Scope evidence](scope-evidence.json) pins all 32 instructions, the body hash, the two call relocations and the sole exit; [relocation table](relocation_table.inc) maps the call opcode offsets `0x01d` and `0x02c`.

The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`, and unresolved in `build-1966.log` from Run1469's caller declaration.

## Recovered behavior

`void* __fastcall startup_vtable_callee_004746a0(void* self, void* unused_edx, void* a, void* b)`: ECX is the receiver, EDX is ignored, the two stack arguments are `a` and `b`, and the body ends with `ret 8`. It copies 12 dwords (0x30 bytes) from `self` into a local block, then calls the provided `sector_track_step_00474060(local_copy, unused_edx, pos=b, reuse_cached=1)` with the local block as receiver and `b` as the position pointer. It then calls unowned `00474700(local_copy, unused_edx, out=local_16, pos=b)`, which fills the 16-byte local output buffer and returns that buffer pointer in EAX. The body copies the four returned dwords into the caller's `a` buffer and returns `a` in EAX. It writes only the 16 bytes at `a`, reads the 12 dwords of `self`, calls the two boundaries in order, preserves EBX/ESI/EDI/EBP and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_004746a0_1978_owner.hpp](startup_layer_004746a0_1978_owner.hpp). No canonical `porsche/` declaration exists for this VA. There are no absolute data cells and no data-cell owner conflicts.

- Reused provided callee `00474060`: canonical `sector_track_step_00474060` (`void __fastcall(void*, void*, const float*, std::uint8_t)`, Run1501/Run1006 spelling); admitted `porsche_game_entry_bridges.lib` defines `?sector_track_step_00474060@porsche@@YIXPAX0PBME@Z` (SECT1F). **Owner/declaration conflicts recorded**: `build-1966.log` still carries two unresolved competing `00474060` declarations from Run1462 (`?startup_vtable_callee_00474060@porsche@@YIXPAX0H0@Z`) and Run1467 (`?startup_vtable_callee_00474060@porsche@@YIXPAX00H@Z`); this packet uses the defined Run1501/Run1006 declaration.

Unowned direct callee admission would expose: `00474700` (`callee_00474700`, `void* __fastcall(void*, void*, void*, const float*)`), declared in the owner header; no registry owner and no canonical `porsche/` declaration. Its body is a 895-byte fastcall with ECX receiver, two stack arguments (16-byte output buffer, position pointer), `ret 8`, fills four floats at the output buffer and returns that buffer pointer in EAX. Ghidra `prototypes.h` infers `void __thiscall FUN_00474700(int, undefined4*, float*)`; the ECX/EDX/stack/RET8 machine ABI matches, with the observed EAX pointer return recorded.

Ghidra `prototypes.h` infers `__thiscall` for `004746a0`; the rebuilt signature uses the repository's thiscall-shaped `__fastcall` form with the same machine ABI (declaration-style conflict recorded).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004746a0-1978/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`reuse-flag`, `pos-arg`, `sector-self-offset`, `result-copy-source`, `last-word-offset`, `store-offset`, `second-pos-arg`, `first-word-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied self/output/position offsets, and both direct calls patched to logging stubs. The `00474060` stub logs its receiver, EDX, position pointer, reuse flag and all 12 receiver dwords; the `00474700` stub logs its arguments and receiver dwords, fills the output buffer deterministically from the receiver words and scenario, and returns the output pointer. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered call log with arguments, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees are admitted by this packet itself; admission would expose the newly declared unowned `00474700` (`callee_00474700`) listed above. No new data owner or data-cell conflict. Live-tree snapshot at handoff: 142 of the 168 baseline free-1953 function VAs remain unprovided under the live-tree scan (138 excluding the four ineligible 3DNow!/mid-function VAs); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
