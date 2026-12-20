# Run1270: startup callee 00454250

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: PASS, 10 mutations detected.

A 459-byte body at `00454250..0045441a`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the twelve call/data relocations. The registry has no owner for `00454250` in `source/recovered/functions.json` and no recovered source defines it. Earlier immutable attempts are failures: 001 was a fixture compile error (`fdivp st(1)` and the explicit `rep movsd` operands are not accepted by the inline assembler, rewritten to equivalent `fdivp st(1), st` and `rep movsd`), 002/003 crashed because the fixture placed the effect-object fields 0x100 bytes past the object and then read the registry cell at `[00627df0]` instead of `[00627df0+4]`, and 004-006 kept controls that the fixture could not observe (dead first vtable store, the unchecked 7-dword copy) or did not execute (the `fidiv [esp+0x3c]` branch needed `[object+0x44] >= [object+0x48]`). The fixture tables were widened and the two non-material controls dropped.

## Recovered behavior

`void __fastcall child_00454250(void* self, void* unused_edx, void* arg1, void* arg2, std::uint32_t arg3)` - the requested `void __cdecl child_00454250()` signature is adjusted to the thiscall shape: receiver in `ecx`, three stack arguments, `ret 0xc`, result (`self`) in `eax`.

1. Initializes `self`: `[self+4]=5.0f`, `[self+8]=100`, `[self+0xc]=0`, `[self+0x10]=arg1`, `[self+0x14]=[self+0x18]=0`, `[self]=0x5b3de0` (vtable).
2. Reads the registry pointer from global `00627df0`, takes `[[global]+4]` as the registry object and calls `child_00455d20(registry, &key, &out)` where `key=[arg2+0x28]`. If the returned holder value equals `[registry]`, it calls `child_0050e2c0(registry, &out)` instead and uses that holder value.
3. Sets `object = holder_value + 0x14`, stores `arg2` at `[self+0x28]`, `object` at `[self+0x24]`, byte `1` at `[self+0x2c]` and clears the word at `[self+0x2e]`.
4. Reorders the colour `[object+0x24]` (keeps the red byte, swaps green/blue by shifts) and calls `startup_context_table_lookup_0044d320(global 00613e08, colour, 0, reordered)`; stores the result at `[self+0x3c]`.
5. Sets `[self+0x44]=[self+0x48]=1.0f`, replaces the vtable with `0x5b3df8`, and computes `[self+0x54] = ([object+4] * global 006197e0) >> 8`.
6. Computes a ratio with x87 from `[object+4]`, `[object+0x44]`, `[object+0x48]`, `[object+0x4c]` (three paths: `[object+0x4c]==0` or `[object+0x44] < [object+0x48]` divides `[object+4]` by `[object+0x44]`; otherwise divides by `[object+0x48]`, or scales by `[object+0x48]` and divides by their sum when `[object+0x44]` exceeds it) and stores it at `[self+0x40]`.
7. When the low byte of `arg3` is nonzero: copies `arg2` to `[self+0x4c]`, calls `vec3_cross_00532880(self+0x30, object+0x10, object+0x1c)`, then calls the virtual slot `[[self]+8](self)` once per `[object+0x50]`.
8. When both `[object+0x3c]` and `[object+0x40]` equal `float_005b23f8`, sets bit 1 of `[self+0x2e]`; when bit 1 of `[object]` is set, clears `[self+0x2c]`.
9. Copies 7 dwords from `[[self+0x3c]+0x38]` to a local block, calls `scene_blur_state_quality_00537a30(&block, ?, 0)` and `scene_blur_state_commit_00536470([self+0x3c], &block)`, and returns `self`.

## State ownership

- Registry `source/recovered/functions.json` has no entry for `00454250`, and no shared header under `source/include` declares it.
- Prior run-local declarations reused for shape (all run-local, not shared): `startup_context_table_lookup_0044d320` ([Run646](../646-startup-context-table-helpers/startup_context_table_helpers_646.hpp)), `vec3_cross_00532880` ([Run821](../821-scene-stage-58b80-ctor/scene_stage_58b80_ctor_821.hpp)) and `scene_blur_state_quality_00537a30`/`scene_blur_state_commit_00536470` ([Run774](../774-scene-blur-state-commit/scene_blur_state_774.hpp)). The canonical names and ABIs agree with the symbols the admitted build defines.
- New boundary declarations (no registry owner): `child_00455d20` (`void* __fastcall(void*, void*, void*, void*)`, `ret 8`), `child_0050e2c0` (`void* __fastcall(void*, void*, void*)`, `ret 4`) and the data cells `startup_global_00627df0`, `startup_global_00613e08`, `startup_global_006197e0`, `float_005b23f8`, `vtable_005b3de0`, `vtable_005b3df8`.

No owner conflict for `00454250`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-callee-454250-1270/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. The receiver, all three stack arguments, the registry graph, the effect object (divisor, colour, floats, mode, count, flags), the vtable slots, the shared data cells and every stub answer are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Mutants cover both stored field constants, the live vtable, the object offset, the holder-equality branch, the status bit, the colour shift, `ret 0xc`, the float store and the division source.

## Admission

Not admitted: admission would expose the still-unowned direct callees `00455d20` and `0050e2c0`, the indirect vtable call through `[self]+8`, and the six data cells. `0044d320`, `00532880`, `00537a30` and `00536470` are owned. No startup or gameplay acceptance.
