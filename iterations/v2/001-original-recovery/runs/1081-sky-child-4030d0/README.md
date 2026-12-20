# Run1081: sky child 004030d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 67-byte body at `004030d0..00403112`, a child of the `00414f80` sky branch closure (Run959). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If `005e752c` is nonzero, releases it through `application_release_0059f050` and clears it. Then, if `005e66b0` is nonzero **and** `00657414` is nonzero, frees `005e66b0` through `free_00531f90` and clears it. `RET`. The last loaded word remains in `EAX`.

## State ownership

Reuses the canonical `application_release_0059f050` (`application_alloc.hpp`) and `free_00531f90` (`fe_stream.hpp`). No registry owner for the `.data` cells `005e752c`, `005e66b0`, `00657414`; they are fixture-local storage named `data_005e752c`, `data_005e66b0`, `data_00657414`. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-4030d0-1081/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that drive every combination of the three cells; each case compares the ordered endpoint log with arguments, the three data cells, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both gates, both call targets, the cleared value and the gate source. No control was dropped.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
