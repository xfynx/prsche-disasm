# Run2114: startup layer 0041b2e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 13-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7/7 material mutations detected.

One 13-byte body at `0041b2e0..0041b2ed` (automatic-index `body_bytes=13`, checked against the SHA-checked file-backed PE bytes; body hash `69f5445c8474f51552b0218c8dee12de15d124f3dd0a527dec9f5f307c13f767`), the build-2099 unresolved symbol `?sink_0041b2e0@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::sink_0041b2e0(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2088 only declares and calls it), and unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`void __fastcall sink_0041b2e0(self, unused_edx, value)`: ignores EDX, loads the single stack argument from `[esp+4]` into EAX, stores EAX at `[self+0xfc]`, and exits with `RET 4`, leaving the argument value in EAX (the return register is volatile and observed by the fixture) while ECX and EDX remain unchanged. The requested fastcall ABI matches the body and the existing caller declaration in Run2088 (`startup_layer_00430c30_2088_owner.hpp`, pushes `0xfffab400` before calling with ECX=self), so no caller declaration needs alignment.

## State ownership

Owner declaration is in [startup_layer_0041b2e0_2114_owner.hpp](startup_layer_0041b2e0_2114_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

No direct callees, no absolute data cells, no data-cell owner conflict. Receiver field `+0xfc` is caller-owned object memory.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041b2e0-2114/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`arg-load-slot`, `store-offset`, `store-source`, `receiver-register`, `write-skip`, `return-register`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating self offsets, distinct valid EDX/EAX registers, a distinct stack sentinel below the argument so an `[esp+8]` read is observable, and full resets between original and C++ invocations. Each case compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all seven material controls. No dropped controls.

## Admission

This packet provides `?sink_0041b2e0@porsche@@YIXPAX0I@Z` and exposes no unowned callees or data owners. No registry update, commit or push; no startup or gameplay acceptance.
