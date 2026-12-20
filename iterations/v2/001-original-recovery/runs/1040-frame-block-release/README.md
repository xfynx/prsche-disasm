# Run1040: frame block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected.

One 40-byte body at `0044fb10..0044fb38` from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If the root object `0061bc38` is nonzero, releases its first word through `context_table_release_0059ecd0` and the object itself through `application_release_0059f050`; then clears the root. `RET`.

## State ownership

It reuses the canonical `scene_route_root_object_0061bc38` (Run702) and canonical endpoints. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-frame-block-release-proof/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the root set or clear. Each case compares ordered calls and arguments, root state, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the first argument, the second argument and the clear. A `gate` control was dropped after attempt 001 crashed the mutant (null dereference is a crash, not a divergence).

Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
