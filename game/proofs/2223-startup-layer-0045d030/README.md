# Run2223: startup layer 0045d030

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 357-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Authoritative attempt 004: **PASS**, 41/41 material mutations detected.

One 357-byte body at `0045d030..0045d194` (automatic-index `body_bytes=357`, checked against the SHA-checked file-backed PE bytes; body hash `ebc52366611fd6d4356b16b9a7db0817ed0bbe8e0529aaf0dfdcb369fca29f9a`, 122 instructions, one plain `ret` exit at `0045d194`; body end exclusive `0045d195`), the unresolved symbol `?callee_0045d030@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_0045d030(void*, void*)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact defined SECT3 symbol and all undefined callee/data symbols below. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-2219.log` (line 98, caller `0045d7d0` Run2203). No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 122 instructions, the body hash, two data relocations, twelve direct-call relocations and the memory-indirect virtual call.

## Recovered behavior

`void __fastcall callee_0045d030(void* self, void* unused_edx)`: ECX is the receiver `self` (the scene flare table head), EDX is ignored, no stack arguments, plain `ret`, void result. Caller `0045d7d0` (Run2203) calls it with ECX=`scene_flare_table_00627e48` and no pushed args.

- State update on `[self+0x5c]` vs `W=startup_sequence_word_00606ac4`: if old `[self+0x5c]==0`, sets `EDI=1` and stores `[self+0x5c]=W`. Otherwise `EDI=W-old`; when `EDI != 1` computes `EDI=(EDI - sign(EDI)) >> 1` (`cdq; sub eax,edx; sar eax,1`), stores `[self+0x5c]=W`, and caps signed `EDI` to `0x40` when `EDI > 0x40` (`jle` threshold; negative values pass unchanged).
- Calls `callee_0045a350(ECX=[self+0x44], stack arg [self+0x50])` (`ret 4`), stores the returned ST0 value as a dword local (later passed as the first value argument to each virtual call).
- Loads `device=[self+0x34]`, `data=[device+0x104]`; reads/negates float `[data+0x3c]` and computes an x87 pair using four cdecl calls `005327f0`/`005327e0` with factors `[self+0x38]`/`[self+0x40]`; reads/negates `[data+0xb3c]` and repeats four cdecl calls, accumulating eight pushed stack arguments then cleaning them with `add esp,0x20`. Local x87 results are combined and converted to local dwords (including the two local values at the stack addresses passed to each virtual call).
- Loads count `[self+0x28]`; if signed count `> 0`, loops `i=0..count-1` with `EBP=self+4*i`: loads object `O=[EBP]` (array of object pointers at `self+4*i`), reads `VT=[O]`, pushes four stack arguments (`[esp+4]` pointer to local at `esp+0x14`, `[esp+8]` pointer to local at `esp+8`, `[esp+0xc]` dword local from `0045a350`, `[esp+0x10]` `EDI`), sets `ECX=O` and `EDX` to the last local pointer, and calls `dword ptr [VT]` (vtable slot 0, thiscall-shaped four stack args, `ret 0x10`).
- Calls `route_key_weight_0045a560(ECX=[self+0x48], stack arg [self+0x50])` (`ret 4`, ST0 result), stores dword, then calls `callee_0045a910(ECX=[self+0x48], stack float arg)` (`ret 4`, ST0 result), stores dword; loads `ECX=scene_route_sky_bytes_00627e38`, pushes the float result and `EDI` (in that stack order giving float first arg, int delta second), and calls `callee_0045ccf0` (`ret 8`).
- Pops EDI/ESI/EBX, adds 0x20 to ESP and returns. EBX/EBP/ESI/EDI are preserved; the body itself writes only `[self+0x5c]` (and any writes done by its callees).

## State ownership

Owner declarations and conflicts are in [startup_layer_0045d030_2223_owner.hpp](startup_layer_0045d030_2223_owner.hpp). No canonical `porsche/` declaration exists for the target; Run2203's caller declaration matches this fastcall ABI and no competing target definition exists.

**Reused canonical data owners:**
- `00606ac4` `startup_sequence_word_00606ac4` (`std::uint32_t`; declaration in `porsche/startup_sequence.hpp`, definition in admitted `porsche_original.lib` `startup_sequence.cpp`; exact symbol `?startup_sequence_word_00606ac4@porsche@@3IA`). Conflicts recorded: Run1873 aliases `session_cell_00606ac4` (`unsigned char*`), Run1414 aliases `startup_time_00606ac4`, Run1668/Run1712 alias `data_00606ac4`; canonical C++ storage owner is the uint32 cell.
- `00627e38` `scene_route_sky_bytes_00627e38` (`void*`; canonical Run882 `runs/882-flare-cleanup-slots/flare_cleanup_slots_882.hpp/cpp`; defined in admitted `porsche_game_entry_bridges.lib` SECT3 `.bss`; exact symbol `?scene_route_sky_bytes_00627e38@porsche@@3PAXA`). No competing C++ storage owner found; Ghidra `Global::DAT_00627e38` / `DAT_00627e38` is only a navigation/prototype entry.

