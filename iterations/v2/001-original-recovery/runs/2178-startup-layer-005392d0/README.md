# Run2178: startup layer 005392d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 168-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 29/29 material mutations detected.

One 168-byte body at `005392d0..00539377` (automatic-index `body_bytes=168`, checked against the SHA-checked file-backed PE bytes; body hash `fd90c9d1485b9ab47d8fa3fe952b6ce5e25046116730aeb4371e8a3acb5f988f`, 41 instructions, plain `ret 0xc` at `00539375`), the build-2167 unresolved symbol `?sink_005392d0@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::sink_005392d0(void*, void*, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because automatic-index `body_bytes=168` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 41 instructions, the body hash, one direct-call relocation (`00539c90`) and one data relocation (`005b2624`).

## Owner conflict and original ABI

The build-2167 unresolved symbol is the original fastcall ABI: ECX is the surface receiver `self`, EDX is ignored, three stack dwords are consumed by `ret 0xc`, and the result is void. Run2082 and Run2083 call this exact symbol and ABI; no caller alignment is needed for the target. However, `source/recovered/functions.json` maps VA `005392d0` to Run506 `render_matrix_506.cpp`, which defines cdecl facades `render_surface_config_005392d0` (`unsigned int __cdecl(void*, uint, uint, uint)`) and `render_display_surface_config_005392d0` (`void __cdecl(void*, uint, uint, uint)`) for the same VA. Those facades take the surface on the stack and use plain ret; they cannot satisfy the original call ABI at `005392d0`. `porsche/render_display.hpp` declares `render_display_surface_config_005392d0`, and Run484/Run496 and recovered `render_display.cpp` call that cdecl facade. The original body is recovered here as the original fastcall boundary `sink_005392d0`; the cdecl facade owner and its declarations need alignment if they are to name this original body.

**Callee ABI correction exposed:** `00539c90` `render_matrix_identity_00539c90`. Its original 55-byte body `00539c90..00539cc6` writes the 16-word identity matrix using ECX as the matrix pointer and a plain ret. Run503 `render_surface_503.hpp/.cpp` declares/defines it as `void __cdecl(void*)` (admitted SECT8 symbol `?render_matrix_identity_00539c90@porsche@@YAXPAX@Z`), and Run503's constructors and Run506 call that cdecl facade. Run179 already inferred `__fastcall`. The corrected declaration is `void __fastcall render_matrix_identity_00539c90(void*, void*)` (`?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`), which is not yet provided in a2167. Admission exposes that corrected symbol; Run503's header/source and constructors, Run506's caller, and Run2178/Run2180 must align to the fastcall declaration.

## Recovered behavior

`void __fastcall sink_005392d0(self, unused_edx, a, b, c)`: ECX is the surface object, EDX is ignored, `a`/`b`/`c` are the three stack dwords at entry `[esp+4]..[esp+0xc]`, and the body saves ESI/EDI and returns with `ret 0xc`.

- Stores `1` at `[self+0x220]`, sets `ECX = self+0x148`, and calls fastcall `render_matrix_identity_00539c90(self+0x148)` (the identity matrix fills the 0x40-byte matrix).
- Stores `[self+0x210]` raw into matrix word 0 (`[self+0x148]`), loads `a` as a float, multiplies it by `[self+0x214]`, negates with `fchs`, and stores that float at matrix word 5 (`+0x14`).
- Computes `diff = c - b` as binary32 via x87 `fld c; fsub b`, loads `::_DAT_005b2624` (raw `0xbf800000` = -1.0f), and keeps `diff` underneath while dividing: `first = -1.0f / diff`; after storing `[self+0x218]` raw into matrix word 12 (`+0x30`) and `[self+0x21c]` raw into matrix word 13 (`+0x34`), stores `first` at matrix word 10 (`+0x28`).
- Loads `b` again, computes `second = -(b / diff)` (`fdiv st,st(1)` then `fchs`), stores it at matrix word 14 (`+0x38`), and finally pops the remaining `diff` from the x87 stack.
- Writes the receiver fields `[self+0xe4] = a` (raw bit pattern), `[self+0xec] = b`, `[self+0xe8] = c`, `[self+0xf0] = 0x3f800000`, `[self+0xf4] = 0`, and increments the dword counter at `[self+0x1d0]` with 32-bit wrap.

All writes are receiver fields (matrix words 0,5,10,12,13,14,15 or the listed scalar fields); the sole global read is `_DAT_005b2624`, and no global is written.

## State ownership

Owner declarations are in [startup_layer_005392d0_2178_owner.hpp](startup_layer_005392d0_2178_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested spelling and fastcall ABI are used for `sink_005392d0`.

Data-cell owner conflict:
- `005b2624` reused global `::_DAT_005b2624` (`float`, raw PE bytes `000080bf` = `0xbf800000` = -1.0f; admitted entry-289 SECT3 `?_DAT_005b2624@@3MA` from Run468 `audio_fixed_vector_468.cpp`, `__declspec(allocate(".orig$fc")) float _DAT_005b2624 = -1.0f;`; Run506 README names Run468's global cell as canonical). **Conflict recorded:** Run1332 declares `porsche::mix_negative_unit_005b2624`, and the admitted entry-289 SECT4 `?mix_negative_unit_005b2624@porsche@@3MA` defined by Run1716 `startup_data_corrected.cpp` (`float mix_negative_unit_005b2624 = -1.0f;`) spells the same 4-byte cell in namespace `porsche` under a different symbol. Global `_DAT_005b2624` is reused; the fixture definition is proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005392d0-2178/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 29/29 mutations detected** (`identity-receiver-offset`, `identity-skip`, `dirty-flag`, `matrix0-source`, `matrix0-store`, `scale-arg1-offset`, `scale-source-field`, `matrix5-sign`, `ratio-difference-order`, `constant-cell`, `first-divide-op`, `matrix10-store`, `matrix12-store`, `matrix13-source`, `arg2-load-for-ec`, `matrix13-store`, `arg3-load-for-e8`, `second-ratio-arg2`, `second-divide-op`, `matrix14-sign`, `matrix14-store`, `e4-store-offset`, `counter-increment`, `ec-store-offset`, `e8-store-offset`, `f0-constant`, `f4-constant`, `counter-store-offset`, `final-pop`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating receiver placements, positive and negative `c-b` denominators, varied receiver matrix inputs and counter values including `0xffffffff`, and distinct raw argument patterns. The data operand and direct call are both raw-identity patched; the fixture verifies the raw PE constant bits before relocation and resets arena, log and globals between original and C++ invocations. Each case compares the whole arena, the global cell, ordered call log with normalized pointer identity, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 29 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_005392d0@porsche@@YIXPAX0III@Z` and reuses `::_DAT_005b2624`; it records the Run506 cdecl-facade owner conflict at `005392d0`. The corrected fastcall `render_matrix_identity_00539c90` (`?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`) is exposed as an ABI-corrected callee not yet defined in a2167; Run503/506 declarations must align. No registry update, commit or push; no startup or gameplay acceptance.
