# Run1258: startup callee 00478ea0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 87-byte leaf at `00478ea0..00478ef6`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the four data relocations. The registry had no owner for `00478ea0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall callee_00478ea0(void* self, void* unused_edx, unsigned int bits)` - the requested signature is confirmed: the receiver is in ECX, one float-bits argument on the stack, `ret 4`, and the receiver is returned in EAX.

- Loads `bits` as a float, multiplies by `float_005b4744` and stores the product at `self+0`.
- Chooses a second multiplier by the text-mode byte `byte_006197e7`: when it is zero `float_005b25e8` is used, otherwise `float_005b246c`; the result overwrites `self+0`.
- Initializes the rest of the 0x30-byte record: `-1` at `self+4/8/0xc/0x10`, zeros at `self+0x14..0x1c` and `self+0x24/0x28`, `2` at `self+0x20` and `1.0f` at `self+0x2c`.
- EDX is scratch (it is overwritten with -1); no callee is called and no other state is touched.

## State ownership

Run-local data cells (no shared owner, no registry owner): `float_005b4744`, `byte_006197e7`, `float_005b246c` and `float_005b25e8`. Related earlier names exist but no shared header owns the cells: `005b246c` appears as `data_005b246c` (Run1167/1168) and `audio_mixer_gain_scale_005b246c` (Run479); `005b25e8` as `float_005b25e8` (Run1169). This packet uses `float_005b246c`/`float_005b25e8` because the body consumes both as single-precision multipliers.

No owner conflict for `00478ea0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-478ea0-1258/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the argument bits and the four data cells are scenario-driven (including zero, negative zero, infinities, a NaN, denormals, min/max normals). Each case compares the whole arena, the four data cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the first multiplier, the text-mode branch, the non-popping first store, the second multiplier, the record count, the unit float, the -1 fill and one zeroed slot.

## Admission

Not admitted: the body is a leaf, but admission would expose the four still-unowned data cells. No startup or gameplay acceptance.