**Reused provided callees** (matching symbols in admitted `porsche_game_entry_bridges.lib`):
- `0045a350` `callee_0045a350` (Run2192): exact symbol `?callee_0045a350@porsche@@YIMPAX0H@Z` (`float __fastcall(void*, void*, int)`), ECX receiver `[self+0x44]`, one stack arg `[self+0x50]`, `ret 4`, ST0 float result. Its provider calls `callee_0045a330`.
- `0045a560` `route_key_weight_0045a560` (Run875): exact symbol `?route_key_weight_0045a560@porsche@@YINPAURouteCursor875@1@PAXH@Z` (`double __fastcall(RouteCursor875*, void*, int)`), ECX receiver `[self+0x48]`, stack int arg `[self+0x50]`, `ret 4`, ST0 result. `RouteCursor875` is forward-declared in the owner header to match mangling.
- `005327e0` `math_fsin_tau_005327e0` (Run913/821/885 admitted bridge): exact symbol `?math_fsin_tau_005327e0@porsche@@YANM@Z` (`double __cdecl(float)`), ST0 result.
- `005327f0` `math_fcos_tau_005327f0` (Run913/821/885 admitted bridge): exact symbol `?math_fcos_tau_005327f0@porsche@@YANM@Z` (`double __cdecl(float)`), ST0 result.

**Unowned direct callees admission would expose** (transport declarations only; fixture stubs are proof-only):
- `0045a910` `callee_0045a910`: 47-byte body `0045a910..0045a93f`, fastcall ECX receiver, EDX ignored, one stack float argument consumed by `ret 4`, ST0 result. Body indexes the record array at `[self]` with `0x30` stride using `[self+0xc]`/`[self+8]`, multiplies record field `+0x1c` by the stack float and combines with `1.0f - float` (reads global `005b24a8`); no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted libraries. Exact new symbol `?callee_0045a910@porsche@@YIMPAX0M@Z`.
- `0045ccf0` `callee_0045ccf0`: 150-byte body `0045ccf0..0045cd86`, fastcall ECX receiver, EDX ignored, two stack args (float value, int delta) consumed by `ret 8`, void result. Body accumulates `[self+4]`, compares floats against constants (`005b2418`, `005b3ecc`, `005b2520`), selects mode at `[self+0x10]` using `005cf0b0`, calls `005561d0` and `0045cd90`; no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted libraries. Exact new symbol `?callee_0045ccf0@porsche@@YIXPAX0MH@Z`.
- `0045d030` also makes a dynamic memory-indirect virtual call `call dword ptr [eax]` through vtable slot 0 of each object pointer at `[self+4*i]`. There is no fixed VA/owner; the proof fixture binds slot 0 (and alternate slots 1..3) to proof-only thiscall-shaped stubs with four stack arguments (`ret 0x10`).

No other unowned data cells or conflicts.

## Dumpbin symbols

Attempt 004 `dumpbin /symbols` on both `od-0.obj` and `o2-0.obj` (identical symbol lists):

```text
009 00000000 UNDEF  notype () External | ?callee_0045a350@porsche@@YIMPAX0H@Z
    (float __fastcall porsche::callee_0045a350(void *,void *,int))
00A 00000000 UNDEF  notype () External | ?route_key_weight_0045a560@porsche@@YINPAURouteCursor875@1@PAXH@Z
    (double __fastcall porsche::route_key_weight_0045a560(struct porsche::RouteCursor875 *,void *,int))
00B 00000000 UNDEF  notype () External | ?math_fsin_tau_005327e0@porsche@@YANM@Z
    (double __cdecl porsche::math_fsin_tau_005327e0(float))
00C 00000000 UNDEF  notype () External | ?math_fcos_tau_005327f0@porsche@@YANM@Z
    (double __cdecl porsche::math_fcos_tau_005327f0(float))
00D 00000000 UNDEF  notype () External | ?callee_0045a910@porsche@@YIMPAX0M@Z
    (float __fastcall porsche::callee_0045a910(void *,void *,float))
00E 00000000 UNDEF  notype () External | ?callee_0045ccf0@porsche@@YIXPAX0MH@Z
    (void __fastcall porsche::callee_0045ccf0(void *,void *,float,int))
00F 00000000 SECT3  notype () External | ?callee_0045d030@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_0045d030(void *,void *))
010 00000000 UNDEF  notype       External | ?startup_sequence_word_00606ac4@porsche@@3IA
    (unsigned int porsche::startup_sequence_word_00606ac4)
011 00000000 UNDEF  notype       External | ?scene_route_sky_bytes_00627e38@porsche@@3PAXA
    (void * porsche::scene_route_sky_bytes_00627e38)
```

