# Run1158: closure callee 0056daa0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 10-byte body at `0056daa0..0056daa9`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry had no owner for `0056daa0`.

## Recovered behavior

`void* __stdcall child_0056daa0(void* object)`. One stack argument cleaned by the callee (`RET 4`); it loads `object` from the stack, returns the dword at `object+8` in EAX and touches no memory.

## State ownership

No callees and no data. No owner conflict for `0056daa0`; Run1151 declared the same address as a boundary under `callee_0056daa0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-56daa0-1158/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that vary the record fields. Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the field offset, the stack cleanup and the argument load.

Not admitted: this packet only proves the body against the original ABI. No startup or gameplay acceptance.
