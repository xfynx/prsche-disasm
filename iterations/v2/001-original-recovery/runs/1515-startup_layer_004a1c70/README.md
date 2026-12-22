# Run1515: startup-layer suspension ratio update 004a1c70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs both object arguments and the nested object in the arena, and stubs the one callee as a logged deterministic endpoint. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl symbol_004a1c70(void* a, void* b, unsigned int c)` (the third argument is unused by the body) calls `00493980(a)`, scales the double result by `0.005f`, converts it to `1 - value`, multiplies by `b[0xac]` and leaves that product in the caller's first argument slot. It then compares `|b[0x9c]|` and `|b[0xa4]|` and updates `b[0xb8]`: when the first is not greater than the second it adds `|b[0xa4]| * 0.25f`, otherwise `|b[0x9c]| * 0.25f`. Finally it divides the first slot by the table entry `005d0f58[inner[0x1c0]]` (index taken from `a[0x760][0x1c0]`), clamps `b[0xb8]` into `[0, 1.0f]`, and writes `b[0x90]` and `b[0x98]` as the final ratio times `b[0x9c]` and `b[0xa4]`. The body preserves `ecx` only by pushing and popping the original value (the slot is reused as scratch).

The requested mangling `?symbol_004a1c70@porsche@@YAXPAX0I@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callee `00493980` is canonical and owned by Run819: `double __cdecl ff_effect_calc_road_00493980(const void* car)`.
- Existing data owners reused: `_DAT_005b24a8` (Run1128, `1.0f`), `rectangle_zero_005b23f8` (Run382, `0.0f`), `audio_coded_quarter_005b2468` (Run552 float bits `0.25f`), `sky_select_three_005b2600` (Runs917/920/949, `3.0f`), `startup_scale_005b3284` (Run1398, `0.005f`), `startup_helper_constant_005b27a8` (`0.01f`, fixture-owned by Run1508).
- New data owners (no definition anywhere): `startup_factor_005b49b4` (`0.1f`) and `startup_divisor_table_005d0f58[4]` (`8.0f`, `8.0f`, `6.0f`, `255.0f`; the four floats preceding the ``"9T5"``/``"monaco"`` string data, so only indices 0..3 are in range).
- No `functions.json` entry or `body_ranges` overlap for `004a1c70`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-4a1c70-1515/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the two object magnitudes and signs around zero, the nested table index (0..3), and the `b[0xb8]` seed, invokes the original page (with its call patched to the endpoint) and the C++ body with identical arguments, and compares the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: distance scale cell `startup_scale_005b3284` -> `startup_factor_005b49b4`; divisor-table direction `fdiv` -> `fmul`; clamp reset value `0` -> `1`.

## Admission

No new callee (Run819 owns `00493980`). New data owners: `startup_factor_005b49b4` and `startup_divisor_table_005d0f58[4]`.
