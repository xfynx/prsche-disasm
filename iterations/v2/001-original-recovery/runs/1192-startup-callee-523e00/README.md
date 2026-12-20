# Run1192: startup branch callee 00523e00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 25-byte body at `00523e00..00523e18` (9 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 2 relocations, both `0056dae0` calls. The registry had no owner for `00523e00`.

## Recovered behavior

`void __cdecl child_00523e00(void* self)`; one stack argument delivered at `[esp+8]` after the saved ESI push, caller-cleaned stack, `RET` with nothing to pop.

1. Save ESI and load the single argument from the stack.
2. Release the member pointer at `self+0x190c` through `child_0056dae0` (stdcall, the callee pops its argument).
3. Release `self` through the same callee.
4. Restore ESI and return. EAX at return is the second callee's result; the declaration is `void`.

## State ownership

No shared-header owner exists for `0056dae0`: Run1189 declared the same two boundaries run-locally as `callee_00523e00(void*)` and `callee_0056dae0(void*)`; this packet uses the assigned `child_00523e00` and `child_0056dae0` names, so admission must pick one canonical declaration. Run1193 proves `0056dae0` separately. No data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523e00-1192/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that vary the member pointer (null every third scenario) and the owner block bytes. The free stub logs its argument and returns a scenario-dependent value; each case compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutated and detected: the member offset, the first release target and the second release target.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `00523e00..00523e18`. Admission would expose the still-unowned direct callee `0056dae0` (proved by Run1193). Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
