# Run2164: startup layer 00459a70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 219-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 24/24 material mutations detected.

One 219-byte body at `00459a70..00459b4a` (automatic-index `body_bytes=219`, checked against the SHA-checked file-backed PE bytes; body hash `609c20acfe3d5c92c48b1414b509f36f25d123ae3c56c1dc58d0b9499222ffc2`, 80 instructions, two plain `ret` exits at `00459ab3` and `00459b4a`), the build-2153 unresolved symbol `?callee_00459a70@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00459a70(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2131 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 80 instructions, the body hash, six relocations (data `00627f43` at +0x07 and `005b24a8` at +0x55; calls to `0045dd80` at +0x32 and +0x45, `0045d2b0` at +0x39 and `0045cfc0` at +0x4c) and both exits.

## Recovered behavior

`unsigned int __fastcall callee_00459a70(self, unused_edx)`: ECX is `self`, EDX is ignored, no stack arguments, plain `ret`, result in EAX.

- It reads `al = byte[application_core_00627f43]`, tests bit `0x10`, and sets `index = (al & 0x10) ? 1 : 0`. `self->base = [self]` points at an array of `0x1c`-byte records; `rec = base + index*0x1c`. If `rec->field4 != 0`, it calls `scene_flare_table_get_0045dd80()` (cdecl) for the table pointer, moves it to ECX, calls `callee_0045d2b0(table, unused_edx)` (fastcall, plain `ret`, result in EAX), and returns that EAX through its own plain `ret` (restoring EDI/ESI/EBX).
- If `rec->field4 == 0`, it calls `scene_flare_table_get_0045dd80()`, forwards the table pointer in ECX to `callee_0045cfc0(table, unused_edx)` (fastcall returning a float in ST0), stores it as `v`, loads `one_minus_v = [005b24a8] - v` (cell raw `1.0f`, `0x3f800000`), and writes `0xff` into the packed return's high byte (`[ebp-5]`). It computes with x87:
  - `t1 = trunc(one_minus_v * rec[+8] + v * rec[+0x14])`, low byte stored at `[ebp-6]`;
  - `t2 = trunc(one_minus_v * rec[+0xc] + v * rec[+0x18])`, low byte stored at `[ebp-7]`;
  - `t3 = trunc(v * next_rec[+0] + one_minus_v * rec[+0x10])` where `next_rec = base + (index+1)*0x1c`, low byte stored at `[ebp-8]`;
  - returns the dword at `[ebp-8]` = `t3_low | (t2_low << 8) | (t1_low << 16) | 0xff000000`.
  All `fistp` truncations follow the active x87 control word; the body does not modify the global cells or arena. It restores EDI/ESI/EBX and uses plain `ret`; x87 stack balance is unchanged at two pre-existing live values (`[pi,1]` in the fixture) because each temporary is popped.

## State ownership

Owner declarations are in [startup_layer_00459a70_2164_owner.hpp](startup_layer_00459a70_2164_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2153 spelling and fastcall ABI are retained. Run2131's declaration/caller match the body, so no caller declaration needs alignment.

Reused provided callee:
- `0045dd80` `scene_flare_table_get_0045dd80` (`void* __cdecl()`; Run786, admitted bridge definition, body `mov eax,[00627e48]; ret`).

**Unowned direct callees admission would expose** (transport declarations only; no provider definitions were created):
- `0045d2b0` `callee_0045d2b0`: 38-byte body `0045d2b0..0045d2d6`, fastcall ECX receiver, no stack arguments, plain `RET`; forwards ECX to `0045a560` then `0045a720` and leaves the nested call's EAX as its return value, which `00459a70` immediately returns; declared `std::uint32_t __fastcall` to preserve that observed EAX flow. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2153 libraries.
- `0045cfc0` `callee_0045cfc0`: 13-byte body `0045cfc0..0045cfcc`, fastcall ECX receiver, no stack arguments, plain `RET`; returns a float in ST0 from `[ecx+0x44]`/`[ecx+0x50]` through `0045a350`. No provider definition anywhere in the admitted tree/libraries.

Data-cell owners/conflicts:
- `00627f43` reused admitted `std::uint8_t porsche::application_core_00627f43` (admitted SECT3 definition; Run1452/Run1457 use it, Run2119 reuses it). **Conflicts recorded:** `data_00627f43` is also defined separately as `std::uint8_t` (storage-split cluster recorded by Run2036); Run2036 aliases the pointer spelling `data_00627f43` (`3PAEA`) to the byte spelling; Run1466/Run1694 spell the byte `data_00627f43`. No competing storage is defined here.
- `005b24a8` reused canonical Run221 global `float _DAT_005b24a8` (PE raw bytes `00 00 80 3f` = `1.0f`; admitted global symbol `?_DAT_005b24a8@@3MA`; Run1003/Run1007/Run1008 and others declare it in the global namespace). **Conflicts recorded:** `porsche::_DAT_005b24a8` non-const float in the admitted bridges library and `const float _DAT_005b24a8` (`3MB`) in Run1570/Run1873, plus `data_005b24a8`, `audio_voice_one_005b24a8`, `audio_voice_ratio_limit_005b24a8`, `float_one_005b24a8`, `mix_unit_005b24a8`, `session_scale_005b24a8`, `startup_vtable_float_005b24a8` (non-const float), `const_005b24a8`/`float_005b24a8`/`unit_scale_005b24a8` (const float), `session_cell_005b24a8` (`unsigned char*`), and `startup_const_005b24a8` (`std::uint32_t` view); several data passes use `/alternatename` aliases to the porsche spelling. No competing storage is defined here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00459a70-2164/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 24/24 mutations detected** (`flag-load`, `flag-mask`, `index-set`, `stride-mul`, `stride-sub`, `stride-shift`, `branch-field`, `branch-flip`, `d2b0-receiver`, `d2b0-skip`, `cfc0-receiver`, `cfc0-skip`, `scale-load`, `sub-op`, `mul8-field`, `mul14-field`, `mul12-field`, `mul24-field`, `next-record-mul`, `left-mul`, `pack-msb`, `pack-t2`, `return-load`, `next-index`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating self/record/table placements, alternating flag bit `0x10`/`0x20` selecting record index 1/0, both `field4` branches, zero/nonzero field8 branch-selector mutations, varied `_DAT_005b24a8` scales, varied record fields and 0x1c strides, and endpoint stubs logging every receiver/argument (including the float returned by `callee_0045cfc0` in ST0). Each case resets arena, both globals and log between original and C++ invocations, raw-identity patches both data operands and all four call sites, and compares the whole arena, both globals, ordered log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 preserved:** the fixture initially placed an extra pointer indirection (`self[0] = baseptr`, `baseptr[0] = recs`) while the body treats `[self]` directly as the record array base. Original and C++ therefore matched on the wrong layout, but the `flag-load` control (record index change) was not material because the intended branch-selection fields were shifted into random arena bytes. Attempt 002 corrected the fixture to `self[0] = recs` only; no body source, config or control was changed or dropped.
- No controls were dropped; attempt 002 passed both variants and all 24 controls.

## Admission

This packet provides `?callee_00459a70@porsche@@YIIPAX0@Z` and reuses `scene_flare_table_get_0045dd80`, `application_core_00627f43` and `_DAT_005b24a8`. It exposes two unowned callees admission would list (`0045d2b0`, `0045cfc0`) and records the `00627f43` storage-split and `005b24a8` multi-spelling owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
