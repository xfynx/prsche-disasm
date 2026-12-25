# Run2082: startup layer 005390d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 167-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 23 mutations detected.

One 167-byte body at `005390d0..00539177` (automatic-index extent `body_bytes=167`, checked against the SHA-checked file-backed PE bytes; body hash `e34fff009088c95452069108aa193d712df254e25b2928e9936f3b0a0f97e3e1`), the build-2041 unresolved symbol `?sink_005390d0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_005390d0(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (only Run1769's call), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function external entry. [Scope evidence](scope-evidence.json) pins 47 instructions, the body hash, seven direct-call relocations (to 005392d0, 005391b0 and four 005a0f98 sites) and two absolute data relocations (`0069e0d4`, `006bd9b4`). `dumpbin /symbols` of both `/Od` and `/O2` objects confirms the exact requested symbol `?sink_005390d0@porsche@@YIXPAX0@Z`.

## Requested ABI

The requested `void __fastcall sink_005390d0(void* self, void* unused_edx)` matches the body: ECX is the receiver, EDX is ignored, there are no stack arguments, and the exit is a plain `ret` with void typed return. No ABI correction or caller alignment is needed.

## Recovered behavior

ECX is the receiver (`self`), EDX is ignored. The body saves ESI, stores `self` at `[[self+0x1c8]+0x14]`, loads `ECX = [render_driver_context_0069e0d4]` and stores `[ECX] = self`. It then dispatches on `[self+0x220]`:

- `0`: pushes four words read from `[self+0xd4]`, `[self+0xd8]`, `[self+0xcc]`, `[self+0xd0]` (in argument order) and calls `sink_005391b0(self, unused_edx, a1, a2, a3, a4)` (ECX receiver, four stack args, `ret 0x10`).
- `1`: pushes `[self+0xe4]`, `[self+0xec]`, `[self+0xe8]` and calls `sink_005392d0(self, unused_edx, a1, a2, a3)` (ECX receiver, three stack args, `ret 0xc`).
- any other value: skips both calls.

After the dispatch it performs four x87 `fld`/`fadd` pairs on `[self+0x1dc]+[self+0x1e4]`, `[self+0x1d8]+[self+0x1e0]`, `[self+0x1e4]` and `[self+0x1e0]`, converting each live ST0 through `audio_stream_ftol_005a0f98()` and pushing the low 32-bit result. The four pushes are then consumed by THRASH export slot 41 (`006bd9b4`, `_THRASH_clip@16`, four stack dwords popped by stdcall), with arg1=ftol(1e0), arg2=ftol(1e4), arg3=ftol(1d8+1e0), arg4=ftol(1dc+1e4). Finally ESI is restored and the body returns with plain `ret`.

## State ownership

Owner declarations are in [startup_layer_005390d0_2082_owner.hpp](startup_layer_005390d0_2082_owner.hpp).

Canonical declarations reused: `porsche/render_loader.hpp` `render_thrash_exports_006bd910[43]` (defined in admitted `source/recovered/Porsche.exe/render_loader.cpp`; slot 41 = `006bd9b4` = `_THRASH_clip@16`; no canonical `porsche/` endpoint name exists for the clip slot, so it is bound only as the array slot in the fixture); Run522 `audio_stream_ftol_005a0f98` `std::int64_t __cdecl(void)` (admitted bridge definition matches `?audio_stream_ftol_005a0f98@porsche@@YA_JXZ`); `0069e0d4` `render_driver_context_0069e0d4` (`void*`, Run515 definition/header, admitted `?render_driver_context_0069e0d4@porsche@@3PAXA`). Ghidra `DAT_0069e0d4` identity variants (`int*` for 005390d0, `int`, `undefined4*`, `undefined4`) over the same 4-byte cell are recorded as in Run1929; the Run515 `void*` cell is reused.

Unowned/original-ABI callees admission would expose:

- `005391b0` `sink_005391b0` (`void __fastcall(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`, ECX receiver + four stack args, `ret 0x10`, 278-byte Ghidra `FUN_005391b0`). No owner/declaration/provider in `source`, `runs`, or the admitted a2041 libraries.
- `005392d0` original-ABI boundary (ECX receiver + three stack args, `ret 0xc`, 168 bytes). Owner conflict: Run506 defines cdecl wrappers `render_surface_config_005392d0(void*, uint, uint, uint)` (returns unsigned int) and `render_display_surface_config_005392d0(void*, uint, uint, uint)` (void) at the same VA, both taking the surface on the stack and ending plain `ret`. They do not satisfy the original call ABI used by 005390d0; the original-ABI `sink_005392d0` boundary is declared run-locally and reported for admission.

Direct callee `005a0f98` is the admitted `audio_stream_ftol_005a0f98`; the clip endpoint is memory-indirect through the canonical THRASH slot. No startup or gameplay acceptance.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005390d0-2082/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 23/23 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating receiver/child/context placements, modes 0/1/2, distinct dispatch fields, finite fractional x87 inputs, and distinct THRASH slot 40/41 stubs so the call-cell control diverges in the log. Every data/call relocation is raw-identity patched; the `render_thrash_exports` slot and context pointer are reset between original and C++ invocations. Each case compares the whole arena, context pointer, THRASH array, ordered call log with arguments (including x87 80-bit raw input and int64 result from the ftol stub), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Only attempt 001 was run and it passed all 23 material controls: `field-offset`, `field-store-offset`, `field-store-value`, `context-load`, `context-store-offset`, `context-store-value`, `mode-zero-branch`, `mode-dec`, `branchB-arg1`, `branchB-arg2`, `branchB-arg3`, `branchA-arg1`, `branchA-arg2`, `branchA-arg3`, `branchA-arg4`, `ftol1-first`, `ftol1-add`, `ftol2-first`, `ftol2-add`, `ftol3-input`, `ftol4-input`, `clip-call-cell`, `stack-unwind`. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_005390d0@porsche@@YIXPAX0@Z`, reuses `render_thrash_exports_006bd910`, `audio_stream_ftol_005a0f98` and `render_driver_context_0069e0d4`, and records the unresolved original-ABI boundaries `005391b0` and `005392d0` (with the Run506 cdecl owner conflict) for admission.
