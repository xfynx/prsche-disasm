# Run1262: startup callee 00443ca0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected. Attempt 001 failed to compile (the header lacked the data declarations) and attempt 002 kept a non-material `fild` width mutant that the fixture could not distinguish; both are preserved.

One 260-byte leaf at `00443ca0..00443da3`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the three data relocations. The registry had no owner for `00443ca0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __cdecl child_00443ca0(const unsigned char* in, unsigned char* out)` - the requested `void __cdecl child_00443ca0()` signature is adjusted to the two stack pointers the body reads at `[ebp+8]` and `[ebp+0xc]`; `ret` with caller cleanup.

- Sorts the three input bytes by comparisons: `ecx` becomes the minimum of `in[0..2]` and `edx`/`esi` a second selected byte (the larger of `in[1]`/`in[2]` unless `in[0]` is below it).
- Writes `out[2] = ecx`. If `ecx != 0`, computes `eax = ((ecx<<8) - ecx - ((edx<<8) - esi)) / ecx`; otherwise `eax = 0`.
- Writes `out[1] = al`. When `al == 0` it sets `out[0] = 0xfe` and returns.
- Otherwise evaluates `(ecx - esi)` as a float and divides it by a byte difference selected by which of `in[2]`, `in[1]`, `in[0]` equals the minimum, adding `float_005b2580` for the `in[1]` case and `double_005b3878` for the `in[0]` case; the fallback drops the value and reloads the raw span.
- Scales by `float_005b3874`, stores the float, truncates with `fistp` and writes the low byte to `out[0]`. The `[ebp+8]` argument slot is reused as scratch.

## State ownership

Run-local data cells (no shared owner, no registry owner): `float_005b2580`, `double_005b3878` and `float_005b3874`. Earlier names exist in run-local headers only: `005b2580` appears as `sky_block_minimum_005b2580` (Run916/1003/1008) and `data_005b2580` (Run1167); no shared header owns it. This packet keeps `float_005b2580` because the body consumes it as a single-precision addend.

No owner conflict for `00443ca0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-443ca0-1262/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the three input bytes, the three data cells and the output buffer are scenario-driven (equal, ordered, reversed, extreme and mixed byte triples).

Each case compares the whole arena, the three data cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the ratio shift, the low-byte sentinel, the minimum-byte store, the scale-bias sign, the final scale, the ratio pop and the middle-byte store. A dropped control changed `fild qword` to `fild dword`; the compared outputs were identical for every scenario, so it is not material and is not kept as a false control.

## Admission

Not admitted: the body is a leaf, but admission would expose the three still-unowned data cells. No startup or gameplay acceptance.
