# Run2187: startup layer 0045d2b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 38-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 11/11 material mutations detected.

One 38-byte body at `0045d2b0..0045d2d6` (automatic-index `body_bytes=38`, checked against the SHA-checked file-backed PE bytes; body hash `76f96dce9002a6dbbba263ff959f5e4caacc13328a0eab024b43e5079ab60402`, 16 instructions, one plain `ret` exit at `0045d2d5`), the build-2172 newly listed unresolved symbol `?callee_0045d2b0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0045d2b0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2164 only declares and calls it), and unresolved in `build-2172.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 16 instructions, the body hash, two call relocations (`0045a560` at `+0x0c`, `0045a720` at `+0x1f`) and the exit.

## Recovered behavior

`unsigned int __fastcall callee_0045d2b0(void* self, void* unused_edx)`: ECX is `self`, EDX is ignored, no stack arguments, plain `ret`, uint32 result in EAX.

- Loads `position = [self+0x50]` and `cursor = [self+0x48]`, pushes `position` and calls `route_key_weight_0045a560(cursor, unused_edx, position)` (fastcall ECX cursor, one stack int32, `ret 4`; double result in ST0).
- Executes `fstp dword ptr [esp+4]`, converting the returned double to a single-precision float under the active x87 control word into the reserved local slot, then loads those float bits into ECX.
- Pushes `flag=1`, pushes the float value, reloads `cursor = [self+0x48]` into ECX, and calls `callee_0045a720(cursor, unused_edx, value, 1)` (fastcall ECX cursor, two stack arguments float + uint32, `ret 8`). Returns the uint32 EAX from that call through the plain `ret`. Both pushed arguments are removed by the callee's `ret 8`; the reserved local is popped into ECX and saved ESI restored, so stack balance and nonvolatile registers are preserved and the x87 stack is unchanged (`fstp` pops the returned double).

## State ownership

Owner declarations are in [startup_layer_0045d2b0_2187_owner.hpp](startup_layer_0045d2b0_2187_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2172 spelling and fastcall ABI are retained. Run2164's declaration/caller match the body, so no caller declaration needs alignment.

Reused provided callee:
- `0045a560` `route_key_weight_0045a560` (`double __fastcall(RouteCursor875*, void*, std::int32_t position)`, `ret 4`, ST0 result; Run875 native-differential-verified, admitted SECTB definition in the a2172 libraries). Declaration spelling/types are copied from `runs/875-route-keyframe-samples/route_keyframe_samples_875.hpp` with the run-local `RouteCursor875` struct forward-declared.

**Unowned direct callees admission would expose** (transport declaration only; no provider definition was created):
- `0045a720` `callee_0045a720`: 216-byte body `0045a720..0045a7f8`, fastcall ECX receiver (cursor), two stack arguments float `value` and uint32 `flag`, `ret 8`, returns uint32 in EAX. Its own body reads globals `005b3e68` and `005b3e64`; no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2172 libraries.

Data-cell owners/conflicts: none (the body has no absolute data operands).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0045d2b0-2187/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 11/11 mutations detected** (`key-offset`, `key-zero`, `cursor-offset-first`, `cursor-offset-second`, `float-no-pop`, `drop-double`, `first-call-skip`, `flag-change`, `value-push`, `second-call-skip`, `return-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating `self` placements, distinct `+0x44` alternate pointer, `+0x48` cursor, `+0x4c` alternate key and `+0x50` key, an endpoint stub returning non-exact double values in ST0 from `0045a560`, and a stub logging receiver, float bits and flag from `0045a720` while returning a deterministic uint32. Each case resets arena and log between original and C++ invocations, raw-identity patches both call sites, and compares whole arena, ordered log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No failed attempts and no dropped controls; attempt 001 passed both variants and all 11 controls.

## Admission

This packet provides `?callee_0045d2b0@porsche@@YIIPAX0@Z` and reuses `route_key_weight_0045a560`; it exposes one unowned callee admission would list (`0045a720`). No registry update, commit or push; no startup or gameplay acceptance.
