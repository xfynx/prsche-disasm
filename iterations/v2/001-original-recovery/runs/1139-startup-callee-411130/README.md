# Run1139: startup callee 00411130

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 831-byte body at `00411130..0041146e`, the `child_00411130` startup-frontier callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Reads the counts `A = 00658080` and `B = 0065807c`, calls the acquire endpoint `0049c3a0`, clears ten state cells (`005e8bd0`, `005e8b58`, `005e8ae8`, `005e8e28`, `005e8bfc`, `005e8bf8`, `005e8e24`, `005e8abc`, `005e8ab8`, `005e8b5c`), then iterates `A+B` slots. Each slot allocates a `0x1254`-byte block through `00531ca0`, `rep stosd`-zeroes it, seeds 20 interleaved `[+0] = -1` / `[-0x490] = 0` pairs at `+0xbf8`, and:

- for the first `A` slots, allocates 20 sub-objects of `0x168` bytes at `[object+0x768]` and calls `0049c4c0(object)`;
- for the remaining `B` slots, stores `&00628fc0[357*(slot-A)*4]` into `[object+0x558]`;

then calls `0040f160(object)` and advances the slot base by `0x580` (starting at `0065808c`). A second loop over the `A` player objects at `005e8b34` calls `00410d60(object, i)` and inserts nine fields (`+0xe0c,+0xe14,+0xe1c,+0xe20,+0xe2c,+0xe30` into `00606ad0`; `+0xe18,+0xe24,+0xe28` into `00606acc`) with keys `6,0x15,0x1e,0x1e,0x28,0x32,0x19,0x1e,0x1e`. A third loop repeats the same nine inserts over the `B` secondary objects at `005e8c24`, passing `A+i` to `00410d60`. Finally it calls the release endpoint `0049c460`.

The body reads no stack arguments, returns nothing and keeps the stack balanced (the batched `add esp` after the insert groups also drops the two `00410d60` argument words). The signature stays `void __cdecl child_00411130()`.

## State ownership

Reused canonical: `allocate_00531ca0` (`porsche/fe_stream.hpp`; the admitted `porsche_original.lib` defines this exact overload, while `render_display_buffer_alloc_00531ca0` stays undefined).

Run-local (no shared-header owner): `startup_sorted_table_insert_00414c30` (declared with the signature the build defines in `porsche_game_entry_bridges.lib`: `void __cdecl(void*, unsigned, unsigned, int)`), plus all data cells `00658080`, `0065807c`, `0065808c`, `005cc5b4`, `005cc5a4`, `00628fc0`, `005e8b34`, `00606ad0`, `00606acc`, `005e8c24` and the cleared cells above.

Admission would expose these unowned callees: `0049c3a0`, `0049c4c0`, `0040f160`, `00410d60`, `0049c460`. The unowned data dependencies are the cells and tables listed above.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-411130-1139/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`alloc-size`, `clear-count`, `slot-stride`, `primary-gate`, `suballoc-count`, `slot-table-base`, `sentinel-word`). Four x87 control words cross 20 scenarios with `A = scenario%4`, `B = (scenario/4)%5`, so `A+B` ranges 0..7 and both first-loop branches, both insert loops and the empty paths run. Each case compares the ordered endpoint log with arguments, every global, the slot storage/table, the player and secondary tables, the object arena, the whole allocation heap, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the compiler rejected `mov [esp+0x10], startup_slot_storage_0065808c` with C2415 (array name used as an immediate); the source now carries the required `offset` and attempt 002 passes. No controls were dropped. No owner conflict: `00411130` was unowned in `functions.json` and no existing body range covers it.
