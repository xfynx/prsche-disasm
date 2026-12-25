# Run2083: startup layer 00467180

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 170-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 23 mutations detected.

One 170-byte body at `00467180..0046722a` (automatic-index extent `body_bytes=170`, checked against the SHA-checked file-backed PE bytes; body hash `06116896a5f010e382d65f7b5f1c175a3cb0e08151e82392df065919944243f2`), the build-2041 unresolved symbol `?sink_00467180@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00467180(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (only Run1775/Run1801 calls), and not in the earlier provider list. The index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function external entry. [Scope evidence](scope-evidence.json) pins 45 instructions, the body hash, seven direct-call relocations and five absolute data relocations (`00619784`, `00619788`, `005b2628`, `005b2580`, `0069e0d4`). `dumpbin /symbols` of both `/Od` and `/O2` objects confirms the exact requested symbol `?sink_00467180@porsche@@YIXPAX0@Z`.

## Requested ABI

The requested `void __fastcall sink_00467180(void* self, void* unused_edx)` matches the body: ECX is the receiver, EDX is ignored, no stack arguments, plain `ret`, void return. No ABI correction or caller alignment is needed.

## Recovered behavior

ECX is `self`, EDX ignored. The body reserves a `0x48`-byte frame, saves ESI, loads `ESI = [self+0x10]`, then:

1. Converts signed `render_display_actual_width_00619784` and `render_display_actual_height_00619788` with `fild` and stores the width at local `[S+4]`, height at `[S]`.
2. Calls `sink_005392d0(surface=[esi+0xc], unused_edx, 1.0f, 0, 10.0f)` (original ABI: ECX receiver, three stack words, `ret 0xc`).
3. Loads `ECX=[esi+0xc]`, pushes `(-1.0f, 1.0f, -0.1f)` for the next transform init, calls `startup_vtable_callee_00539f40(surface)` which increments `[surface+0x10]`, sets `byte[surface+0x18]=1` and returns `EAX=[surface+4]` (transform pointer). The body moves that transform pointer to ECX and calls `startup_vtable_callee_00539b80(transform, unused_edx, -1.0f, 1.0f, -0.1f)` (`ret 0xc`), which writes the identity/axis matrix layout.
4. Computes x87 `-2.0f / height` (`audio_voice_minus_two_005b2628` divided by local `[S]`) and `2.0f / width` (`sky_block_minimum_005b2580` divided by local `[S+4]`), storing them as arguments 2 and 1 of a local 64-byte matrix compose call: `startup_vtable_callee_00539b30(matrix=&local[S+8], unused_edx, 2/width, -2/height, -1.0f, 1.0f)` (`ret 0x10`).
5. Loads `ECX=[esi+0xc]`, computes `matrix=&local[S+8]`, pushes matrix, calls `startup_vtable_callee_00539f40(surface)` again (increments counter and sets flag again, returns transform pointer), then calls `sink_00539b00(transform, unused_edx, matrix)` (original ABI: ECX destination, one stack arg matrix, `ret 4`).
6. Loads `AL = byte[esi+0x134]`, restores ESI, tests AL; if nonzero loads `ECX=[render_driver_context_0069e0d4]` and calls `sink_00540820(context, unused_edx)` (fastcall, plain `ret`). Returns through `add esp,0x48; ret`.

## State ownership

Owner declarations are in [startup_layer_00467180_2083_owner.hpp](startup_layer_00467180_2083_owner.hpp).

Canonical providers/declarations reused (all defined in admitted a2041 libraries):

- `startup_vtable_callee_00539f40` (`int __fastcall(void*, void*)`, Run2012 admitted original-ABI provider; supersedes Run484 cdecl `render_display_surface_transform_00539f40`), `startup_vtable_callee_00539b80` (`int __fastcall(void*, void*, int,int,int)`, Run2011; supersedes Run484 cdecl `render_display_transform_init_00539b80`), `startup_vtable_callee_00539b30` (`int __fastcall(void*, void*, int,int,int,int)`, Run2010; supersedes Run484 cdecl `render_display_transform_compose_00539b30`).
- Data `00619784`/`00619788` `render_display_actual_width_00619784` / `render_display_actual_height_00619788` (`std::uint32_t`, `porsche/render_display.hpp`, defined by admitted `source/recovered/Porsche.exe/render_display.cpp`). Conflicts recorded: Run1568 declares both as `[0x400]` arrays; Run1580 aliases the `3PAIA` pointer spellings to the admitted scalar `3IA` symbols. Scalar uint32 declarations are reused.
- `005b2628` `audio_voice_minus_two_005b2628` (admitted non-const `float` `3MA` symbol defined by Run1573). Conflicts recorded: Run1570/1574/1855/1873 define `const float` (`3MB` spellings, aliased to `3MA` by Run1573/1712/1828); Run1316 declares non-const; Run1828 aliases `data_005b2628` to it. Admitted non-const float reused.
- `005b2580` `sky_block_minimum_005b2580` (admitted `const float` `3MB` symbol, Run916). Conflicts/aliases recorded: `float_005b2580` const (`3MB`, Run1570/1573/1574, aliased by Run1855/1873), `float_005b2580` non-const (`3MA`, Run1262, aliased by Run1718/1828), `data_005b2580` uint32 (`3IA`, Run1167, aliased by Run1718), `data_005b2580` float (`3MA`, Run1471, aliased by Run1828). Canonical const float reused.
- `0069e0d4` `render_driver_context_0069e0d4` (`void*`, Run515 definition/header, admitted `3PAXA`). Ghidra `DAT_0069e0d4` `int*`/`int`/`undefined4*`/`undefined4` identity variants recorded as in Run1929; Run515 `void*` cell reused.

Unowned/original-ABI callees admission would expose:

- `005392d0` `sink_005392d0` (original fastcall ECX receiver + three stack args, `ret 0xc`). Owner conflict: Run506 cdecl wrappers `render_surface_config_005392d0` / `render_display_surface_config_005392d0` take the surface on stack and plain-return; they do not satisfy this original call ABI.
- `00539b00` `sink_00539b00` (original fastcall ECX destination + one stack matrix arg, `ret 4`). Owner conflict: Run506/484 cdecl wrappers `render_matrix_attach_00539b00(void*, void const*)` and `render_display_transform_attach_00539b00(void*, void*)` do not satisfy this original call ABI.
- `00540820` `sink_00540820` (fastcall ECX=context, plain ret) has no provider definition anywhere in source/runs and is still `?sink_00540820@porsche@@YIXPAX0@Z` in build-2041.log; the Run1769 transport declaration is reused.

No startup or gameplay acceptance.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00467180-2083/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 23/23 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self/primary/alternate object, surface, transform and context placements, distinct primary/alternate receivers and surfaces, width/height arrays including negative values, and conditional context-call flag bytes. Faithful fixture stubs log every call's receiver/arguments and mirror the counter/flag/transform/matrix writes; the matrix-compose stub writes the local 64-byte matrix and the attach stub logs all 16 matrix dwords. Data/call relocations are raw-identity patched, and arena bytes, mutable globals, context pointer and log are reset between original and C++ invocations. Each case compares the whole arena, display-size globals, context pointer, audio constant cell, ordered call log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved: the native body cases passed and all controls before `init-receiver` were detected, then `init-receiver` (`mov ecx,eax` -> `mov ecx,esi`) exited by access violation because the faithful `00539b80` stub zeroed `[esi+0xc]`, wiping the surface pointer used by the second `00539f40` call. The control was changed to `mov ecx,dword ptr [esi+8]` (the valid alternate surface pointer initialized for this test) and attempt 002 passed all 23 material controls: `width-load`, `height-load`, `self-field`, `surface-receiver1`, `scale-arg`, `near-arg`, `init-z-arg`, `init-y-arg`, `x87-const1`, `x87-div1`, `x87-store1`, `x87-const2`, `x87-div2`, `compose-d-arg`, `compose-matrix-receiver`, `compose-store2`, `init-receiver`, `matrix-arg`, `attach-receiver`, `flag-offset`, `flag-test`, `context-offset`, `stack-unwind`. The `near-arg` anchor was given a trailing newline before attempt 001 because the bare `push 0` prefix matched eight `push 0x...` lines; it was not a failed control.

## Admission

This packet provides `?sink_00467180@porsche@@YIXPAX0@Z`, reuses Run2010-2012 original-ABI providers, `porsche/render_display.hpp` width/height cells, `audio_voice_minus_two_005b2628`, `sky_block_minimum_005b2580` and `render_driver_context_0069e0d4`, and reports the unresolved original-ABI boundaries `005392d0`, `00539b00` (both conflicting with Run506 cdecl wrappers) and `00540820` (reused from Run1769).
