# Run2113: startup layer 0041b2f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5/5 material mutations detected.

One 8-byte body at `0041b2f0..0041b2f7` (automatic-index `body_bytes=8`, checked against the SHA-checked file-backed PE bytes; body hash `7a47f8aa235ed24b3c87f4b2fb84882745e55d689919411bd6a4121defb963d4`), the build-2099 unresolved symbol `?sink_0041b2f0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0041b2f0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2088 only declares and calls it), and unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`void __fastcall sink_0041b2f0(self, unused_edx)`: ignores EDX, stores the literal byte `1` at `[self+0x102]`, and returns with plain `RET`. EAX, ECX, EDX and all other receiver bytes are unchanged. The requested fastcall ABI matches the body and the existing caller declaration in Run2088 (`startup_layer_00430c30_2088_owner.hpp`), so no caller declaration needs alignment.

## State ownership

Owner declaration is in [startup_layer_0041b2f0_2113_owner.hpp](startup_layer_0041b2f0_2113_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

No direct callees, no absolute data cells, no data-cell owner conflict. Receiver field `+0x102` is caller-owned object memory.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041b2f0-2113/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 5/5 mutations detected** (`write-offset`, `write-value`, `receiver-register`, `write-skip`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating self offsets, distinct valid EDX/EAX registers, and full resets between original and C++ invocations. Each case compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all five material controls. No dropped controls.

## Admission

This packet provides `?sink_0041b2f0@porsche@@YIXPAX0@Z` and exposes no unowned callees or data owners. No registry update, commit or push; no startup or gameplay acceptance.
