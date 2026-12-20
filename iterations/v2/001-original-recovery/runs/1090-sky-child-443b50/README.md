# Run1090: sky child 00443b50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 6 mutations detected.

One 303-byte body at `00443b50..00443c7f`, a direct child of the sky branch root `00414f80` (Run959). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Tears down one module-wide registry, in order:

1. `006115e8` object: call `0044d660` on it, and if still nonzero call `0044d160`, then release it; clear the cell.
2. Table `0061160c`: release its five pointer slots, release the table block, clear the cell.
3. Element array `00611610`: read the count at `[ptr-4]`, destroy `count` 0x34-byte elements from the end through `004478f0`, release the block, clear the cell.
4. `006115ec` object: `0044a690`, release, clear.
5. Release `006115f4`, clear it and `006115f8`; call `004410a0`.
6. `render_font_destroy` on `006115fc` and `00611604`; free `00611600` and `00611608`.
7. `00611614` object: `0043ff80`, release, clear.

`RET`. The `00611600/04/08` and `006115fc` cells are only read, never rewritten.

## State ownership

Eleven new run-local dword owners, no shared owner yet: `sky_global_006115e8`, `...ec`, `...f4`, `...f8`, `...fc`, `00611600`, `...04`, `...08`, `...0c`, `...10`, `...14`. Ghidra reports each with conflicting `int`/`undefined4`/pointer variants and several other consumers (`00443760`, `00443db0`, `004ec1a0`, `00444880`), so they are not owned by this packet. Boundaries: canonical `application_release_0059f050` (`porsche/application_alloc.hpp`) and `free_00531f90` (`porsche/fe_stream.hpp`); `0053c8b0` is declared run-locally as `render_font_destroy_0053c8b0(void*)` because its owner (Run787) has no shared header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-sky-child-443b50-1090/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that toggle every nullable cell, vary the element count 0..3 and fill the table slots. Each case compares the ordered call/argument log, all eleven module words, the whole arena, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the free-loop limit, the element stride, a cleared cell, the secondary and tail gates, and the freed table slot.

## Boundaries and conflicts

Not admitted: the grouped build would expose the still-unowned callees `0044d660`, `0044d160`, `004478f0`, `0044a690`, `004410a0`, `0043ff80` and the header-less `0053c8b0`. `00531f90` has several declarations in the tree (`heap.cpp` owner, `free_00531f90`, `application_core_effect_00531f90`, `splash_progress_free_00531f90`); this packet uses `free_00531f90` as Run1035 did. No startup or gameplay acceptance.
