# Run2216: startup layer 00475e80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 200-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 25/25 material mutations detected.

One 200-byte body at `00475e80..00475f47` (automatic-index `body_bytes=200`, checked against the SHA-checked file-backed PE bytes; body hash `d012e8265fac2b991b5a2128aaa30e73fd5868a9e501911cabd5be48d178eb4a`, 77 instructions, `ret 4` exit at `00475f45`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects: `?callee_00475e80@porsche@@YIPAXPAX00@Z` (`void* __fastcall porsche::callee_00475e80(void*, void*, void*)`), matching build-game-2193.log line 97. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2144 only declares/calls it), unresolved in `build-game-2193.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 77 instructions, the body hash, three direct-call relocations (`0059eff0` at `0x38`, `00476280` at `0xad`, `004772f0` at `0xb5`), one absolute data operand (`005b46a8` at `0x20`) and the single exit.

## Recovered behavior

`void* __fastcall callee_00475e80(void* self, void* unused_edx, void* arg)`: ECX is self, EDX is ignored, one stack dword `arg` is consumed by RET 4, and EAX=self is returned.

- Stores `arg` into `[self+4]` and `[self+8]`, clears `[self+0x10]`, `[self+0x14]`, `[self+0x18]`, reloads `eax=[self+4]`, writes the vtable address immediate `005b46a8` into `[self]`, and reads signed `count=[eax+0x18]` (`ebp`).
- Computes allocation size `count*56 + 4` (`ecx=ebp*8; ecx-=ebp; edx=ecx*8+4`), pushes it and calls `application_allocate_array_0059eff0` (`add esp,4`).
- If the allocation result is NULL, EAX=0. Otherwise stores `count` at `[result]`, sets entry base `ecx=result+4` (saved at `[esp+0x14]`), `edx=count-1`, `eax=ecx+0x24`, `edi=-1`; if `edx >= 0` (signed) loops `count` times with stride `0x38`, writing per entry: `[ecx]=0`, `byte[ecx+4]=0`, `[ecx+8]=0`, `[ecx+0xc]=-1`, `byte[ecx+0x10]=0`, and dwords `[ecx+0x14..0x34]=0`; bytes `+0x35..+0x37` are untouched. On completion EAX=entry base (`result+4`); on NULL allocation EAX=0.
- Stores the entry base (or 0) into `[self+0xc]`. Then with `i=0`, while signed `i < count`: reads `arg=[self+8]`, `pairs=[arg+0x1c]`, `value=[pairs+i*8+4]`, sets `ecx=self`, pushes `value` then `i`, calls `callee_00476280` (fastcall self/ignored EDX + 2 stack args, cleans `ret 8`); pushes `i`, sets `ecx=self`, calls `callee_004772f0` (fastcall self/ignored EDX + 1 stack arg, cleans `ret 4`); `++i`.
- Returns EAX=self after popping `edi/esi/ebp/ebx` and `ret 4`.

## State ownership

Owner declarations are in [startup_layer_00475e80_2216_owner.hpp](startup_layer_00475e80_2216_owner.hpp).

Reused canonical callee (defined by the admitted build):
- `0059eff0` `application_allocate_array_0059eff0` (`void* __cdecl(std::uint32_t)`, symbol `?application_allocate_array_0059eff0@porsche@@YAPAXI@Z`, `porsche/application_alloc.hpp`; registry owner `source/recovered/Porsche.exe/application_alloc.cpp`, verification `runs/078-shared-runtime-integration/application-alloc/verification.json`). No competing production C++ owner found (only probe copies). Body is 33 bytes, cdecl one stack dword, plain RET.

New data cell (no prior C++ owner found in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp/hpp` or admitted `porsche/` headers):
- `005b46a8` `vtable_005b46a8[4]` (`std::uint32_t`, symbol `?vtable_005b46a8@porsche@@3PAIA`): file-backed constant addressed as an immediate at `00475e9e` and stored into `[self]`. Raw PE dwords at `005b46a8`: `{0x00475f50, 0x00476370, 0x004e6e28, 0x004d5c30}`. **Symbol/width conflict recorded:** Ghidra label `PTR_LAB_005b46a8` is a 4-byte pointer label; other references at `00475f58`/`00476069`. No prior C++ storage owner found.

