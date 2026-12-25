# Run2168: startup layer 00466e60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 6/6 material mutations detected.

One 29-byte body at `00466e60..00466e7d` (automatic-index `body_bytes=29`, checked against the SHA-checked file-backed PE bytes; body hash `ae5278ad24e6960b0ab9cfb63baf6c2d508478078450e0eadc9c79167275588d`, 9 instructions, one exit at `00466e7a`), the build-2153 unresolved symbol `?callee_00466e60@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::callee_00466e60(void*, void*, std::uint32_t)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2131 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry (neighbors `..00466e5f` and `00466e80..` are disjoint). Gen-body needed no supplement: automatic-index `body_bytes=29` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 9 instructions, the body hash, the single call relocation at offset `0x16` and the exit.

## Recovered behavior

`void __fastcall callee_00466e60(self, unused_edx, value)`: ECX is the receiver `self`, EDX is ignored, and the stack dword `value` is consumed by `RET 4`. It loads `value` into EAX, pushes ECX to reserve a stack slot and overwrites that slot with `value`, points EDX at the slot, stores `value` to `[self+0x28]`, then loads `ECX = [self+0xc] + 0xb8` and calls `render_display_local_transform_00466e80` with the receiver in ECX and the copied `value` on the stack. The callee consumes the stack dword and writes `value` to its receiver `[00532a00-style slot]`, returning to the plain `ret 4` epilogue. No globals or absolute data cells are accessed; only caller-owned receiver storage and the reserved stack slot change.

## State ownership

Owner declarations are in [startup_layer_00466e60_2168_owner.hpp](startup_layer_00466e60_2168_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused canonical callee with an ABI correction:
- `00466e80` `render_display_local_transform_00466e80`: an existing canonical declaration exists in `source/include/porsche/render_display.hpp` as `void __cdecl (void*, std::uint32_t)`, with an admitted cdecl provider in Run484 `render_transform_484.cpp` (`?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z`). The actual 9-byte body at `00466e80` is `mov eax,[esp+4]; mov [ecx],eax; ret 4`, and this packet's call site places the receiver in ECX and relies on the callee's `RET 4`. The cdecl ABI is therefore disproved by the original bodies; the real ABI is fastcall ECX receiver + one stack dword, `RET 4`, void. The owner header declares the canonical name with the corrected ABI (`?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z`). Caller declarations that must be aligned before admission: `source/include/porsche/render_display.hpp`, `runs/484-render-constructor-repair/render_transform_484.hpp` and `.cpp` (provider currently cdecl), `runs/496-render-present-caller-repair/render_display_496.hpp` and `.cpp`, `source/recovered/Porsche.exe/render_display.cpp`, and the alternate candidate spelling `application_core_effect_00466e80` in `source/include/porsche/application_context_core_candidate.hpp` / `source/recovered/Porsche.exe/application_context_core_candidate.cpp`. The corrected fastcall symbol is currently unprovided and would be exposed on admission until Run484 is aligned.

No data cells and no data-cell owner conflicts. No unowned direct callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00466e60-2168/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`arg-slot-load`, `self-slot-offset`, `self-slot-value`, `stack-arg-value`, `base-field-offset`, `base-bias`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating self/base placements and changing value bits. The raw call to `00466e80` is identity-checked and patched; the deterministic fastcall endpoint logs its receiver/value, writes the value to `[ECX]`, and the fixture resets the arena and log between original and C++ invocations. Each case compares the whole arena, ordered call log, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 is preserved. The candidate `call-skip` (replacing the 5-byte call with five NOPs) left the reserved stack dword uncleaned, so `ret 4` popped it as the return address and exited 11 (fault) instead of 10 (divergence). It was dropped as a non-material control; attempt 002 passed all 6 controls.

## Admission

This packet provides `?callee_00466e60@porsche@@YIXPAX0I@Z` and records the ABI correction/conflict for its direct callee `00466e80`. It introduces no data cells and no data owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
