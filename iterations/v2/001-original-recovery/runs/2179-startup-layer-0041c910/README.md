# Run2179: startup layer 0041c910

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 217-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 35/35 material mutations detected.

One 217-byte body at `0041c910..0041c9e8` (automatic-index `body_bytes=217`, checked against the SHA-checked file-backed PE bytes; body hash `be69077fdf178f4929be2154aeea9a3d7550e885f398b542ad7ecbd4c86a04cc`, 75 instructions, plain `ret 8` at `0041c9e6`), the build-2167 unresolved symbol `?sink_0041c910@porsche@@YIXPAX000@Z` (`void __fastcall porsche::sink_0041c910(void*, void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2124 only declares and calls it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because automatic-index `body_bytes=217` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 75 instructions, the body hash, eight direct-call relocations (`004342e0`, `004345d0`, `004205c0` twice, `004205a0` twice, `00431400`, `005a0f98`) and the single exit. The requested fastcall ABI matches the body and Run2124's caller declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_0041c910(self, unused_edx, a1, a2)`: ECX is the receiver `self`, EDX is ignored, two stack pointer dwords are consumed by `ret 8`, and the result is void. It reserves a `0x18`-byte frame and saves EBX/EBP/ESI/EDI (`ESI=self`).

- Calls receiver callback `[self+0xcc]` as cdecl with two stack arguments (arg1 from `[esp+0x2c]`, arg2 from `[esp+0x20]`, i.e. incoming `a1` and `a2`) and cleans `add esp,8`.
- Calls receiver callback `[self+0xd0]` with no arguments and captures its 64-bit EDX:EAX result as `EBX=low`, `EDI=high`.
- Calls fastcall `sink_004342e0(self, unused_edx, EBX, EDI)` (two stack dwords, callee-cleaned `ret 8`).
- Calls `tiny_copy_a_004345d0(self, unused_edx, &stack_arg1_slot)`: the callee writes `self[0x10]` and `self[0x14]` into the outgoing stack-argument area and leaves `EAX=&out`; the body reads `EBP=out[0]` and `EAX=out[1]`. It stores `EBX` into the first out slot and `out[1]` into local `[esp+0x24]`, and stores `EDI` into `[esp+0x30]`.
- Calls cdecl `sink_004205c0()` (`r0`), computes `r0 + EDI`, stores it over `[esp+0x30]`, then calls cdecl `sink_004205a0()` (`r1`), computes `EBP = out[0] - r1` and `EAX = EBX + EBP`; sets `EBP = r0 + EDI` and calls the virtual callback at `[[self+0xc8]]+0xc` with ECX=`[self+0xc8]` and two stack dwords (`EAX`, `EBP`), which the callee cleans (`ret 8`) after writing a deterministic value into the subobject's `+0x20`.
- Reloads `EAX = local out[1]`, stores `EDI` to `[esp+0x30]`, adds `EDI += out[1]`, calls `sink_004205a0()` again (`r2`), adds `EBX += r2`, and stages four stack-local pointers `P1=[S+0x10]`, `P2=[S+0x14]`, `P3=[S+0x18]`, `P4=[S+0x1c]` plus literal `0x5ccad0` as the five stack dwords for fastcall `sink_00431400([self+0xc4], unused_edx, 0x5ccad0, P4, P3, P2, P1)` (callee cleans `ret 0x14`).
- Calls `sink_004205c0()` again (`r3`), stores it over the stack slot, converts it to x87 extended with `fild`, adds `P1` as binary32 with `fadd`, and calls cdecl live-ST0 `audio_stream_ftol_005a0f98()`; the low 32-bit result is subtracted from `EDI`.
- Reloads `ESI = [self+0xc4]`, calls the virtual callback at `[[ESI]]+0xc` with ECX=`ESI` and two stack dwords (`EBX`, `EDI`) (callee cleans `ret 8`), restores EDI/ESI/EBP/EBX and returns with `ret 8`.

All writes are to stack locals/scratch slots, or to receiver-owned subobjects through the fixture callback stubs; the body contains no absolute data-cell reference. Literal `0x5ccad0` is passed as the first `00431400` stack argument and is not dereferenced inside the body.

## State ownership

Owner declarations are in [startup_layer_0041c910_2179_owner.hpp](startup_layer_0041c910_2179_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and fastcall ABI are used. No absolute data cells are referenced, so there are no data-cell owner conflicts and no new data declarations.

Reused provided direct callees (all defined in the admitted a2167 libraries):
- `004342e0` `sink_004342e0(void*, void*, uint32, uint32)` — Run1943 fastcall ECX receiver, two stack dwords, void; admitted SECT3.
- `004205c0` `sink_004205c0()` — Run1864 unsigned int cdecl no args, plain ret; admitted SECT3.
- `004205a0` `sink_004205a0()` — Run1863 unsigned int cdecl no args, plain ret; admitted SECT3.
- `00431400` `sink_00431400(void*, void*, uint32 x5)` — Run1767 void fastcall ECX receiver plus five stack dwords, callee `ret 0x14`; admitted SECT3.
- `005a0f98` `audio_stream_ftol_005a0f98()` — Run522 `std::int64_t __cdecl()`, consumes live ST0, returns EDX:EAX; admitted SECT6. The fixture stub mirrors the chop/save/restore conversion and logs the raw 80-bit input and 64-bit result.
- `004345d0` `tiny_copy_a_004345d0(void*, void*, uint32*)` — Run965 canonical header `tiny_leaves_5_965.hpp` declares void and the admitted entry-289 SECT3 symbol is `?tiny_copy_a_004345d0@porsche@@YIXPAX0PAI@Z`; its naked body copies `self[0x10]`/`self[0x14]` to `out[0..1]` and leaves `EAX=out`. **ABI owner conflict recorded:** Run2033/Run2034 documented that its true return type is `std::uint32_t*`; callers Run1697/Run1704/Run1705/Run2127 declare pointer return and reference `?tiny_copy_a_004345d0@porsche@@YIPAIPAX0PAI@Z`, which is UNDEF in the a2167 libraries. This packet reuses the admitted void spelling so the call resolves to the admitted provider whose machine body preserves `EAX=out`; if the pointer-return correction is admitted, this header (symbol only; call address unchanged), Run965's provider/header and all pointer-return callers must be aligned together.

Unowned direct callees admission would expose: none. Receiver callback slots `[self+0xcc]`, `[self+0xd0]` and `[[receiver]]+0xc` are caller-owned objects/vtables exercised through fixture transport, not new global symbols.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041c910-2179/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 35/35 mutations detected** (`first-callback-arg1`, `first-callback-order`, `first-callback-skip`, `second-callback-skip`, `pair-low-high-swap`, `sink-342e0-push-order`, `sink-342e0-receiver`, `copy-first-word-source`, `copy-second-word-source`, `copy1-local-store-source`, `first-word-getter-skip`, `first-word-add-op`, `second-getter-skip`, `virtual2-receiver-offset`, `pair-sub-op`, `virtual2-first-arg`, `virtual2-first-add`, `virtual2-second-arg`, `virtual2-push-order`, `copy1-reload-source`, `second-word-add-op`, `second-word-getter-skip`, `second-word-add2-op`, `p2-lea-offset`, `p3-lea-offset`, `p4-lea-offset`, `literal-arg1`, `sink-31400-receiver`, `fild-source-slot`, `fadd-slot`, `ftol-skip`, `virtual1-receiver-offset`, `final-sub-op`, `virtual1-push-order`, `virtual1-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating receiver/subobject/vtable/caller-object placements, deterministic 64-bit callback pair values, varied getter returns including high-bit negatives, and deterministic stack-pointer/log normalization. All eight direct calls are raw-identity patched; the fixture resets arena, sequence counters, logs and globals between original and C++ invocations and compares the whole arena, stub sequence counts, ordered log with pointer identities and all arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 35 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_0041c910@porsche@@YIXPAX000@Z`; all direct callees except the recorded `tiny_copy_a_004345d0` void/pointer ABI conflict are admitted providers. It introduces no data-cell declaration, exposes no unowned direct callee, and records the `tiny_copy_a_004345d0` ABI owner conflict above. No registry update, commit or push; no startup or gameplay acceptance.
