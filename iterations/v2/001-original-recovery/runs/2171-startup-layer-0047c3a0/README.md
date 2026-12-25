# Run2171: startup layer 0047c3a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 232-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 15/15 material mutations detected.

One 232-byte body at `0047c3a0..0047c488` (automatic-index `body_bytes=232`, checked against the SHA-checked file-backed PE bytes; body hash `6bcf0d5298f5ebf3453e274d633d983717fa44c0fee8f5c81ce81f25843e8e2b`, 74 instructions, one exit at `0047c485`), the build-2153 unresolved symbol `?callee_0047c3a0@porsche@@YIPAXPAX0I0@Z` (`void* __fastcall porsche::callee_0047c3a0(void*, void*, std::uint32_t, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2130 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. Gen-body needed no supplement: automatic-index `body_bytes=232` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 74 instructions, the body hash, two call relocations (`0x4c`, `0x5c`), two absolute data relocations (`0xa4`, `0xc7`, both for `005b23f0`) and the exit.

## Recovered behavior

`void* __fastcall callee_0047c3a0(self, unused_edx, a, out)`: ECX is the receiver `self`, EDX is ignored, and two stack dwords are consumed by `RET 8`; EAX ends as the first stack dword and is returned as `void*`. The requested mangled name is exact, but the body proves the semantics of the stack parameters: the third parameter `a` (declared `std::uint32_t` by Run2130 and by the symbol) is actually the output pointer to three floats and is returned in EAX, while the fourth parameter `out` (declared `void*`) is the input object pointer. Both are 4-byte stack values, so no mangled-name/ABI change and no caller declaration alignment is needed.

The body saves EBX/ESI/EDI and reads `state = [self+8]`. It executes a long XOR/mask mixing sequence over `state` and the input object pointer, selecting 14-bit fields; algebraically the chain cancels to `ESI = state` (confirmed by the non-material controls in attempt 001), so the top nibble `k = state >> 28` and `field1 = ((state & 0x3fff) >> (14-k))`, `field2 = (((state >> 14) & 0x3fff) >> (14-k))` are used. It calls `sink_0047bab0(object, unused, k)` (`RET 4`, returning the scale float from the object's `+0x10+k*4` table) and stores that float into its second stack-argument slot; then calls `sink_0047ba80(object, unused, &local)` (`RET 4`, returning the local pointer in EAX after copying three dwords `[object+4..+0xc]` to the local triple). It reads the canonical `render_surface_half_005b23f0` cell twice and writes to the output triple: `out[0] = (float(field1) + 0.5f) * scale + local[0]`, `out[1] = local[1]`, `out[2] = (float(field2) + 0.5f) * scale + local[2]`. It restores the nonvolatile registers and returns `a` in EAX through `ret 8`.

## State ownership

Owner declarations are in [startup_layer_0047c3a0_2171_owner.hpp](startup_layer_0047c3a0_2171_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callee (admitted entry-289 definition):
- `0047bab0` `sink_0047bab0` (Run1927; `float __fastcall(void*, void*, std::uint32_t)`, `RET 4`; reads `[self+0x10+index*4]`).

Unowned direct callee admission would expose (transport declaration only; no provider definition created):
- `0047ba80` `sink_0047ba80`: 30-byte body `0047ba80..0047ba9e`, fastcall ECX receiver + one stack out pointer, `RET 4`, returns the out pointer in EAX after copying three dwords `[self+4..+0xc]` to `[out]`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2153 libraries, and no canonical `porsche/` declaration.

Reused canonical data owner and recorded conflicts:
- `005b23f0` `render_surface_half_005b23f0` (`const float`, value `0.5f`; admitted entry-289 definition ?render_surface_half_005b23f0@porsche@@3MB, Run511). Recorded owner spellings/conflicts: `audio_voice_selector_scale_005b23f0` (float, aliased by the startup data passes), `data_005b23f0` (float and uint32 spellings), `const_005b23f0`, `constant_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`, and Ghidra `DAT_005b23f0`. No competing storage is defined here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0047c3a0-2171/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`state-field`, `top-index`, `scale-store`, `shift-constant`, `first-field-mask`, `second-field-shift`, `second-field-mask`, `first-data-op`, `first-component`, `store-middle`, `store-third`, `second-data-op`, `second-component`, `bab0-receiver`, `ba80-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, top nibbles 0..15, varied packed fields, varied finite float values, rotating self/object/output placements and varied values of the writable-const `render_surface_half_005b23f0` cell. Both calls and both data operands are raw-identity patched; endpoints faithfully implement the endpoint arithmetic; arena, data cell and log are reset between original and C++ invocations. Each case compares the whole arena, the data cell, ordered call log with arguments/returned floats, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: `state-field` was detected, but `hash-arg-load` (loading arg0 instead of arg1 at `0047c3a6`) was non-material (exit 0, PASS) because the early mask/XOR chain algebraically reduces to the identity `ESI = state`. That control and the unrun early-hash mask variants of the same cancelling chain were dropped rather than kept as false controls.
- Attempt 002 preserved: `output-ptr` (reading `[esp+0x28]` instead of `[esp+0x24]` for the output pointer) loaded the stack slot already overwritten by the scale float, so it faulted (exit 11) instead of diverging (exit 10) and was dropped. Attempt 003 passed all 15 material controls.

## Admission

This packet provides `?callee_0047c3a0@porsche@@YIPAXPAX0I0@Z` and reuses `sink_0047bab0` and `render_surface_half_005b23f0`. It exposes one unowned boundary declaration (`0047ba80` `sink_0047ba80`), creates no provider definitions and no competing data-cell storage, and records the `005b23f0` owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
