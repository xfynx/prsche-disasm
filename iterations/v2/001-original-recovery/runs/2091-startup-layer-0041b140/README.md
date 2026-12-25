# Run2091: startup layer 0041b140

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 181-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 25/25 material mutations detected.

One 181-byte body at `0041b140..0041b1f4` (automatic-index `body_bytes=181`, checked against the SHA-checked file-backed PE bytes; body hash `e7161200d6d8b51d8415495f1f3b7d551cd7214fba1df84b381a0f9bec9af252`), the build-2043 unresolved symbol `?sink_0041b140@porsche@@YIIPAX0IIIIII@Z` (`unsigned int __fastcall porsche::sink_0041b140(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1679/1683/1684/1689/1697/1708/2088 only declare/call it), and unresolved in `build-2043.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`unsigned int __fastcall sink_0041b140(self, unused, a1, a2, a3, a4, a5, a6)`: saves EBX, EBP, ESI, EDI; ESI=self; captures stack arguments `a1..a4` and calls `sink_00436740(self, a1, a2, a3, a4)` (ECX=self, four stack dwords, `RET 0x10`). It then loads `a5 = [entry esp+0x14]` and low byte `AL = [entry esp+0x18]` (`a6` low byte), stores `a5` at `[self+0xf4]`, clears dword `[self+0xfc]` and bytes `[self+0x100]`, `[self+0x101]`, `[self+0x102]`, stores `AL` at `[self+0x103]`, and stores the literal table/vtable base `0x5b2904` at `[self]`.

It then calls `startup_network_allocate_0059ef90(0x34)` (`push 0x34`, cdecl, caller `add esp,4`), keeping the returned block pointer in EDI. If EDI is null it sets EAX=0 and jumps to the common tail, storing 0 at `[self+0xf8]`. If non-null it pushes six leftover words `(0,0,a4,a3,a2,a1)` while calling no-argument cdecl `sink_00420490()` (plain `RET`, leaves those six pushes), pushes that result, pushes `-1`, calls no-argument cdecl `sink_004205e0()` (plain `RET`, leaves two more pushes), pushes that result, sets ECX=EDI, and calls `sink_00430ed0` (`RET 0x24`), which consumes all nine pending stack dwords `(r5e0, -1, r490, 0, 0, a4, a3, a2, a1)` and returns the value stored at `[self+0xf8]`.

The common tail loads `ECX=a1` and `EAX=a2` from the saved stack frame, pushes `(a4,a3,a2,a1)`, sets ECX=self and calls `sink_0041b520(self, a1, a2, a3, a4)` (`RET 0x10`, return ignored), returns self in EAX, restores EDI/ESI/EBP/EBX and exits with `RET 0x18`. The requested fastcall ABI matches the body and all existing caller declarations; no caller alignment is needed.

## State ownership

Owner declarations are in [startup_layer_0041b140_2091_owner.hpp](startup_layer_0041b140_2091_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided declarations:
- `00436740` `sink_00436740` (Run1761, `void __fastcall(void*, void*, uint x4)`, `RET 0x10`; admitted a2044 `porsche_game_entry_bridges.lib` SECT3).
- `0059ef90` `startup_network_allocate_0059ef90(uint32)` (canonical `porsche/application_alloc.hpp`; admitted a2044 `porsche_original.lib` SECT8). Conflicts recorded: `render_allocate_0059ef90` (`porsche/render_startup.hpp`), `render_display_allocate_0059ef90` (`porsche/render_display.hpp`), `application_core_effect_0059ef90` (`porsche/application_context_core_candidate.hpp`) and `startup_network_allocate` (`porsche/startup_services.hpp`); this packet reuses the canonical `application_alloc.hpp` spelling.
- `00420490` `sink_00420490` (Run1741, `unsigned int __cdecl(void)`, plain `RET`; admitted a2044 SECT3). Run2022 aliases the alternate spelling `callee_00420490` to this provider.
- `004205e0` `sink_004205e0` (Run1867, `unsigned int __cdecl(void)`, plain `RET`; admitted a2044 SECT3). Alternate spellings recorded by Run1867/Run2022 (`callee_004205e0` and `callee_004205e0(uint x8)`) remain separate mangled names.

Unowned direct callees admission would expose (transport-only declarations in the owner header; no provider in admitted libraries or runs):
- `00430ed0` `sink_00430ed0`: 626-byte body `00430ed0..00431141`, fastcall ECX=self + nine stack dwords, `RET 0x24`; existing spelling reused from Run1647/1678/1687/1697/1702/1704/1705/2088 (callee spelling `callee_00430ed0` also exists in legacy callers; alias needed at admission). Calls 00436740/0059ef90/0050df80 and vtable `[0x5b3184]`, touches `0060cb68/0060cb6c` and `0065b310`.
- `0041b520` `sink_0041b520`: 529-byte body `0041b520..0041b730`, fastcall ECX=self + four stack dwords, `RET 0x10`; new boundary symbol with no prior declaration/provider conflict. Its body reads the four stack dwords as integers, converts with x87, writes `[self+0x14..0x50]` fields, calls `005a0f98`, and makes a virtual call through `[self+0xf8]`.

Data-cell ownership: the body has no absolute data relocation. It stores the literal read-only vtable/table base `0x5b2904` at `[self]`; no prior C++ data owner was found for `005b2904` (Ghidra labels it as data/function-pointer table base), so it is left as the original literal and recorded as literal-only, matching the Run2088/Run1761 convention for stored vtable addresses. All other memory is caller-owned receiver fields `+0xf4..+0x103` and `+0x110/+0x114` (the latter written by the fixture transport in this proof only).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041b140-2091/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 25/25 mutations detected** (`arg2-load-slot`, `arg3-load-slot`, `arg4-load-slot`, `arg1-load-slot`, `first-call-order`, `a5-load-slot`, `a5-store-offset`, `a6-load-slot`, `fc-store-value`, `byte100-value`, `byte101-value`, `byte102-value`, `byte103-source`, `vtable-literal`, `alloc-size`, `null-branch`, `success-a2-load`, `success-first-zero`, `minus-one-value`, `ed0-receiver`, `result-store-offset`, `final-a2-load`, `final-receiver`, `return-self`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating self and allocation offsets, distinct `a1..a6`, allocation success/failure paths, and logging stubs for all six calls (including full 9-word `00430ed0` arguments). Each case resets the arena, log and x87 state between original and C++ invocations, asserts all six raw call opcodes/identities, and compares the whole arena, ordered call log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 25 material controls. No dropped controls.

## Admission

This packet provides `?sink_0041b140@porsche@@YIIPAX0IIIIII@Z` and reuses admitted `sink_00436740`, `startup_network_allocate_0059ef90`, `sink_00420490` and `sink_004205e0`. It introduces two unowned boundary declarations (`00430ed0`, `0041b520`) that admission would expose; no provider definition was created for them. No registry update, commit or push; no startup or gameplay acceptance.
