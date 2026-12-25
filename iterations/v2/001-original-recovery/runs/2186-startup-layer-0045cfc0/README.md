# Run2186: startup layer 0045cfc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 13-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 7/7 material mutations detected.

One 13-byte body at `0045cfc0..0045cfcc` (automatic-index `body_bytes=13`, checked against the SHA-checked file-backed PE bytes; body hash `096a62403c7a5503db861263a54a41920c5b4a13d1a805359e9cfde05cecc826`, 5 instructions, one plain `ret` exit at `0045cfcb`), the build-2172 newly listed unresolved symbol `?callee_0045cfc0@porsche@@YIMPAX0@Z` (`float __fastcall porsche::callee_0045cfc0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2164 only declares and calls it), and unresolved in `build-2172.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 5 instructions, the body hash, the relocation (call to `0045a350` at `+0x07`) and the exit.

## Recovered behavior

`float __fastcall callee_0045cfc0(void* self, void* unused_edx)`: ECX is `self`, EDX is ignored, no stack arguments, plain `ret`, float result in ST0.

- Loads `key = [self+0x50]` into EAX, then replaces ECX with `cursor = [self+0x44]`.
- Pushes `key` and calls `callee_0045a350(cursor, unused_edx, key)` (fastcall ECX cursor, one stack int key, `ret 4`, float result in ST0). The call's ST0 result is untouched and returned directly through the plain `ret`; no other memory or x87 state is read or written. The temporary call argument is popped by the callee's `ret 4`, leaving stack balance unchanged.

## State ownership

Owner declarations are in [startup_layer_0045cfc0_2186_owner.hpp](startup_layer_0045cfc0_2186_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2172 spelling and fastcall ABI are retained. Run2164's declaration/caller match the body, so no caller declaration needs alignment.

Reused provided callees: none.

**Unowned direct callees admission would expose** (transport declaration only; no provider definition was created):
- `0045a350` `callee_0045a350`: 306-byte body `0045a350..0045a482`, fastcall ECX receiver (`cursor`), one stack int `key`, `ret 4`, returns float in ST0. Its own body reads global `00628bc0` and `005b24a8` and calls `0045a330`; it has no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2172 libraries.

Data-cell owners/conflicts: none (the body has no absolute data operands).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0045cfc0-2186/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`key-offset`, `receiver-offset`, `key-push`, `key-zero`, `stub-skip`, `extra-stack`, `drop-result`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating `self` placements, distinct `+0x44` cursor, `+0x48` alternate pointer, `+0x4c` alternate key and `+0x50` key, and an endpoint stub logging call VA, receiver offset and key while returning scenario/key/receiver-dependent non-zero floats in ST0. Each case resets arena and log between original and C++ invocations, raw-identity patches the call site, and compares whole arena, ordered log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 preserved:** the `stub-skip` mutation replaced only the 5-byte `call` with `fldz` while leaving the preceding `push eax` in place, so the mutant's `ret` popped the pushed key (`0x13570000`) as its return address and faulted at `0x13570000` (exit 11). Attempt 002 anchored `stub-skip` over `push eax` plus `call` so the mutation removes the stack argument too. No body, config or control was dropped.
- No controls were dropped; attempt 002 passed both variants and all 7 controls.

## Admission

This packet provides `?callee_0045cfc0@porsche@@YIMPAX0@Z` and exposes one unowned callee admission would list (`0045a350`). No registry update, commit or push; no startup or gameplay acceptance.
