# Run2180: startup layer 005391b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 278-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 45/45 material mutations detected.

One 278-byte body at `005391b0..005392c5` (automatic-index `body_bytes=278`, checked against the SHA-checked file-backed PE bytes; body hash `bdd8819fadf7781e4b9611546c9fef6ed09eae2805be4ce7503d18fa4081d1f8`, 70 instructions, plain `ret 0x10` at `005392c3`), the build-2167 unresolved symbol `?sink_005391b0@porsche@@YIXPAX0IIII@Z` (`void __fastcall porsche::sink_005391b0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2082 and Run2133 only declare and call it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because automatic-index `body_bytes=278` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 70 instructions, the body hash, five data relocations (`005bb894`, `005b24a8`, `005bb890`, `005bb88c` twice) and one direct-call relocation (`00539c90`). The requested fastcall ABI matches the body and the Run2082/Run2133 caller declarations; no target caller alignment is needed.

## Recovered behavior

`void __fastcall sink_005391b0(self, unused_edx, a, b, c, d)`: ECX is the surface receiver `self`, EDX is ignored, four stack dwords are consumed by `ret 0x10`, and the result is void. It saves ESI/EDI with `EDI=self+0x148`.

- Calls `render_matrix_identity_00539c90(EDI)` (fastcall ECX receiver; fills the 0x40-byte identity matrix at `self+0x148`).
- Computes `x = a * data_005bb894` (raw `0x3c0efa2e`), applies `fptan` and `fdivr` with `::_DAT_005b24a8` (1.0f) to obtain `cot = 1/tan(x)`. Stores:
  - matrix word 0 (`[edi]`) = `cot * self[0x200]`;
  - matrix word 5 (`[edi+0x14]`) = `-(cot * self[0x204] * b)`;
  - matrix word 8 (`[edi+0x20]`) = `-self[0x208]`;
  - matrix word 9 (`[edi+0x24]`) = `-self[0x20c]`;
  - raw `-1.0f` (`0xbf800000`) at matrix word 10 (`+0x28`) and raw `1.0f` (`0x3f800000`) at matrix word 15 (`+0x3c`).
- Stores receiver fields `self[0xcc]=c`, `self[0xd0]=d`, `self[0xd4]=a`, `self[0xd8]=b`, computes `ratio = d / (d - c)` and stores `self[0xdc]=ratio` and `self[0xe0]=-(ratio * c)`, clears `self[0x220]=0`, and increments the dword counter `self[0x1d0]` with 32-bit wrap.
- Computes `b2 = a * data_005bb890` (raw `0x3c0efa2e`) and `prod = b2 * b`, writing `prod` over the stack slot at `[esp+0x18]`. Stores `self[0xf8]=tan(b2)`, `self[0xfc]=sin(data_005bb88c - b2)` (raw `0x3fc90fd0` ≈ pi/2, so cosine), then reloads `prod`, stores `self[0x100]=tan(prod)` and `self[0x104]=sin(data_005bb88c - prod)`. Restores ESI/EDI and returns `ret 0x10`; the x87 stack is balanced.

All writes are receiver fields, the overwritten stack slot, or the identity transport; the global cells are read-only.

## State ownership

Owner declarations are in [startup_layer_005391b0_2180_owner.hpp](startup_layer_005391b0_2180_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested spelling and fastcall ABI are used.

**Callee ABI correction exposed (same as Run2178):** `00539c90` `render_matrix_identity_00539c90`. Its original 55-byte body `00539c90..00539cc6` uses ECX as the matrix pointer and plain ret. Run503 `render_surface_503.hpp/.cpp` declares/defines it as `void __cdecl(void*)` (admitted SECT8 `?render_matrix_identity_00539c90@porsche@@YAXPAX@Z`), and Run503 constructors and Run506 call that cdecl facade. Run179 inferred `__fastcall`. The corrected declaration is `void __fastcall render_matrix_identity_00539c90(void*, void*)` (`?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`), which is not yet provided in a2167; admission exposes it, and Run503's header/source and constructors, Run506's caller, and Run2178/Run2180 must align to the fastcall declaration.

Data-cell owners/conflicts:
- `005b24a8` reused global `::_DAT_005b24a8` (`float`, raw PE bytes `0000803f` = `0x3f800000` = 1.0f; admitted entry-289 SECT3 `?_DAT_005b24a8@@3MA` from Run221 `original_scalars.cpp`, `__declspec(allocate(".orig$fc")) float _DAT_005b24a8 = 1.0f;`). **Owner conflicts recorded:** admitted entry-289 SECT5 `porsche::_DAT_005b24a8` defined by Run1128 `transform_data_1128.cpp`; non-admitted `porsche::_DAT_005b24a8` const (3MB) definitions in Run1570/Run1573; and alias spellings `audio_voice_one_005b24a8`, `audio_voice_ratio_limit_005b24a8`, `const_005b24a8`, `float_005b24a8` (both 3MA/3MB), `session_cell_005b24a8`, `session_scale_005b24a8`, `unit_scale_005b24a8`, `data_005b24a8`, `float_one_005b24a8`, `startup_const_005b24a8`, `startup_vtable_float_005b24a8` and `mix_unit_005b24a8` exist across data-owner runs. Global `_DAT_005b24a8` is reused; the fixture definition is proof-only transport.
- `005bb894` `data_005bb894` (`float`, raw PE bytes `2efa0e3c` = `0x3c0efa2e` ≈ 0.00872664), `005bb890` `data_005bb890` (same raw bytes `2efa0e3c`), and `005bb88c` `data_005bb88c` (raw PE bytes `d00fc93f` = `0x3fc90fd0` ≈ 1.570795): **new run-local declarations**; no prior owner in `functions.json`, canonical/run headers, runs or admitted a2167 libraries. Fixture definitions are proof-only transport; no provider definitions were introduced. Admission would expose these three new data-cell symbols (`?data_005bb894@porsche@@3MA`, `?data_005bb890@porsche@@3MA`, `?data_005bb88c@porsche@@3MA`) requiring canonical providers.

Unowned direct callees admission would expose: none (the only direct call is the ABI-corrected `render_matrix_identity_00539c90` above).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005391b0-2180/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 45/45 mutations detected** (`identity-receiver-offset`, `identity-skip`, `first-cell`, `arg1-load`, `a4-register-load`, `a3-register-load`, `a1-register-load`, `first-divide-op`, `cot-duplicate`, `matrix0-store`, `matrix0-field`, `matrix5-field`, `matrix5-arg`, `matrix5-sign`, `matrix8-source`, `matrix9-source`, `matrix8-store`, `matrix9-store`, `matrix10-constant`, `matrix15-constant`, `cc-store-offset`, `d8-source`, `ratio-divide-op`, `d8-store-offset`, `counter-load-offset`, `counter-increment`, `d0-store-offset`, `d4-store-offset`, `dirty-clear`, `counter-store-offset`, `dc-store-offset`, `e0-arg`, `e0-sign`, `e0-store-offset`, `second-arg-source`, `second-cell`, `product-store-slot`, `f8-store-offset`, `cos-argument-op`, `fc-store-offset`, `stack-pop-middle`, `second-product-load`, `second-tan-store`, `second-cos-arg-op`, `second-cos-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating receiver placements, distinct positive/negative receiver matrix inputs, varied argument float bit patterns and nonzero `d-c` differences, and counter wrap. All five data relocation sites and the direct call are raw-identity patched; the fixture verifies the raw PE constant bits before relocation and resets arena, log and globals between original and C++ invocations. Each case compares the whole arena, all four global data cells, ordered log with normalized pointer identity, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 45 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_005391b0@porsche@@YIXPAX0IIII@Z` and reuses global `::_DAT_005b24a8`; it records the `_DAT_005b24a8` data-cell conflicts and the corrected fastcall `render_matrix_identity_00539c90` owner conflict (`?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`, declared cdecl in Run503/506). It introduces three new run-local data declarations (`data_005bb894`, `data_005bb890`, `data_005bb88c`) whose provider symbols are not yet defined in a2167. No registry update, commit or push; no startup or gameplay acceptance.
