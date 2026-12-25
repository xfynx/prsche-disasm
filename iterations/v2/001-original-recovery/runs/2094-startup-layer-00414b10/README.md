# Run2094: startup layer 00414b10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 185-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 35/35 material mutations detected.

One 185-byte body at `00414b10..00414bc8` (automatic-index `body_bytes=185`, checked against the SHA-checked file-backed PE bytes; body hash `c8ce2dfd451013e56a46cd5f8f59460df460c4a707366f656886e6f6094937bc`), the build-2043 unresolved symbol `?sink_00414b10@porsche@@YAIIIIIPAX00I@Z` (`unsigned int __cdecl porsche::sink_00414b10(unsigned int, unsigned int, unsigned int, unsigned int, void*, void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1771 only declares/calls it), and unresolved in `build-2043.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`unsigned int __cdecl sink_00414b10(a1, a2, a3, a4, out5, out6, out7, flag8)`: compares `startup_sequence_word_00606ac4` signed against 15 (`jle`).

**Patch/default path (count <= 15 signed):** writes dword `[005cc718]` (`0x20`) to `*out5`, loads the dword at `[005cc750]` (`0x3d000000`, 0.03125f) with `fld` and stores its bits to `*out7` with `fstp`, writes dword `[005cc734]` (`1`) to `*out6`, and returns 1 (`mov eax,1; ret`).

**Main path (count > 15 signed):** loads `a3` (`[esp+0xc]`) as a 32-bit float in x87 ST0 and calls `audio_stream_ftol_005a0f98()` (Run522 exact CRT-style helper: consumes live ST0 via FISTP qword with forced chop, returns signed 64-bit in EDX:EAX). It computes `eax = trunc(arg3) / 16` with the negative rounding adjustment (`cdq; and edx,0xf; add eax,edx; sar eax,4`), clamps `eax >= 20` (`cmp eax,0x14; jl; mov eax,0x13`) to 19, and forces `eax=0` when `flag8` (`[esp+0x20]`) is nonzero. Using `a2` as a row (`ecx=a2*5`, scaled by 4 = `a2*20`), it loads the signed byte `eax = (int8_t)005cc770[a2*20 + eax]`. With that 0..6 index it writes:
- `*out5 = 005cc700[index]` (`0,1,2,4,8,16,32`),
- `*out7 = 005cc738[index]` (float scale bits `0,1.0,0.5,0.25,0.125,0.0625,0.03125`),
- `*out6 = 005cc71c[index]` (`32,32,16,8,4,2,1`),
- `ecx = 005cc754[index]` (`63,31,15,7,3,1,0`).

It then computes `esi = (a1 * a4 + trunc_signed(count)/2) & ecx` and returns 1 when `esi == ecx` (`xor eax,eax; and esi,ecx; cmp esi,ecx; sete al`). All exits use plain `RET`; caller cleans 0x20. The requested cdecl ABI matches Run1771's caller declaration; no caller alignment is needed. `a3` is read as float bits and `a4` as an integer multiplier although both are unsigned in the requested symbol; the x86 stack slots are identical to the proven caller.

## State ownership

Owner declarations are in [startup_layer_00414b10_2094_owner.hpp](startup_layer_00414b10_2094_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Reused canonical/owned data and callee:
- `00606ac4` `startup_sequence_word_00606ac4` (`uint32`; `porsche/startup_sequence.hpp`; `source/recovered/Porsche.exe/startup_sequence.cpp` definition and admitted SECT3). **Owner conflicts recorded:** `startup_time_00606ac4` (`uint32`, Run1414), `session_cell_00606ac4` (`unsigned char[4]` in Run1286, pointer in Run1570), and `startup_sequence_word_00606ac4[0x400]` array spelling in Run1567; Run1537 also linked `session_cell_00606ac4` to `startup_time_00606ac4`. The canonical scalar spelling is reused here.
- `005a0f98` `audio_stream_ftol_005a0f98()` (`std::int64_t __cdecl(void)`, Run522 proven body, admitted a2044 SECT6; alternate spelling `ftol_005a0f98` in legacy runs; Run2022/other data-pass aliases). This is a provided callee, not exposed by admission.

New read-only table owners (no prior C++ owner for `005cc700..005cc7bf` found; fixture definitions reproduce exact PE values):
- `005cc700` `lod_weight_table_005cc700[7]` = `{0,1,2,4,8,16,32}`.
- `005cc71c` `lod_inverse_table_005cc71c[7]` = `{32,32,16,8,4,2,1}`.
- `005cc738` `lod_scale_table_005cc738[7]` = `{0x00000000,0x3f800000,0x3f000000,0x3e800000,0x3e000000,0x3d800000,0x3d000000}`.
- `005cc754` `lod_mask_table_005cc754[7]` = `{63,31,15,7,3,1,0}`.
- `005cc770` `lod_index_table_005cc770[80]` = exact 80 signed PE bytes `04 04 ... 04` (4 rows x 20; rows 0..3 selected by `a2*20`; bytes are 3..6).
- `005cc718` `lod_default_bits_005cc718 = 0x00000020`, `005cc734` `lod_default_one_005cc734 = 1`, `005cc750` `lod_default_scale_bits_005cc750 = 0x3d000000`. These are separate fixture scalars matching the overlapping original contiguous region.

Owner context: the neighboring cell `005cc7c4..005cc8c3` is owned by Run1668/Run1735 as `startup_index_table_005cc7c4` (starts at `5cc7c4`, so no overlap with this packet's `005cc700..005cc7bf` tables). The 4 bytes at `005cc7c0..005cc7c3` (`0x437f0000`, 255.0f) are not referenced by this body and are not claimed. Original tables end at 5cc7bf.

Unowned direct callees admission would expose: **none** (the sole direct call is provided `audio_stream_ftol_005a0f98`). No 3DNow!.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00414b10-2094/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 35/35 mutations detected** (`count-threshold`, `count-branch`, `arg3-slot`, `index-shift`, `clamp-threshold`, `clamp-value`, `flag-load-slot`, `flag-test`, `flag-branch`, `flag-zero-value`, `row-multiplier`, `a1-load-slot`, `a4-multiplier-slot`, `out5-load-slot`, `weight-table-symbol`, `out7-load-slot`, `scale-table-symbol`, `out6-load-slot`, `inverse-table-symbol`, `mask-table-symbol`, `count-reload-source`, `count-half-shift`, `hash-add-op`, `hash-init-flags`, `hash-mask-op`, `return-compare`, `return-set`, `main-stack-unwind`, `fallback-out5-load`, `fallback-default-bits`, `fallback-out7-load`, `fallback-scale-source`, `fallback-out6-load`, `fallback-default-one`, `fallback-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating output buffer offsets, signed counts covering 0/1/15/16/17/18/20/31/32/100/maxint/minint/-1/-16 and the 15/16 threshold, nonnegative float arguments covering index values 0..19, clamp boundary 320/400, forced-zero `flag8` 0/1/8/16, varied `a1`/`a4` products producing both return 0 and return 1 on nonzero masks, and the x87 FISTP-qword logging ftol stub. Each case resets the arena, count word, log and x87 state between original and C++ invocations, asserts all 10 raw data operands and the raw call opcode/identity, and compares the whole arena, count word, ordered ftol log (64-bit result), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed at mutation `hash-init-flags` (exit 0, not detected): all scenarios returned 1, so `mov eax,1` before `sete al` matched `xor eax,eax` + `sete al`. Fixture scenarios were extended with explicit `a1`/`a4` products giving both return 0 and return 1 on nonzero masks.
- Attempt 002 failed at mutation `count-half-shift` (exit 0): the earlier special scenario for count 100 was on scenario 11 (mask 0) and the n12 count was `0x7fffffff` whose halving difference is a multiple of the mask size. Scenario 17 (count 18, mask 3) was set to `a1=2, a4=1` so `/2` vs `/4` changes the return value.
- Attempt 003 failed at `hash-init-flags` again because `mov eax,1` only sets bit 0, which `sete al` overwrites; the mutation was corrected to `mov eax,0x100` (upper bits preserved by `sete al`).
- Attempt 004 is the final PASS. No controls were dropped; attempts 001-003 are preserved immutably.

## Admission

This packet provides `?sink_00414b10@porsche@@YAIIIIIPAX00I@Z` and reuses provided `audio_stream_ftol_005a0f98` and canonical `startup_sequence_word_00606ac4`. It defines no provider for the new read-only tables in the admitted source tree (recorded as new read-only data owners), and exposes no unowned callees. No registry update, commit or push; no startup or gameplay acceptance.
