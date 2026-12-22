# Run1505: startup-layer Y-rotation matrix helper 005564a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs both matrices in the arena and stubs the trig endpoint. Attempt 002: 3 mutations detected (attempt 001 stopped because the first control anchor was not unique).

## Recovered behavior

`void __cdecl math_helper_005564a0(unsigned int matrix_in, unsigned int angle_bits, unsigned int matrix_out)`: when `matrix_in == matrix_out` it first copies the nine source dwords to a stack buffer and reads from that copy. It then calls `callee_00532800(&angle_bits, &matrix_in, &matrix_out)`, which leaves `sin(angle)` in the input-pointer slot and `cos(angle)` in the output-pointer slot. The 0xc..0x14 row is copied through unchanged; the other six cells are rotated: `out[0/4/8] = in[0/4/8]*cos - in[0x18/0x1c/0x20]*sin` and `out[0x18/0x1c/0x20] = in[0x18/0x1c/0x20]*cos + in[0/4/8]*sin`. The function is `__cdecl` (plain `ret`) and returns nothing.

The requested mangling `?math_helper_005564a0@porsche@@YAXIII@Z` describes three `unsigned int` parameters; the body only reads the three dwords, so it is kept. `dumpbin /symbols` confirms the header emits the same name.

## State ownership

- No global data cell: both matrices and the angle are caller-owned, and the endpoint writes only into the caller's argument slots.
- Callee `callee_00532800` at 00532800 is **unowned** (absent from `source/recovered/functions.json` although Run1482 translates it), so admission would expose it.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-5564a0-1505/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically (five scenarios alias input and output), invokes the original page and the C++ body with the same arguments, and compares the whole arena, the ordered endpoint log with argument values, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: first coefficient `[esp + 0x44]` -> `[esp + 0x40]`; middle store `[ebx + 0x10]` -> `[ebx + 0x14]`; last store `[ebx + 0x20]` -> `[ebx + 0x1c]`.

## Admission

Admission exposes one new unowned callee: `callee_00532800` at 00532800.
