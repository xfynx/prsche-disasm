# Run2046: startup layer 00474700

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 895-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 15 mutations detected.

One 895-byte body at `00474700..00474a7f` (automatic-index extent `body_bytes=895`, checked against the SHA-checked file-backed PE bytes; body hash `f3af20a92062f867d9db8235d4c7a686e4fe628d61329f198f10958e94c64670`), requested in `build-2035b.log` as `?callee_00474700@porsche@@YIPAXPAX00PBM@Z` (`void* __fastcall porsche::callee_00474700(void*, void*, void*, float const*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1978 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 299 instructions, the body hash, six direct-call relocations to two callees and 18 data relocations to three cells. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_00474700@porsche@@YIPAXPAX00PBM@Z`.

## Requested ABI

The requested `void* __fastcall porsche::callee_00474700(void* self, void* unused_edx, void* out, float const* pos)` matches the body: ECX is the receiver, EDX is ignored, stack arg1 is the 16-byte output buffer (also loaded at `[ebp+8]` and returned in EAX), stack arg2 is the position pointer loaded at `[ebp+0xc]`, and the exit is `ret 8`. Run1978's caller declaration already matches; no ABI correction or caller alignment is needed.

## Recovered behavior

The body initializes four local output words (`-0x48`, `-0x44`, `-0x40`, `-0x3c`) to `0x3f800000` (1.0f). It reads `object = [self+0x28]`; if null it jumps directly to the epilogue that copies those four words to `out[0..3]` and returns `out` in EAX.

For a non-null object it calls vtable slot `+0x20` with ECX=object, obtaining a vertex count. If the count is positive it loops `index = 0..count-1`, calling slot `+0x18(index)` (returns a vertex pointer stored in a local dword array at `-0x58`) and slot `+0x28(index)` (returns a 16-bit color word stored in a local word array at `-0x10`). When the count is exactly 4, it performs three 2D orientation tests using the x/z words of vertices `(0,1)`, `(1,2)`, `(2,0)` and the position pointer: each test stores the floating cross result in `data_006b0068` and branches if its raw dword bits are signed-positive. If any test is positive it copies vertex 0's pointer and word into index 1 and selects the three-entry window starting at index 1; otherwise (or when count != 4) it selects the base window at index 0.

It then converts the three consecutive 16-bit color words at the selected window (`[edi]`, `[edi+2]`, `[edi+4]`) into nine floats by masking/shifting channels and multiplying by the file-backed `1/255` constant `data_005b3884`. Three vertex pointers from the selected window supply their x and z words (`+0`, `+8`) into a nine-float matrix at `-0x7c`, interleaved with the converted color floats. It calls cdecl `callee_00474610(points, normal)` to produce a three-float normal at `-0x14`, then cdecl `ray_plane_param_0048a060(normal, points, pos)`, compares the returned ST0 against `_DAT_005b24a8` (1.0f) with `fcom`/`fnstsw`/`test ah,1` (C0): if C0 is set (result < 1.0f or unordered) it stores the returned float, otherwise stores `0x3f800000` (1.0f). This normal/plane clamp sequence is repeated three times with cyclically rotated vertices and color channels, writing output components `-0x44`, `-0x40`, `-0x3c`; `-0x48` is then forced to 1.0f. The epilogue copies `[-0x48, -0x44, -0x40, -0x3c]` to `out`, returns `out` in EAX and exits `ret 8`.

## State ownership

Owner declarations are in [startup_layer_00474700_2046_owner.hpp](startup_layer_00474700_2046_owner.hpp). Data cells and conflicts:

- `006b0068` `data_006b0068` (`float`, new loader-zero .bss owner; the body stores a float with `FSTP` and reads its raw bits as a signed int for orientation). **Conflict recorded:** Ghidra type conflict `float* DAT_006b0068` for consumer `00474700` versus `float DAT_006b0068` for `004853c0`/`00485780`/`00485c50`/`00486090`. No prior source owner exists in the admitted build; this packet claims a new float cell (`?data_006b0068@porsche@@3MA`).
- `005b3884` `data_005b3884` (`float`, new file-backed readonly owner; raw PE bytes `81 80 80 3b` = `0x3b808081` = `1/255`). No prior source owner and no Ghidra conflict beyond `undefined DAT_005b3884`.
- `005b24a8` `_DAT_005b24a8` (canonical Run1008 owner, global namespace, `float`, raw PE bytes `00 00 80 3f` = 1.0f). **Conflicts recorded:** the admitted entry-289 library also defines `porsche::_DAT_005b24a8` (`SECT5`); runs spell the same address `_DAT_005b24a8` (Run221/Run1003/Run1007/Run1008/Run1109+), `data_005b24a8`, `startup_const_005b24a8`, `session_cell_005b24a8[4]`, `audio_voice_one_005b24a8`, `unit_scale_005b24a8` and other aliases. This packet reuses the Run1008 global scalar spelling.

Reused canonical provider: `0048a060` `ray_plane_param_0048a060` (`float __cdecl(const float*, const float*, const float*)`; Run1011 `entry_fe_service_1011.hpp`), defined in the admitted entry-289 library.

**Unowned callee admission would expose:** `00474610` `callee_00474610`, declared `void __cdecl callee_00474610(const float*, float*)` from the plain cdecl body (two stack pointers, caller cleans, EAX unused); no registry owner, no canonical declaration, new unresolved symbol `?callee_00474610@porsche@@YAXPBMPAM@Z`. The two new data cells `data_006b0068` and `data_005b3884` are also not defined in the admitted build and will need data-owner definitions on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00474700-2046/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`init-z`, `init-y`, `init-x`, `final-w`, `slot18-arg`, `slot28-arg`, `word-store`, `test1-receiver`, `test1-second`, `color-scale`, `word-index`, `matrix-copy`, `threshold`, `clamp-store`, `output3-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering null `[self+0x28]`, count 3 and count 4, four orientation sign patterns (all non-positive, test1 positive, test2 positive, test3 positive), varied packed color words, varied vertices/position/output/self placements, non-periodic arena fills and return values below/above/equal to 1.0 including unordered NaN. Each case resets arena, all three float cells, globals and log between original and C++ invocations and compares the whole arena, cells, ordered stub logs with pointer and raw float/color arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All six direct calls and 18 data relocations are raw-identity patched; fake vtable slots use thiscall-shaped fastcall stubs and both endpoints replicate cdecl/x87 ST0 contracts.

## Failed attempts and dropped controls

Attempt 001 failed compilation: generated `fsubp st(1)` was rejected by MSVC inline asm (C2414) at the three orientation blocks; `scripts/research/gen-body.py` was fixed to emit `fsubp st(1),st` (matching existing run sources), the source was regenerated, and attempt 002 passed all 160 comparisons and 15 material mutations. No mutation controls were dropped from the retained list; all 15 unique anchors were detected.

## Admission

This packet provides `?callee_00474700@porsche@@YIPAXPAX00PBM@Z`; admission exposes new unowned callee `?callee_00474610@porsche@@YAXPBMPAM@Z` and the new data owner names `?data_006b0068@porsche@@3MA` and `?data_005b3884@porsche@@3MA`. Conflicts recorded above; no startup or gameplay acceptance.
