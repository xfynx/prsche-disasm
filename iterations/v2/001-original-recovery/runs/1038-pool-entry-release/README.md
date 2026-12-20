# Run1038: pool entry release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 29-byte body at `00452660..0045267d`, the smallest leaf in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If the buffer pointer `0061c164` is nonzero, frees it through `free_00531f90`, then clears the pointer. `RET`.

## State ownership

It reuses the canonical `startup_night_shape_buffer_0061c164` (already declared by Run649) and the canonical `free_00531f90`. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-pool-entry-release-1038/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the pointer set or clear. Each case compares ordered calls and arguments, the pointer state, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the gate, the cleared value and the freed argument.

Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
