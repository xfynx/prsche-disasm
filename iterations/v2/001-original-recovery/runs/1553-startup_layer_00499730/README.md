# Run1553: startup-layer slot integrator 00499730

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the state record, every readonly scalar and the three random cells with proof-only transport. Attempt 002: 6 mutations detected.

## Recovered behavior

One 347-byte body at `00499730..0049988a`, `float __cdecl callee_00499730(void* state, int index)`.

- Reads `state[0x3a0]` and compares it with `005b49d8` (0.86). If it is below the threshold, loads `005b23f8` (0.0) and returns.
- Otherwise addresses `slot = state + index*0xc4`, reads the low nibble of `state[0x844 + index*0xc4]` and selects a coefficient by type: 3/9/5 -> `2.5` (`005b2464`), 2/7 -> `0.25` (`005b2468`), 4/10 -> `0.5` (`005b23f0`), together with a small step (0x3dcccccd for the first group, 0x3cf5c28f for the others).
- Integrates `slot[0x834] += state[0x35c] * 0.03125` (`005b24b8`), then, depending on the comparison against the coefficient and `0.0`, either clamps or resets `slot[0x834]`, copies `slot[0x830]` to `slot[0x82c]`, advances the LCG (`005d102c * 005d1028` into `00655a0c` and `005d1028`) and refreshes `slot[0x830]` with `1/65536` (`005b253c`).
- Finishes by combining `slot[0x830]`, `slot[0x82c]` and `slot[0x834]`, leaves one value in `st(0)` and returns it. `RET`.

The requested mangling was `?callee_00499730@porsche@@YAMXZ` (`float __cdecl(void)`), but the body reads `[esp+4]` as a state pointer (`mov edx, dword ptr [esp+4]`, fields up to `+0x844`) and `[esp+8]` as an index (`shl ecx, 4`, `[edx + ecx*4 + 0x844]`), so the no-argument form is disproven. The header declares `float __cdecl callee_00499730(void*, int)`; `dumpbin /symbols` shows `?callee_00499730@porsche@@YAMPAXH@Z`.

## State ownership

- `005b23f8`: reused dominant `rectangle_zero_005b23f8`; alternatives include `data_005b23f8`, `const_005b23f8`, `float_005b23f8`, `audio_voice_zero_005b23f8`, `startup_frame_zero_005b23f8`.
- `005b23f0`: reused dominant `render_surface_half_005b23f0`; alternatives include `data_005b23f0`, `float_005b23f0`, `const_005b23f0`, `kConst_005b23f0`, `session_cell_005b23f0`.
- `005b2468`: reused dominant `audio_coded_quarter_005b2468`; alternatives include `DATA_005B2468`, `float_005b2468`, `kConst_005b2468`, `witness_005b2468`.
- `005b49d8`: only `DAT_005b49d8` exists; named `startup_speed_threshold_005b49d8`.
- `005b2464`: only `DAT_005b2464` / `session_cell_005b2464`; named `startup_scale_two_half_005b2464`.
- `005b24b8`: `session_cell_005b24b8` (Run1382/1530) is the only semantic spelling; named `startup_step_005b24b8`.
- `005b27a8`: reused `startup_helper_constant_005b27a8`; also `DATA_005B27A8`.
- `005b49d4`: only `float_005b49d4` (Run1444); named `startup_scale_sixth_005b49d4`.
- `005b253c`: dominant `_DAT_005b253c`, also `startup_speed_scale_005b253c`, `data_005b253c`, `float_005b253c`; named `startup_fixed_scale_005b253c`.
- `005d102c`, `005d1028`, `00655a0c`: reused `session_random_multiplier_005d102c`, `session_random_state_005d1028`, `session_random_product_00655a0c` (35 files each); alternatives include `random_state_005d102c`, `seed_005d102c`, `word_005d102c`, `random_seed_005d1028`, `value_00655a0c`.
- No production data ownership is claimed; the state record is arena-backed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-499730-1553/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **6/6 mutations detected**.

Each case fills the arena deterministically, invokes the original page (fifteen data operands patched) and the C++ body, and compares the whole arena, the three random globals, the EAX return, x87 control/status/top, the live 80-bit registers (popped according to the recorded top), stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios vary the early-exit threshold, the type nibble (0..15) and the slot index (0..4).

Mutants kept: early return value `0.0` -> `0.5`; type compare `9` -> `8`; index stride `eax*2` -> `eax*4`; integration target `[ecx+0x834]` -> `[ecx+0x830]`; LCG shift 8 -> 4; reset target `[ecx+0x834]` -> `[ecx+0x830]`.

Attempt 001 is preserved: the generator emitted `fsubp st(1)`, which MSVC rejects (C2414); the body was corrected to `fsubp st(1),st`. The `type-mask` control (`and eax, 0xf`) was not used because the anchor is a substring of `and eax, 0xffff` and is not unique.

## Admission

Admission would expose the twelve readonly cells and the three random cells as unowned; this body has no callees. No startup or gameplay acceptance.
