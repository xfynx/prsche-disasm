# Run1039: pool record release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 3 mutations detected.

One 43-byte body at `00448bc0..00448beb` from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Walks the two pointers of the table at `00613e04`: for each nonzero entry it calls the child `0044d160` (receiver in ECX) and releases the pointer through `application_release_0059f050`. `RET`.

## State ownership

The table at `00613e04` is declared here as a two-entry `void*[2]` because the body iterates `00613e04..00613e0c`; Run649 declared the same address as a single `void*`, so admission would need that declaration reconciled. The child `0044d160` is unowned and would be exposed by an admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-pool-record-release-proof/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with either table entry set or clear. Each case compares ordered calls and arguments, table state, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the entry gate, the loop stride and the loop limit. Attempts are preserved: `void*` arithmetic in the fixture, then a `child-argument` control that was not material because the boundary stub does not observe ECX (dropped rather than kept as a false control).

Not admitted: the grouped build would expose `0044d160` and other members of the closure. No startup or gameplay acceptance.
