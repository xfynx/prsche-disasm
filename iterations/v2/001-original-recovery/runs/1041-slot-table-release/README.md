# Run1041: slot table release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 3 mutations detected.

One 106-byte body at `004521f0..0045225a` from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Takes the transfer object `0061bcc0`; when present it releases the object's block pointer, then every nonzero entry of its `{block, count, entries[]}` table through `application_release_0059f050`, then the object itself, and clears the slot. When absent it just clears the slot. `RET`.

## State ownership

It reuses the canonical `scene_transfer_object_0061bcc0` (Run702) and the canonical release endpoint. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-slot-table-release-1041/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the object present or absent, block set or clear, counts 0-3 and mixed entry pointers. Each case compares ordered calls and arguments, object state, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations kept: object clear, first release argument and block release argument. Dropped with evidence instead of keeping false controls: `count-gate` was not observable, and `entry-stride` plus `entry-gate` crashed the mutant on arena garbage dereferenced as a pointer (a crash is not a divergence).

Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
