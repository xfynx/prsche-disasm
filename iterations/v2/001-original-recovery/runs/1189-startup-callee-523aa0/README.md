# Run1189: startup branch callee 00523aa0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 46-byte body at `00523aa0..00523ace`, a callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Receives its object in ECX. Releases member `[self]` through `00523e00` (cdecl, caller pops) and clears it, then releases member `[self+4]` through `0056dae0` (callee pops its single argument) and clears it. `RET` with nothing to clean, so the whole ABI is `__fastcall child_00523aa0(void* self, void* unused_edx)`.

## State ownership

Reused none: both callees are still unowned in the registry, so this run declares them run-locally as `callee_00523e00` (cdecl `void(void*)`) and `callee_0056dae0` (stdcall `void(void*)`, inferred from the caller not popping the pushed argument). Admitting this packet to the build would expose both as new boundaries. No data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523aa0-1189/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with the receiver's two members alternating between null and arena pointers and the release stubs logging their arguments. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the grouped build would expose the still-unowned transitive callees `00523e00` and `0056dae0`. No startup or gameplay acceptance.
