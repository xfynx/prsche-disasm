# Run1235: startup callee 00535fb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 60-byte body at `00535fb0..00535feb`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single call relocation. The registry had no owner for `00535fb0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __fastcall callee_00535fb0(void* self, void* unused_edx, void* out1, void* out2)` (requested boundary signature; the body produces a boolean in AL that the fixture captures from EAX).

- Reads `self->[8]` as a texture pointer.
- Builds a 24-byte descriptor on the stack and calls `render_resource_texture_query_00554de0(texture, &descriptor)` (`__cdecl`, two arguments, returns a boolean).
- If the query returns nonzero, stores `descriptor[0x10]` through `out1` and `descriptor[4]` through `out2`, and returns 1 in AL. Otherwise returns 0.
- Ends in `RET 8`: the two stack arguments are callee-cleaned, matching `__fastcall`.

## State ownership

Reused canonical owner from Run0537: `render_resource_texture_query_00554de0` (`?render_resource_texture_query_00554de0@porsche@@YAIPAX0@Z`). Its declaration is not in a shared header yet, so this run restates `unsigned int __cdecl(void*, void*)`. No data references: the body touches only `self`, its stack descriptor and the caller output pointers.

No owner conflict for `00535fb0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-535fb0-1235/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the query stub fills all six descriptor words distinctly from the texture bytes and alternates its boolean result so both branches run. Each case compares the ordered stub log with arguments, the whole arena (both output stores), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the receiver field offset, the success branch, both output pointer slots, both output value slots and the returned success flag.

## Admission

Not admitted: this packet only proves the body against a stub boundary. Its only direct callee `00554de0` is already recovered, so admission exposes no new unowned callee. No startup or gameplay acceptance.
