# Run2133: startup layer 00466f30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 253-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 22/22 material mutations detected.

One 253-byte body at `00466f30..0046702c` (automatic-index `body_bytes=253`, checked against the SHA-checked file-backed PE bytes; body hash `115fcabe982263544945044bc62ebad8e9740c330c371d35d447d0c34faed87f`), the build-2112 unresolved symbol `?sink_00466f30@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00466f30(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1769 only declares and calls it), unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run1769's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_00466f30(self, unused_edx)`: ECX is the receiver, EDX is ignored, no stack arguments, plain `ret`, void return. It reserves a 0x68-byte frame and saves EBX/ESI/EDI, sets `EBX=self`.

- If `[self] != render_display_mode_index_00619780`, it stores the mode index to `[self]`, converts signed `render_display_actual_height_00619788` and `render_display_actual_width_00619784` to x87 extended with `fild`, and builds six stack arguments for `render_surface_init_bits_00538da0(surface=[self+0xc], unused_edx)`: `v4=(self[0x1c]-self[0x10])*width`, `v3=(self[0x20]-self[0x14])*height`, `v2=width*self[0x10]`, `v1=height*self[0x14]`, `0x3f800000` (1.0f) and `0x47800000` (65536.0f), pushed in that order so `v4` is the top argument. The callee's `RET 0x18` cleans all six. If `[self]` already equals the mode index, this whole block is skipped.
- It copies 0x18 dwords (96 bytes) from `self+0xb8` into the local frame at `[esp+0x14]` with `rep movsd`, passes `&local` in ECX to `callee_004662e0` (fastcall, plain `ret`), then calls `startup_vtable_callee_00539f40([self+0xc])` (fastcall, plain `ret`, returns a pointer/int in EAX) and `startup_vtable_callee_00539cd0(EAX, unused, &local, &local[0x24])` (two stack pointers, `RET 8`).
- It computes with x87 `A=(self[0x1c]-self[0x10])*data_005b2a8c`, `B=(self[0x20]-self[0x14])*data_005b2a88`, `result=A/B`, loads `self[0x130]`, doubles it (`2*self[0x130]`), and calls `sink_005391b0([self+0xc], unused, 2*self[0x130], result, self[0x18], self[0x24])` (four stack dwords, `RET 0x10`).
- It restores EDI/ESI/EBX, tests byte `self[0x134]`; when nonzero it loads `ECX=render_driver_context_0069e0d4` and calls `sink_00540820` (fastcall, plain `ret`), then releases the 0x68 frame and returns. No global is written; all writes are to receiver fields and stack locals.

## State ownership

Owner declarations are in [startup_layer_00466f30_2133_owner.hpp](startup_layer_00466f30_2133_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees:
- `00538da0` `render_surface_init_bits_00538da0` (Run511; fastcall ECX receiver + six stack dwords, `RET 0x18`, unsigned int; admitted a2112 bridge definition). **Owner conflict recorded:** the admitted bridge also defines cdecl `render_display_surface_init_00538da0` at the same VA; the call site's ECX receiver and six pushes match the fastcall form.
- `00539f40` `startup_vtable_callee_00539f40` (Run2012; fastcall ECX receiver, plain `RET`, returns int in EAX; admitted bridge definition). **Owner conflict recorded:** admitted `porsche_original.lib` defines cdecl `render_display_surface_transform_00539f40` at the same VA; the call site uses ECX receiver with no stack args, matching Run2012's fastcall form.
- `00539cd0` `startup_vtable_callee_00539cd0` (Run1989; fastcall ECX receiver + two pointer stack args, `RET 8`, void; admitted bridge definition).
- `00540820` `sink_00540820` (Run2105; fastcall ECX receiver, plain `RET`, void; run packet exists, not yet in a2112 libraries).

Unowned direct callees admission would expose (transport declarations only; no provider definitions were created):
- `004662e0` `callee_004662e0`: 92-byte body `004662e0..0046633b`, fastcall ECX receiver, plain `RET`, void. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted a2112 libraries.
- `005391b0` `sink_005391b0` (spelling reused from Run2082): 278-byte body `005391b0..005392c5`, fastcall ECX receiver + four stack dwords, `RET 0x10`, void. No provider definition anywhere in the tree or admitted a2112 libraries.

Data-cell owners/conflicts:
- `00619780` reused canonical `porsche/render_activate.hpp` `render_display_mode_index_00619780` (`std::uint32_t`; admitted `porsche_original.lib` definition). No conflicting owner found.
- `00619784` / `00619788` reused canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` / `render_display_actual_height_00619788` (`std::uint32_t`; admitted `porsche_original.lib` definitions). Conflicts recorded: Run1568 declares both as `[0x400]` arrays; Run1580 aliases pointer spellings.
- `005b2a8c` reused admitted bridge `float data_005b2a8c` (SECT4 definition, Run1828; PE raw `0x44200000` = 640.0f); no competing owner found.
- `005b2a88` new `float data_005b2a88` (PE raw `0x43f00000` = 480.0f); no prior C++ owner exists in `functions.json`, canonical/run headers, runs or admitted a2112 libraries (Ghidra `DAT_005b2a88`). Run-local declaration only; no provider definition introduced.
- `0069e0d4` reused canonical `render_driver_context_0069e0d4` (`void*`; Run515 owner, admitted bridge definition). Ghidra `int`/`undefined4` identity variants recorded; no competing C++ owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00466f30-2133/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 22/22 mutations detected** (`mode-load`, `mode-branch`, `mode-store-offset`, `height-cell`, `arg6-constant`, `arg5-constant`, `v1-mul-offset`, `v2-mul-offset`, `v3-add-instead`, `v4-stack-slot`, `copy-source-offset`, `copy-dest-offset`, `f40-receiver`, `cd0-receiver`, `arg4-offset`, `arg3-offset`, `scale-a-cell`, `divide-op`, `double-constant`, `flag-byte-offset`, `context-branch`, `context-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating self/surface/context offsets, equal and unequal mode snapshots, signed/negative widths and heights, distinct receiver floats, 96-byte copy source patterns, zero/nonzero context flag bytes, and deterministic logging stubs for all six direct calls. All six absolute data operands and six direct calls are raw-identity patched; each case resets the arena, six global data cells and log between original and C++ invocations and compares the whole arena, globals, ordered call log with arguments, return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: failed at dependency probe because the generator emitted invalid MSVC inline-asm operand forms `fdivp st(1)` and `fadd st,st(0), st(0)` for the original `fdivp st(1)` and `fadd st,st(0),st(0)` instructions. The generated source lines were corrected to `fdivp st(1), st(0)` and `fadd st(0), st(0)` (same original opcodes; body hash unchanged); attempt 002 passed all 22 material controls.
- No controls were dropped.

## Admission

This packet provides `?sink_00466f30@porsche@@YIXPAX0@Z` and reuses `render_surface_init_bits_00538da0`, `startup_vtable_callee_00539f40`, `startup_vtable_callee_00539cd0`, `sink_00540820`, `render_display_mode_index_00619780`, `render_display_actual_width_00619784`, `render_display_actual_height_00619788`, `data_005b2a8c` and `render_driver_context_0069e0d4`. It introduces the new data-cell declaration `data_005b2a88`, reports two unowned callees (`004662e0`, `005391b0`) and records the `00538da0` fastcall/cdecl and `00539f40` fastcall/cdecl owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
