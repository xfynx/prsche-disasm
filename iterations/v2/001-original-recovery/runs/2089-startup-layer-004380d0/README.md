# Run2089: startup layer 004380d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 180-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 25/25 material mutations detected.

One 180-byte body at `004380d0..00438183` (automatic-index `body_bytes=180`, checked against the SHA-checked file-backed PE bytes; body hash `6a2b7ac2e69adc7b36a41c56517a49856614c32b82d1c0264bf3bbd67418322f`), the build-2041 unresolved symbol `?startup_vtable_callee_004380d0@porsche@@YIXPAX0HM@Z` (`void __fastcall startup_vtable_callee_004380d0(void*, void*, int, float)`). Header symbol confirmed with `dumpbin /symbols` on both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs 1458 and 1471 only declare/call it), and unresolved in `build-2041.log`. No 3DNow!, no external handler jump, no mid-function entry, no call instructions.

## Recovered behavior

`void __fastcall startup_vtable_callee_004380d0(void* self, void* unused, int a, float b)`: keeps `self` in ECX, pushes EBP and reserves 8 bytes. It loads `b` from `[ebp+0xc]`, compares it with `rectangle_zero_005b23f8` (`0.0f`) via `fcomp`, and tests status C0 (`test ah,1`): when C0 is set (b < 0 or unordered/NaN) it stores the integer 0 into the stack argument slot `[ebp+0xc]`, replacing `b` with +0.0f. It then loads `a` from `[ebp+8]`, computes `edx = self + a*20` and compares clamped `b` with the float bound at `[edx+0x574]`; `test ah,0x41` (C0|C3) skips the clamp when equal/less/unordered, otherwise stores the bound dword into `[ebp+0xc]` (ordered `b > bound` clamped down to bound).

Next it builds the old value as `(double)(uint32)dword [edx+0x568]` using `fild qword [ebp-8]` with `[ebp-8]=eax` and `[ebp-4]=0` (so the integer is treated as unsigned 0..2^32-1), adds float `[edx+0x570]`, and compares with `b` via `fcomp`; `test ah,0x40` (C3) skips the update when equal or unordered, otherwise it updates:

- `fld b; fsub qword [audio_coded_gain_005b2778]` (subtracts the double 0.5), rounds to float32 and stores to `[ebp+8]`;
- reloads that float32, converts to int32 with `fistp dword [ebp-4]` using the current x87 rounding control, moves the result to EAX, then stores `[ebp-4]=0`, `[ebp-8]=eax`;
- stores `eax` at `[edx+0x568]` (low dword; may become negative under round-down for small inputs);
- reloads `fild qword [ebp-8]` (again unsigned 32-bit in a 64-bit zero-high slot), computes `fsubr dword [ebp+0xc]` (`b - loaded`), stores the float result at `[edx+0x570]`;
- reloads `[edx+0x568]`, increments it, stores it at `[edx+0x56c]`;
- computes `edx = a*5 + 0x15e`, sets byte `[self + edx*4] = 1` (i.e. `self + a*20 + 0x578`).

It then restores ESI, EBP and returns with `RET 8` (callee cleans the two stack arguments). It writes no absolute data and uses no other globals; x87 stack operations are balanced at both exits.

## State ownership

Owner declarations are in [startup_layer_004380d0_2089_owner.hpp](startup_layer_004380d0_2089_owner.hpp). Callers Run1458 (`0043b110`) and Run1471 (`00438440`) declare the exact requested symbol and push the float dword then the int index; no caller declaration needs alignment. Ghidra's zero-argument prototype is disproved by the stack reads, x87 clamp arithmetic and `RET 8`.

Data cells reused (both admitted bridge definitions; no new data owner):

- `005b23f8 rectangle_zero_005b23f8` (`const float`, raw PE bytes `00000000` = 0.0f; admitted `?rectangle_zero_005b23f8@porsche@@3MB` SECT5 in the game-entry bridges). **Owner-spelling conflicts recorded:** `rectangle_zero_005b23f8` (Run382/Run1012), `const_005b23f8` (Run1570/Run1574/Run1828, const float, with `/alternatename` aliases `constant_005b23f8`, `float_005b23f8`, `rectangle_zero_005b23f8`, `session_cell_005b23f8`, `startup_frame_zero_005b23f8`), `audio_voice_zero_005b23f8` (Run1573/Run1316), `startup_vtable_float_005b23f8` (Run1458/Run1459, non-const float), `data_005b23f8` (float in Run1471/Run1155; uint32 view in Run1167), `float_zero_005b23f8` (Run1331), `mix_zero_005b23f8` (Run1332), and Ghidra's global cell; all are one 4-byte cell. This packet reuses the admitted `rectangle_zero_005b23f8` symbol; the fixture definition is proof-only transport.
- `005b2778 audio_coded_gain_005b2778` (`const std::uint32_t[2]`, raw PE bytes `000000003fe00000` = double 0.5; admitted `?audio_coded_gain_005b2778@porsche@@3QBIB` SECT3 in the game-entry bridges). **Owner-spelling conflicts recorded:** `audio_coded_gain_005b2778[2]` = `{0,0x3fe00000}` (Run552), `audio_voice_clamp_low_005b2778` as `double` (Run1304, aliased to `audio_coded_gain_005b2778` by Run1537/Run1723), `data_005b2778` as `double` (Run1466/Run1471, aliased to `audio_coded_gain_005b2778` by Run1828), and Ghidra `DAT_005b2778`; one 8-byte cell. This packet reuses the admitted `audio_coded_gain_005b2778` symbol; the fixture definition is proof-only transport.

Unowned direct callees admission would expose: none (no call instructions). No data-cell owner conflict beyond the recorded spellings above; no new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004380d0-2089/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 25/25 mutations detected** (`index-stride`, `first-compare-fcom`, `first-test-bit`, `first-branch`, `zero-clamp-value`, `bound-fcomp-offset`, `second-test-bit`, `second-branch`, `bound-load-offset`, `value-load-offset`, `frac-add-offset`, `value-compare-arg`, `third-test-bit`, `third-branch`, `sub-to-add`, `temp-reload-offset`, `fistp-dest`, `new-int-store`, `frac-subr-flip`, `count-inc`, `count-store-offset`, `count-reload-offset`, `flag-index-offset`, `flag-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill, rotating self offsets, indices `0..0x16` (`a` includes 0,1,2,3,4,5,6,7,8,0x12,0x15,0x16), `b` values covering negative, -0.0, NaN, 0.0, exact equality, bound-clamped values and fractional/tie rounding, old int/frac values including NaN frac (unordered value skip), and bounds including 0.0, equality, NaN bound and clamp cases. Each case resets the arena between original and C++ invocations, asserts both raw data operands `005b23f8`/`005b2778` before patching to the fixture cells, pushes float then int (RET 8 cleanup), and compares the whole arena, both data cells unchanged, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 25 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owner. This packet provides the requested exact symbol `?startup_vtable_callee_004380d0@porsche@@YIXPAX0HM@Z` and reuses admitted bridge data symbols `rectangle_zero_005b23f8` and `audio_coded_gain_005b2778` (spelling conflicts recorded). No registry update, commit or push; no startup or gameplay acceptance.
