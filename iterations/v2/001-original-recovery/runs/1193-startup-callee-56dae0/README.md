# Run1193: startup branch callee 0056dae0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 16-byte body at `0056dae0..0056daef` (5 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 1 relocation, the `00531f90` call. The registry had no owner for `0056dae0`.

## Recovered behavior

`void __stdcall child_0056dae0(void* block)`; one stack argument, callee-cleaned stack (`ret 4`).

1. Load `[esp+4]` and push it as the argument of `free_00531f90`.
2. Call the free service, then pop that argument locally with `add esp, 4`.
3. `ret 4` releases the incoming argument. EAX is the free service's result; the declaration is `void`.

Callers push one word and never pop it (Run1189 `00523aa0` and Run1192 `00523e00`), so the callee owns the cleanup: `__stdcall`.

## State ownership

Reused canonical owner: `free_00531f90` (`fe_stream.hpp`, defined in `heap.cpp`, already in the registry), so admitting this packet exposes no new boundary. Run1189 declared the same address run-locally as `callee_0056dae0(void*)`; this packet uses the assigned `child_0056dae0` name, so admission must pick one canonical declaration. No data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-56dae0-1193/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected**. Four x87 control words cross 20 scenarios that vary the block pointer (null every third scenario). Each case invokes through a `__stdcall` pointer so a wrong convention shows as a stack imbalance, and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutated and detected: the argument load and the `ret 4` cleanup.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `0056dae0..0056daef`. It has many callers, including `00523e00` (Run1192), `00523aa0` (Run1189) and the `0052f760` family. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
