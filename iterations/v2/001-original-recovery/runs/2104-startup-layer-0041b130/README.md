# Run2104: startup layer 0041b130

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 13-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5/5 material mutations detected.

One 13-byte body at `0041b130..0041b13c` (automatic-index `body_bytes=13`, checked against the SHA-checked file-backed PE bytes; body hash `8a028235656d3a372bc0d6b6d35c7272e287af0d0decb8c4166d1d9ebd292481`, 3 instructions, `ret 4` exit at `0041b13a`), the build-2090 unresolved symbol `?callee_0041b130@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::callee_0041b130(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2037 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 3 instructions, the body hash, zero relocations and the single exit.

## Recovered behavior

`void __fastcall callee_0041b130(void* self, void* unused_edx, unsigned int value)`: ECX is the receiver (`self`), EDX is ignored, one stack dword is consumed by `ret 4`, and the return is void-typed. The body loads the low byte of `value` from `[esp+4]` into `AL` and stores it at `[self+0x118]` (`mov al,[esp+4]; mov [ecx+0x118],al; ret 4`). It has no direct callees and no absolute data relocations. The requested fastcall ABI matches the body and Run2037's caller declaration exactly; no ABI correction and no caller alignment is needed.

## State ownership

Owner declarations are in [startup_layer_0041b130_2104_owner.hpp](startup_layer_0041b130_2104_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used. The body writes only caller-owned receiver byte `self+0x118`; there are no data cells, callees or owner conflicts. No unowned callees are exposed on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041b130-2104/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 5/5 mutations detected** (`part-load-edx`, `store-offset`, `store-source`, `store-word-width`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating receiver offsets and distinct argument words. Each case resets the arena, log and x87 state between original and C++ invocations and compares the whole arena, ordered call log (empty; no calls), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The body has no direct calls or absolute data operands to patch.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 5 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_0041b130@porsche@@YIXPAX0I@Z`; it exposes no unowned callees and references no data cells. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **97 automatic-index function VAs remain unprovided** (plus four documented ineligible VAs); this packet closes `0041b130`.
