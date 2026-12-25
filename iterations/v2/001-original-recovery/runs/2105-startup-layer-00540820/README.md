# Run2105: startup layer 00540820

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 206-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 18/18 material mutations detected.

One 206-byte body at `00540820..005408ed` (automatic-index `body_bytes=206`, checked against the SHA-checked file-backed PE bytes; body hash `303ba89fe1b04297da16f258a3031334c1ddd2937069ab989aa5cd7d5bfd9fea`, 48 instructions, plain `ret` exits at `00540889` and `005408ed`), the build-2090/build-2099 unresolved symbol `?sink_00540820@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00540820(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1769 and 2083 only declare/call it), and unresolved in `build-2090.log` and `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 48 instructions, the body hash, four absolute data relocations to `005b27a8` (at offsets `0x4b`, `0x5b`, `0xae`, `0xbd`), zero direct calls and both exits.

Run2105 was originally assigned `00430e10`; that VA is being recovered concurrently by another worker in Run2100, so the partial unsaved 00430e10 generation was removed before any attempt and Run2105 was retargeted to the next eligible unprovided VA `00540820` from `build-2099.log`. No 00430e10 packet is present in Run2105.

## Recovered behavior

`void __fastcall sink_00540820(void* self, void* unused_edx)`: ECX is the receiver (`self`), EDX is ignored on entry (overwritten by the body), no stack arguments, plain `ret`, void return. It saves EDI, loads the object pointer `EAX = [self]`, sets `EDX = 1` and branches on `dword[object+0x220] == 1`:

- **Path A (`[object+0x220] == 1`)**: reads `flags = [self+0x117e4]`, sets `[self+0x24] = 0`, stores `flags | 2` back to `[self+0x117e4]`, sets `EDX = 0x3f800000` (1.0f), stores `[self+0x28] = 1.0f`, copies `[object+0x1f0]` to `[self+0x2c]` and `[object+0x1f4]` to `[self+0x30]`, stores `[self+0x34] = 1.0f`, computes `[object+0x1f8] + startup_helper_constant_005b27a8` with x87 and stores it to `[self+0x38]`, sets `[self+0x40] = 0`, computes `[object+0x1fc] + startup_helper_constant_005b27a8` and stores it to `[self+0x3c]`, restores EDI and returns.
- **Path B (`[object+0x220] != 1`)**: reads `[self+0x117e4]`, stores `value | 1` (EDX is 1) back, copies `[object+0xcc] -> [self+0x24]`, `[object+0xd0] -> [self+0x28]`, `[object+0x1f0] -> [self+0x2c]`, `[object+0x1f4] -> [self+0x30]`, `[object+0xdc] -> [self+0x34]`, restores EDI, computes `[object+0x1f8] + constant -> [self+0x38]` and `[object+0x1fc] + constant -> [self+0x3c]` with x87, copies `[object+0xe0] -> [self+0x40]` (leaving it in EAX), and returns.

The requested fastcall ABI matches the body and the Run1769/Run2083 caller declarations exactly; no ABI correction and no caller alignment is needed.

## State ownership

Owner declarations are in [startup_layer_00540820_2105_owner.hpp](startup_layer_00540820_2105_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Canonical data owner reused: `005b27a8` `startup_helper_constant_005b27a8` (`float`, raw PE bytes `0ad7233c` = little-endian `0x3c23d70a` = `0.01f`; Run1570/1574/1855/1873 `float` `3MA` owner). **Owner conflict recorded**: Runs1537/1570/1574/1855/1873 also bind const-float `3MB` spellings of `startup_helper_constant_005b27a8` to this `3MA` symbol via `/alternatename`; Runs1508/1515/1530/1553 declare `const float`. The admitted non-const `float` owner is reused; the fixture varies its bits deterministically per scenario to exercise x87 rounding and checks that it is unchanged. No direct callees; no other absolute data relocations; no unowned callees exposed on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00540820-2105/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 18/18 mutations detected** (`compare-offset`, `branch-invert`, `path-a-bit`, `path-a-const`, `path-a-flag-store`, `path-a-field1f0`, `path-a-field1f4`, `path-a-add1`, `path-a-add2`, `path-b-bit`, `path-b-src24`, `path-b-src28`, `path-b-dst30`, `path-b-src34`, `path-b-add1`, `path-b-add2`, `path-b-final-src`, `push-register-swap`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x20000-byte arena fills, alternating equal/non-equal object markers, rotating receiver/object offsets, varied object fields and varied float constant/input bits including negatives, zero, subnormal and large magnitudes. Every one of the four absolute `005b27a8` operands is patched with a raw identity check. Each case resets the arena, receiver/object fields, flag word, constant bits, log and x87 state between original and C++ invocations and compares the whole arena, constant bits, ordered call log (empty; no calls), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 18 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_00540820@porsche@@YIXPAX0@Z`, reuses `startup_helper_constant_005b27a8`, exposes no unowned callees, and records the const/non-const alias conflict for `005b27a8`. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **97 automatic-index function VAs remain unprovided** (plus four documented ineligible VAs); this packet closes `00540820`.
