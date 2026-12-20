# Run1083: sky child 00406af0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 72-byte body at `00406af0..00406b37`, a child of the `00414f80` sky branch closure (Run959). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Calls `00516950`, then `004032d0`, then `00516950` again. If `005e7530` is nonzero, releases it through `application_release_0059f050` and clears it. If `005e67b4` is nonzero, frees it through `free_00531f90` and clears it. `RET`. The last loaded word remains in `EAX`.

## State ownership

Reuses the canonical `startup_service_noop_00516950` (`startup_service_516950.hpp`), `application_release_0059f050` (`application_alloc.hpp`) and `free_00531f90` (`fe_stream.hpp`). `004032d0` is still unowned; the packet declares it as the logged endpoint `child_004032d0`. No registry owner for the `.data` cells `005e7530`/`005e67b4`; they are fixture-local `data_005e7530`/`data_005e67b4`. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-406af0-1083/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that drive every combination of the two cells; each case compares the ordered endpoint log with arguments, the two data cells, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both gates, both call targets, the cleared value and the middle call. No control was dropped.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
