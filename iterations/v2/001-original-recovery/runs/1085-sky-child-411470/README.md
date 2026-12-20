# Run1085: sky child 00411470

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 516-byte body at `00411470..00411673`, `void __cdecl child_00411470()`, plain `RET`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Two counted table walks. For the count at `00658080`, each `005e8b34` entry `obj` gets `heap_lock_destroy_005322d0(obj+0x74)`, nine `child_00414cb0(obj, field, cell)` calls with fields `+0xe0c,+0xe14,+0xe18,+0xe1c,+0xe20,+0xe2c,+0xe30,+0xe28,+0xe24` and cells `ad0,ad0,acc,ad0,ad0,ad0,ad0,acc,acc` (`00606ad0`/`00606acc`), then `child_00410ff0(obj)` and `free_00531f90(obj)`. For the count at `0065807c`, each `005e8c24` entry gets the same nine-field call sequence with the same cells in order, then `free_00531f90(obj)`. Caller stack cleanups `+0x40`, `+0x38`, `+0x48`, `+0x28` keep the plain `RET` balanced.

## State ownership

Reused canonical owners: `heap_lock_destroy_005322d0` (`heap_locks.hpp`), `free_00531f90` (`fe_stream.hpp`), `application_player_object_table_005e8b34` (`[]`, several headers), `frame_reset_secondary_table_005e8c24[128]` (`frame_reset_service_861.hpp`). Run-local: `data_00658080`, `data_0065807c`, `child_00410ff0` (no canonical owner).

Owner conflicts: `00531f90` is declared under several names (`free_00531f90`, `splash_progress_free_00531f90`, `application_core_effect_00531f90`); this packet uses the 1-argument cdecl `free_00531f90`. `00606acc`/`00606ad0` also have multiple owners (`startup_sorted_table_00606acc`, `startup_frame_tick_table_00606ad0`, and the Run959 fixture-local `data_0606acc`/`data_0606ad0`), so they stay fixture-local here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-sky-child-411470-1085/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with both counts, both tables and both data cells populated. Each case compares the ordered endpoint log with arguments, every data/table global, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved. Dropped control: a `add esp, 0x40 -> 0x3c` mutation crashed with `0xC0000005` instead of exiting 10, so it was replaced by a second field-offset mutation.

Not admitted: the grouped build would expose the still-unowned transitive callees `00410ff0`, `005322d0`, `00531f90` (and `00414cb0`, proved separately as Run1088).