The fixture object defines all referenced callees and data cells with matching symbols for the proof.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../local/experiments/v2-layer-0045d030-2223/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 41/41 mutations detected** (`state-branch-invert`, `state-init-edi`, `state-init-store-skip`, `state-delta-sub`, `state-delta-cmp`, `state-half-pre`, `state-half-op`, `state-cap-threshold`, `state-cap-value`, `state-store-source`, `key-arg-offset`, `receiver44-offset`, `first-angle-load-offset`, `first-angle-sign`, `first-fcos-arg`, `first-fcos-mul`, `first-fsin-mul`, `first-fadd-op`, `second-angle-load-offset`, `second-angle-sign`, `second-fcos-mul`, `count-branch-invert`, `loop-index-init`, `loop-base-offset`, `vcall-c-source`, `vcall-receiver-fixed`, `vcall-arg4-index`, `vcall-arg2-offset`, `vcall-arg1-offset`, `vtable-slot-offset`, `loop-inc-step`, `loop-ebp-step`, `loop-compare-swap`, `route-pos-offset`, `route-receiver-offset`, `callee910-receiver-offset`, `callee910-arg-offset`, `ccf0-float-source`, `ccf0-receiver-zero`, `ccf0-delta-source`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, state-delta cases covering zero-init, delta 0/1/2/3/negative/0x40/0x80/above-cap, loop counts 0..5, varied angle/factor float bit patterns, distinct device/render-data/record/object placements and varied caller ECX/EDX/EAX seeds. The fixture raw-identity patches data operands at offsets `0x10`, `0x20` (`00606ac4`) and `0x153` (`00627e38`), patches all direct calls at opcode offsets `0x4a` (`0045a350`), `0x6a`, `0x77`, `0x88`, `0x95`, `0xbf`, `0xcc`, `0xdd`, `0xea` (the eight `005327f0`/`005327e0` calls), `0x133` (`0045a560`), `0x144` (`0045a910`) and `0x159` (`0045ccf0`), and binds vtable slot 0 to a proof-only thiscall-shaped logging stub (alternate stub in slots 1..3). Stubs return deterministic finite float/double values in ST0, and the fixture resets arena, both globals, slot state and log between original and C++ invocations and compares the whole arena, both global cells, ordered call log with receiver/args and virtual-call stack pointers, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 (immutable):** failed on mutation `first-fsubr` (replacing `fsubr [esp+0x1c]` with `fsub`) because that result store is a dead local slot and no divergence was observed (exit 0). The non-material control was dropped.
- **Attempt 002 (immutable):** failed on the original `vtable-slot-offset` control with exit 11 (fault): it changed `mov eax,[ecx]` to `mov eax,[ecx+4]`, reading a non-pointer test pattern as the vtable and dereferencing it. It was corrected to mutate `call dword ptr [eax]` to `call dword ptr [eax+4]`, exercising the valid alternate vtable slot.
- **Attempt 003 (immutable):** PASS, 41/41 controls after the two control fixes; later superseded only by a comment-only owner-header correction to the `0045a910` description.
- **Attempt 004:** PASS, 41/41 controls, authoritative with current pinned header hashes.
- Dropped controls: `first-fsubr` (dead/local non-material). Original faulting `vtable-slot-offset` form replaced by safe slot-offset mutation.

## Admission

This packet provides `?callee_0045d030@porsche@@YIXPAX0@Z`; it reuses canonical data owners `startup_sequence_word_00606ac4` (`porsche/startup_sequence.hpp`) and `scene_route_sky_bytes_00627e38` (Run882), plus provided callees `callee_0045a350` (Run2192), `route_key_weight_0045a560` (Run875), `math_fsin_tau_005327e0` and `math_fcos_tau_005327f0` (admitted bridge). Admission exposes two unowned direct callees: `?callee_0045a910@porsche@@YIMPAX0M@Z` (`0045a910`) and `?callee_0045ccf0@porsche@@YIXPAX0MH@Z` (`0045ccf0`). The dynamic vtable slot-0 call remains data-driven and has no fixed callee. No registry update, CMake/manifest change, commit or push; no startup or gameplay acceptance.
