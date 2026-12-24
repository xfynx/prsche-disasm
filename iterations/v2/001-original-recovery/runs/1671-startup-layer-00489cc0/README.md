# Run1671: startup layer 00489cc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 300-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 9 mutations detected.

One 300-byte body at `00489cc0..00489deb`, the requested `?callee_00489cc0@porsche@@YAHPAX0I@Z` (`int __cdecl callee_00489cc0(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 6 relocations (5 data operands and the single call to `00532330`) and the single `ret` exit at `00489deb`.

## Recovered behavior

A cdecl body taking three stack arguments `(first, second, third)`, saving ESI/EDI and copying `first` to ESI and `second` to ECX. The two argument structs are 0x18-byte pairs of vec3 values; the body reads `dx_A=A1.x-A0.x`, `dz_A=A1.z-A0.z`, `dx_B=B1.x-B0.x`, `dz_B=B1.z-B0.z`, and calculates `area = dx_A*dz_B - dx_B*dz_A`. It stores intermediates into its own dead stack argument slots (`[esp+0x28]`/`[esp+0x2c]`/`[esp+0x30]`) and tests `area` against `rectangle_zero_005b23f8`: equality (and an unordered comparison through C3) returns AL=0 early after popping FPU temporaries.

For non-zero area it computes `dx0=A0.x-B0.x`, `dz0=A0.z-B0.z`, then:

1. `t = (dz0*dx_B - dx0*dz_B) / area`. If `t < 0` (or unordered, C0=1) it returns AL=0; if ordered `t > _DAT_005b24a8` (bits 0x41 both clear) it returns AL=0; `0 <= t <= _DAT_005b24a8` continues.
2. `u = (dz0*dx_A - dx0*dz_A) / area`. If `u < 0` (or unordered, C0=1) it returns AL=0; if ordered `u > _DAT_005b24a8` it returns AL=0.
3. With both values in range, if `third == 0` it returns AL=1 immediately. Otherwise it calls `vec3_sub_batch_00532330(1, first+0xc, first, local12)` (cdecl) and writes the three output floats to `third`: `out[i] = local12[i] * t + A0[i]`. It returns AL=1 (the upper EAX bits are not overwritten by this body; the fixture compares the full EAX against a fixed incoming sentinel).

## ABI

The requested mangling is `__cdecl` with `(void*, void*, unsigned int)`; the body reads all three arguments from the stack, ignores ECX/EDX inputs, and ends in a plain `ret`, so the request is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00489cc0@porsche@@YAHPAX0I@Z` (`int __cdecl porsche::callee_00489cc0(void *,void *,unsigned int)`).

## State ownership

- `005b23f8`: reused canonical `rectangle_zero_005b23f8` (`const float`; Run382/Run221, admitted original build SECT5). **Owner conflicts recorded.** The admitted bridges build also defines `audio_voice_zero_005b23f8` (`float`, non-const) at the same VA, while runs spell the same cell as `float`, `const float`, `std::uint32_t`, `float_zero_005b23f8`, `const_005b23f8`, `startup_frame_zero_005b23f8`, `data_005b23f8`, `constant_005b23f8` and `session_cell_005b23f8[4]`; all are the same 4-byte cell.
- `005b24a8`: reused canonical `_DAT_005b24a8` (`float`; Run221/Run1128, admitted original/bridge definition). **Owner conflicts recorded.** Admitted/recovered runs also spell the same cell `audio_voice_one_005b24a8`, `audio_voice_ratio_limit_005b24a8`, `float_one_005b24a8`, `float_005b24a8` (const), `unit_scale_005b24a8` (const), `session_scale_005b24a8` (const/mutable), `const_005b24a8`, `startup_const_005b24a8` (`uint32`) and `session_cell_005b24a8[4]`.
- `00532330`: reused canonical Run1009 declaration `void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*)`, defined in the admitted bridges build; no conflict found. The fixture supplies a deterministic subtracting stub as proof transport.
- No unowned callees and no other data cells. No data-cell owner conflicts are silently resolved: the two float literal cells are bound to the spellings above and both conflicts are recorded.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-00489cc0-1671/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`first-sub`, `dxb-sub`, `area-fmul`, `t-divide`, `t-store`, `early-al`, `call-al`, `out-stride`, `out-zero-store`). Four x87 control words cross 20 scenarios covering area 0, areas 1/2/3, t/u below zero, above `_DAT`, equal to boundaries and zero, `_DAT` values 0/0.5/1/2 and NaN, null/non-null third argument, and the output call path; each case compares the whole 0x10000-byte arena, both float cells, ordered call log with arguments, full return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: compile error C2414 because `gen-body.py` emitted `fsubp st(1)` without the second operand; the three occurrences were corrected to `fsubp st(1), st(0)`.
- 002: main proof passed, but mutation `area-fmul` was not detected because all scenarios had `dx_A=0`, making both `fmul st,st(2)` and `fmul st,st(1)` zero; scenario 0 was given `dx_A=1` and area 2.
- 003: mutation `t-divide` was not detected because scenario 0's `t`/`u` exceeded `_DAT` and both original and mutated bodies returned early; the scenario table was rebuilt to cover the actual `0 <= t <= _DAT`, `0 <= u <= _DAT` call path and to cover area 2/3.
- 004: mutation `dest-offset` crashed with `0xC0000005` (not a clean divergence exit 10); `dest-offset` was dropped and replaced with the safe `out-zero-store` control.

Dropped controls: candidate `sub-arg` was not kept because its anchor did not match the generated source uniquely; `dest-offset` was dropped after the access-violation crash. The nine remaining controls in attempt 005 are all material.

## Admission

No unowned callee is exposed (`00532330` is owned). Data-cell conflicts at `005b23f8` and `005b24a8` remain recorded. No startup or gameplay acceptance.
