# Run2115: startup layer 004451e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 38-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 9/9 material mutations detected.

One 38-byte body at `004451e0..00445205` (automatic-index `body_bytes=38`, checked against the SHA-checked file-backed PE bytes; body hash `4ba7bdb732499080f3cafd48f09ea98a049f2bf726e9b6b6d308bb0efdc9918a`), the build-2099 unresolved symbol `?callee_004451e0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_004451e0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2079 only declares and calls it), and unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`void __fastcall callee_004451e0(self, unused_edx)`: ignores EDX, tests byte `[self+0x47c]`. If zero it returns immediately with plain `RET`. If nonzero it loads `EAX=[self+0xf4]` and `EDX=[self+0x78]`, adds `0x4e4` to EAX, adds `0x98` to ECX (callee receiver `self+0x98`), pushes EAX then EDX and calls `00448010` with ECX=`self+0x98` and stack arguments `(first=[self+0x78], second=[self+0xf4]+0x4e4)`, then returns with plain `RET`. The callee's `RET 8` cleans both stack words. The requested fastcall ABI matches the body and the existing caller declaration in Run2079 (`startup_layer_00438230_2079_owner.hpp`), so no caller declaration needs alignment.

## State ownership

Owner declaration is in [startup_layer_004451e0_2115_owner.hpp](startup_layer_004451e0_2115_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Unowned direct callee admission would expose (transport declaration only in the owner header):
- `00448010` `callee_00448010`: 253-byte body `00448010..0044810c`, fastcall ECX receiver + two stack dwords, `RET 8`, void result. It reads receiver fields `[self]` / `[self+4]` and calls `00535fb0`/`005345a0`/`00534480`/`0053d570`/`00534550`/`00448110`/`00533f80`/`00535ff0`. No provider or prior declaration in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp`, canonical `porsche/` headers or admitted libraries; only Run2079's owner comment mentions the address. This packet introduces the transport declaration only.

Data-cell ownership: no absolute data cells. Receiver fields `+0x47c`, `+0xf4`, `+0x78` and receiver pointer `self+0x98` are caller-owned object memory; literal `0x4e4` is an immediate. No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004451e0-2115/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`flag-load-offset`, `branch-invert`, `f4-load-offset`, `field78-load-offset`, `add-constant`, `receiver-offset`, `push-order`, `call-omit`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating self offsets, both zero and nonzero flag paths (opposite byte at `+0x47d` and varied flag bytes), distinct `+0xf4/+0xf8` and `+0x78/+0x7c` fields, a deterministic logging stub for `00448010` (receiver and both stack arguments plus receiver+8 write), and full resets between original and C++ invocations. Each case compares the whole arena, ordered call log, exit EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 (preserved) passed both variants and the first seven mutations, then failed on the original `call-skip` control: replacing `call callee_00448010` with five NOPs left the two pushed stack words unconsumed, so the naked body returned through the pushed argument instead of its caller and faulted with exit 11 (`fault at 7b067809 code=c0000005 case=2 scenario=1`), not the differential exit 10. That control was replaced in attempt 002 by `call-omit` (`add esp, 8` in place of the call, preserving stack cleanup), which is detected by the ordered-call-log/arena difference with exit 10. No other controls were dropped.

## Admission

This packet provides `?callee_004451e0@porsche@@YIXPAX0@Z` and introduces the unowned boundary declaration `00448010` `callee_00448010` that admission would expose; no provider definition was created for it. No registry update, commit or push; no startup or gameplay acceptance.
