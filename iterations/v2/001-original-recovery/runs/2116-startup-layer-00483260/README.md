# Run2116: startup layer 00483260

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 38-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 12/12 material mutations detected.

One 38-byte body at `00483260..00483285` (automatic-index `body_bytes=38`, checked against the SHA-checked file-backed PE bytes; body hash `616de16094a5630ec60a4150531eab571c7005b227180741e23b92b09c1ddb1d`), the build-2099 unresolved symbol `?sink_00483260@porsche@@YIIPAX0III@Z` (`unsigned int __fastcall porsche::sink_00483260(void*, void*, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2087 only declares and calls it), and unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`unsigned int __fastcall sink_00483260(self, unused_edx, a, b, c)`: loads `EAX=c` from `[esp+0xc]` and `EDX=a` from `[esp+4]`, saves `self` in ESI, reloads `ECX=b` from `[esp+0xc]` after the push, pushes `(c,b,a)` in that order, loads `ECX=[self]` as the callee receiver and calls `callee_00482ea0` with stack arguments `(a,b,c)`; the callee's `RET 0xc` cleans all three words. It then loads old counter `EAX=[self+0xc]`, computes `ECX=EAX+1`, stores `ECX` back at `[self+0xc]`, pops ESI, and returns old counter in EAX with `RET 0xc`. The requested fastcall ABI matches the body and the existing caller declaration in Run2087 (`startup_layer_0046d1d0_2087_owner.hpp`), so no caller declaration needs alignment.

## State ownership

Owner declaration is in [startup_layer_00483260_2116_owner.hpp](startup_layer_00483260_2116_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Unowned direct callee admission would expose (transport declaration only in the owner header):
- `00482ea0` `callee_00482ea0`: 201-byte body `00482ea0..00482f68`, fastcall ECX receiver + three stack dwords `(a,b,c)`, `RET 0xc`, returns int (`EAX` = pre-increment receiver index `[receiver+0x48]` on success, `-1` on failure). It reads receiver fields `+0x34/+0x38/+0x3c/+0x40/+0x48`, calls `00478640`, and copies 9 dwords with `rep movsd`. No provider or prior declaration in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp`, canonical `porsche/` headers or admitted libraries; only Run2087's owner comment mentions the address. This packet introduces the transport declaration only.

Data-cell ownership: no absolute data cells. `[self]` (dword receiver pointer) and the counter `[self+0xc]` are caller-owned object memory; no data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00483260-2116/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`arg3-load-slot`, `arg1-load-slot`, `arg2-load-slot`, `push-arg-swap`, `receiver-source`, `receiver-direct`, `call-omit`, `counter-load-offset`, `increment-value`, `counter-store-offset`, `return-new-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating self/object/alternate-object offsets, distinct `a/b/c` and self object/alternate/counter/neighbor fields, a deterministic logging stub for `00482ea0` (receiver, three arguments, receiver+0x30 write, int return), and full resets between original and C++ invocations. Each case compares the whole arena, ordered call log, exit EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all twelve material controls. No dropped controls.

## Admission

This packet provides `?sink_00483260@porsche@@YIIPAX0III@Z` and introduces the unowned boundary declaration `00482ea0` `callee_00482ea0` that admission would expose; no provider definition was created for it. No registry update, commit or push; no startup or gameplay acceptance.
