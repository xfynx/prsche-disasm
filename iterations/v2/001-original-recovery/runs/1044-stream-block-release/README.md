# Run1044: stream block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 99-byte body at `0045dd10..0045dd72` (26 instructions), a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Releases three global stream blocks in order, each cleared afterwards:

1. If `scene_route_sky_00627e4c` is nonzero, tear the object down through `00460ab0` (ECX receiver), then release it through `application_release_0059f050`.
2. Load `scene_flare_table_00627e48`, clear `00627e4c`, and if the table is nonzero tear it down through `scene_flare_teardown_0045db10` (ECX receiver), then release it through `application_release_0059f050`.
3. Load `scene_route_archive_00627e50`, clear `00627e48`, return the archive through `free_00531f90`, then clear `00627e50`.

The body ends with `pop esi; ret` and returns the value left in EAX by the final `free_00531f90`.

## State ownership

It reuses the canonical `scene_route_sky_00627e4c` and `scene_flare_table_00627e48` (Run786), `scene_route_archive_00627e50` (Run874), `scene_flare_teardown_0045db10` (Runs 874/879), `application_release_0059f050` (admitted) and `free_00531f90` (admitted). No new storage. `00460ab0` is unowned and is declared locally as `stream_block_teardown_00460ab0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-stream-block-release-1044/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with every combination of the three block pointers set or clear. Each case compares the ordered endpoint log and arguments, all three global pointers, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both release gates, all three cleared values, the two teardown-release arguments and the final free argument.

## Open boundaries

Admission would expose the unowned callee `00460ab0`. `0045db10` has only run-local declarations (`scene_flare_teardown_0045db10` in Runs 874/879), and the three data globals are named only by run-local externs, not by the shared source tree. Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
