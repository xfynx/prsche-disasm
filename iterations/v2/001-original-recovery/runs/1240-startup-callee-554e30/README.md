# Run1240: startup callee 00554e30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 17-byte body at `00554e30..00554e41`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the absence of relocations. The registry had no owner for `00554e30` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __cdecl child_00554e30(void* object)`.

- Loads the flags word at `[object+0x2c]`, clears bit 1 (`and 0xfffffffd`), sets bit 0 (`or 1`) and stores it back.
- No calls, no data references, plain `RET`.

The requested signature `void __cdecl child_00554e30()` is corrected to one pointer argument: the body reads `[esp+4]`.

## State ownership

No boundary declarations: the body only mutates the caller-owned flags word at `+0x2c`. Sibling Run1236 already declares the same boundary as `callee_00554e30(void*)`; this packet keeps the build-requested symbol `child_00554e30`.

No owner conflict for `00554e30`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-554e30-1240/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the object is an in-arena flags record whose whole 0x6000-byte arena is compared. Each case compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the bit-1 clear mask and the bit-0 set value.

## Admission

Not admitted: this packet only proves the body against the original bytes. The body has no callees or data references, so admission would expose nothing new. No startup or gameplay acceptance.
