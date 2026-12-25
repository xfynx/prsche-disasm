# Run2007: startup layer 00466eb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 123-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 18 mutations detected.

One 123-byte body at `00466eb0..00466f2a` (automatic-index extent `body_bytes=123`, checked against the SHA-checked file-backed PE bytes, body hash `dff2da94788cfba2c893edb387b925127cd1ccf53f47373de8bda9fda2ebee94`), 37 instructions ending at the plain `ret 8` at `00466f28`; five `0x90` pad bytes follow before the next indexed body at `00466f30`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. The requested fastcall symbol from `build-1966.log` and Run1658 is kept exactly: `?sink_00466eb0@porsche@@YIIPAX0MM@Z` (`unsigned int __fastcall porsche::sink_00466eb0(void *,void *,float,float)`), confirmed by `dumpbin /symbols` of both `/Od` and `/O2` body objects. The other `build-1966.log` reference `?sink_00466eb0@porsche@@YGIMM@Z` from Run1614 (`unsigned int __stdcall(float,float)`) is disproved by the body's ECX receiver and must be aligned as noted below.

## Recovered behavior

ECX is the receiver, EDX is ignored on entry. The body allocates an 8-byte local frame, loads the first stack dword (`a`, entry `[esp+4]`) into EAX and stores it at `[self+0x14]`; loads the second stack dword (`b`, entry `[esp+8]`) into EDX and stores it at `[self+0x20]`. It then reads the signed dwords at `00619788` (height) and `00619784` (width) into two FILD conversions, and computes four FLOAT32 results with x87 arithmetic while leaving the incoming ST0/ST1 values restored on return:
- `S1 = float32(height) * a_f` (a raw stack word interpreted as float)
- `S2 = float32(width) * float32([self+0x10])`
- `S3 = (b_f - a_f) * float32(height)`
- `S4 = (float32([self+0x1c]) - float32([self+0x10])) * float32(width)`
It sets ECX=`[self+0xc]` and calls `00538da0` with six stack dwords in order `(S4, S3, S2, S1, 0x3f800000, 0x47800000)`; the callee exits `ret 0x18`. The body then `add esp,8`, exits with `ret 8`, and returns the callee's EAX. No absolute stores, no stack-argument cleanup beyond `ret 8`, and no indirect calls.

## ABI and state ownership

Owner declarations are in [startup_layer_00466eb0_2007_owner.hpp](startup_layer_00466eb0_2007_owner.hpp).

**Caller declarations that must be aligned.** Run1614 `startup_layer_00468e30_1614.hpp` declares `unsigned int __stdcall sink_00466eb0(float,float)` and its fixture defines the stdcall symbol `?sink_00466eb0@porsche@@YGIMM@Z`. Its caller body `00468e30` already sets ECX=`[receiver+4]` and pushes two float words, so only its declaration and fixture stub symbol must be aligned to `unsigned int __fastcall sink_00466eb0(void* self, void* unused_edx, float a, float b)` (`?sink_00466eb0@porsche@@YIIPAX0MM@Z`). Run1658's declaration already matches and is unchanged.

Canonical `porsche/` declarations reused:
- `00619784` / `00619788`: `porsche/render_display.hpp` `render_display_actual_width_00619784` and `render_display_actual_height_00619788` (`uint32` scalars; admitted `porsche_original.lib` defines both `...@3IA` symbols). **Owner conflicts recorded:** Run1568 declares both cells as `uint32[0x400]` arrays, and Run1580 aliases pointer spellings `?render_display_actual_width_00619784@porsche@@3PAIA` and `?render_display_actual_height_00619788@porsche@@3PAIA` to the scalars through `/alternatename`. Bound here as scalar dword cells matching the original FILD reads.

Callee `00538da0` (owned in `functions.json` via Run511) is invoked with original direct ABI: ECX=`surface` and six stack dwords, `ret 0x18`. The canonical `porsche/render_display.hpp` declaration `render_display_surface_init_00538da0(void*,float,float,uint,uint,uint,uint)` remains the `__cdecl` facade, while Run511's provider `render_surface_init_bits_00538da0` was realigned in attempt 007 to the true fastcall body ABI: `unsigned int __fastcall(void* surface, void* unused_edx, uint width, uint height, uint x, uint y, uint opaque1e8, uint opaque1ec)` (`?render_surface_init_bits_00538da0@porsche@@YIIPAX0IIIIII@Z`, `ret 0x18`). This packet (attempt 002) now binds its direct call to that canonical provider symbol; the prior transport-only `sink_00538da0` spelling is eliminated. Residual provider EAX on the original non-empty path is FNSTSW status, but Run1658 (the sole caller of `00466eb0`) ignores that return value; recorded as outside the observed caller contract.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00466eb0-2007/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected** (`arg1-store-slot`, `arg2-store-slot`, `store14-target`, `store20-target`, `height-source`, `width-source`, `fild-first-slot`, `fild-second-slot`, `arg6-constant`, `arg5-constant`, `fmul-first-slot`, `fmul-field-offset`, `fsub-arg-swap`, `fld-field-swap`, `fsub-field-swap`, `receiver-field-offset`, `fmul-last-slot`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, signed/zero/extreme width and height globals, varied float field and stack-word patterns, valid alternate effector pointer at `[self+8]` for field-offset safety, and varied incoming EAX/ECX/EDX. The fixture patches both global operands at relocation offsets `0x13`/`0x18` after verifying the original absolute values, and patches the call at opcode offset `0x70` (relocation operand offset `0x71`) after checking raw call identity to `00538da0`. Each case resets the arena, globals and logs between original and C++ invocations and compares the whole arena, both global cells, ordered call log with ECX receiver offset and all six stack dwords, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 18 material unique-anchor controls; no controls were dropped. Attempt 002 is the authoritative re-proof after binding the direct call to the Run511 fastcall provider (`render_surface_init_bits_00538da0`, symbol `?render_surface_init_bits_00538da0@porsche@@YIIPAX0IIIIII@Z`); all 18 mutations still detect.

## Admission

Callee `00538da0` is provided by Run511 (`render_surface_init_bits_00538da0`, fastcall ABI, attempt 007 PASS); this packet binds to that provider directly, so no unowned callee remains. Data-cell owner conflicts at `00619784` and `00619788` remain documented above. Caller declaration alignment is required at Run1614's `sink_00466eb0` stdcall symbol. No startup or gameplay acceptance.
