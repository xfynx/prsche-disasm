# Run1552: startup-layer matrix build 005326c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs three readonly cells and both callees with proof-only transport. Attempt 004: 6 mutations detected.

## Recovered behavior

One 272-byte body at `005326c0..005327cf`, `void __cdecl callee_005326c0(const float* source, float blend, float* matrix)`.

- Loads `blend` and compares it with `005b23f8` (0.0). When `blend != 0`, copies the nine floats of the identity matrix at `005bb2d0` into `matrix` with `rep movsd` and returns.
- When `blend == 0`, reserves five scratch dwords and calls `00532800(matrix, &scratch1, &scratch0)` (three pointers, no direct return), then `005328d0(source, &scratch2)` (normalizes the source vector into the third scratch vector).
- Multiplies scratch components by `005b24a8` (1.0) and writes the nine-float result matrix through the third stack argument: diagonal terms from `scratch2` and `scratch0`, off-diagonal terms from cross products of the three scratch vectors.
- Ends with a balanced x87 stack, `add esp, 0x14` and `RET`.

The requested mangling was `?callee_005326c0@porsche@@YAXPAXM@Z` (`void __cdecl(void*, float)`), but the body reads a third stack argument at `[esp+0xc]` and stores nine floats through it (`mov edi, dword ptr [esp+0x28]`, `mov eax, dword ptr [esp+0x34]`, stores up to `[eax+0x20]`), so the two-argument form is disproven. The header declares `void __cdecl callee_005326c0(const float*, float, float*)`; `dumpbin /symbols` shows `?callee_005326c0@porsche@@YAXPBMMPAM@Z`.

## State ownership

- `005b23f8`: no canonical provider. Dominant spelling `rectangle_zero_005b23f8` (162 files) is reused; other spellings for the same cell include `data_005b23f8`, `const_005b23f8`, `constant_005b23f8`, `float_005b23f8`, `audio_voice_zero_005b23f8`, `startup_frame_zero_005b23f8` and `startup_vtable_float_005b23f8`. The original value is 0.0.
- `005bb2d0`: only `DAT_005bb2d0` exists (Ghidra globals export). Named `startup_identity_matrix_005bb2d0` here; the original nine dwords are the identity matrix.
- `005b24a8`: no canonical provider. Dominant spelling `_DAT_005b24a8` (138 files); also `data_005b24a8`, `float_005b24a8`, `session_scale_005b24a8`, `startup_const_005b24a8`, `audio_voice_one_005b24a8`. Named `unit_scale_005b24a8` here; original value 1.0.
- `00532800`: locally owned by Run1482 (`?callee_00532800@porsche@@YAXPAX00@Z`), not in the registry; declared as `void __cdecl callee_00532800(void*, void*, void*)` and stubbed deterministically.
- `005328d0`: owned by Run913 (`scene_stage_58b80_ctor_913.cpp`), `vec3_normalize_005328d0(const float*, float*)`; no `porsche/` header exists, so it is restated here.
- No production data ownership is claimed; all arguments and cells are arena-backed in the fixture.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-layer-5326c0-1552/004/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **6/6 mutations detected**.

Each case fills the arena deterministically, invokes the original page (both calls patched to the stubs, three data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios alternate `blend == 0` and `blend != 0` to exercise both paths.

Mutants kept: comparison mask `0x40` -> `0x01`; copy count 9 -> 8; matrix argument `[esp+0x20]` -> `[esp+0x1c]`; normalize destination `[esp+0x14]` -> `[esp+0x10]`; first `fsub` -> `fadd`; first store `[eax]` -> `[eax+4]`.

Dropped controls: `local-stride` (`lea ecx,[esp+4]` -> `[esp+8]`) was not detected, so it is not a material control. Attempt 001 diverged on the EAX return because the identity path leaves EAX equal to the function pointer used by `mov eax,f; call eax`; the fixture now calls through memory and seeds EAX. Attempt 002 failed to compile (`target` undeclared) and attempt 003 failed on `local-stride`; all are preserved.

## Admission

Admission would expose `00532800` as locally owned by Run1482, `005328d0` as owned by Run913, and the readonly cells `005b23f8`, `005bb2d0`, `005b24a8` as unowned. No startup or gameplay acceptance.