**Unowned direct callees exposed on admission (transported by fixture stubs; neither has a real definition in `functions.json`, non-probe `source/recovered` or `runs/*/*.cpp/hpp`):**
- `00476280` `callee_00476280` (`void __fastcall(void* self, void* unused_edx, unsigned int index, unsigned int value)`, symbol `?callee_00476280@porsche@@YIXPAX0II@Z`): 231-byte automatic-index body `00476280..00476366`, ECX=self, EDX ignored/observed as value, two stack dwords consumed by `ret 8`. Called here with `index=i` and `value=[arg->0x1c][i*8+4]`; its own body reads cell `00628ba0` and calls `0047ed90`/`0059eff0`.
- `004772f0` `callee_004772f0` (`void __fastcall(void* self, void* unused_edx, unsigned int index)`, symbol `?callee_004772f0@porsche@@YIXPAX0I@Z`): 984-byte automatic-index body `004772f0..004776c7`, ECX=self, EDX ignored, one stack dword consumed by `ret 4`. Called here with `index=i`; its own body calls multiple helpers (`0059f870`, `0043c720`, `0043c6d0`, `0047ed90`, `00478640`, `00539cd0`, `00478670`, `00476b30`, `00476ed0`, `0059ef90`, `00483320`, `00483360`, `0047fb80`, `00471180`, `0059f050`, `0059f7c0`, `00476380`) and reads cells `005bb2b0`/`005e5094`/`00628ba0`.

**Target owner conflicts:** 00475e80 is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp/hpp`; Run2144 (00483070) only declares and calls it with the same fastcall ABI (`build-game-2193.log` line 97). Run2144's owner-header comment gives an inconsistent `YAPAX` symbol spelling while its actual `void* __fastcall` declaration and the frontier use `?callee_00475e80@porsche@@YIPAXPAX00@Z`, which this packet provides. Callers `00475df9` (ECX=object, push caller object) and `00483085` (ECX=allocated 0x1c object, push owner object) match. The requested fastcall ABI matches; no ABI correction.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00475e80-2216/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 25/25 mutations detected** (`vtable-offset`, `clear10`, `clear14`, `clear18`, `alloc-size-add`, `alloc-stride`, `alloc-push`, `header-count-store`, `failure-eax`, `entry-minus-one`, `entry-byte`, `ecx-stride`, `eax-stride`, `entry-zero10`, `or-edi`, `child-value-offset`, `child-value-push`, `child-index-push`, `second-index-push`, `second-self`, `loop-bound-jle`, `loop-test-jl`, `array-store-target`, `return-self`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x8000-byte arena fill, signed counts `{0,1,2,3,4,-1,-2,-3}`, allocation success/failure combinations for every positive/zero/negative branch, rotated self/arg/pair offsets, sentinel-filled entries and 8 pair records per arg. The absolute vtable operand and all three call sites are raw-identity checked and patched; allocator and child stubs log normalized self/arg pointers, returned region offsets, incoming EDX and stack args. Each case resets arena, allocator state, scenario inputs and log between original and C++ invocations and compares the whole arena (including untouched entry padding and uninitialized regions), ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 25 material mutations. No controls were dropped or retuned.

## Admission

This packet provides `?callee_00475e80@porsche@@YIPAXPAX00@Z`, reuses canonical `application_allocate_array_0059eff0`, introduces the new data cell `005b46a8` (`vtable_005b46a8`), and exposes two unowned direct callees (`00476280`, `004772f0`) for future admission. No registry update, production build edit, commit or push; no startup or gameplay acceptance.
