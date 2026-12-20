# Run1152: closure callee 00523e20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 41-byte body at `00523e20..00523e48`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00523e20`.

## Recovered behavior

`int __cdecl child_00523e20(void* a, void* b)`. Two stack arguments, `RET`.

Calls `00523fb0(a, b)` and keeps its result in ESI and EAX. When the result is non-negative it calls `00523e50(a, result)`. Returns the first result in EAX; ESI/EDI are saved and restored.

## State ownership

New boundary declarations (no registry owner yet): `callee_00523fb0` (cdecl, two arguments, int result) and `callee_00523e50` (cdecl, two arguments). No data references.

No owner conflict for `00523e20`. The fixture's blocks are proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-523e20-1152/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios whose stub results cover negative, zero and positive values so both sides of the sign gate run. Each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both argument loads, the sign gate and the return register. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the two still-unowned direct callees above. No startup or gameplay acceptance.
