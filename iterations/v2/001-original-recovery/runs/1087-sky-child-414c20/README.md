# Run1087: sky child 00414c20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 12-byte body at `00414c20..00414c2b`, `void __cdecl child_00414c20(unsigned int)`, plain `RET`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Loads its single stack argument, calls `free_00531f90(argument)`, discards the argument with `pop ecx`, and returns. The endpoint's `eax` is left in the return register (unused by the `void` signature).

## State ownership

Reused canonical owner: `free_00531f90` (`fe_stream.hpp`). Owner conflict: `00531f90` is also declared as `splash_progress_free_00531f90` and `application_core_effect_00531f90`; this packet uses the 1-argument cdecl form. No data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-414c20-1087/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with an arena-derived argument. Each case compares the ordered endpoint log, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the grouped build would expose the still-unowned callee `00531f90`.
