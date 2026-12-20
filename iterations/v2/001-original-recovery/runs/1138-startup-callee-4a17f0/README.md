# Run1138: startup callee 004a17f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 198-byte body at `004a17f0..004a18b5`, the `child_004a17f0` startup-frontier callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Reads the frame root `00628960`, takes `[root+0x34]` as a `begin/end` pair and stores `(end-begin)/4` into `0065807c`. For each of those elements it initializes a `0x594`-byte table entry at `00629550 + i*0x594`: `-0x590 = 0xb`, `-0x58c = 1`, `-0x588 = 0x80`, `-0x584 = 1`, `-0x580 = -1`, `-0x57c/-0x578/-0x574/-0x570/-0x56c/-0x38c = 0`, `-0x41c = 2`, `[esi-0x10] = i`, `[esi] = 0`, and formats `"356K"` into `[esi-0x368]` through `formatter_entry_005a0fbf`. No stack arguments are read and nothing is returned, so the signature stays `void __cdecl child_004a17f0()`.

## State ownership

Reused canonical: `formatter_entry_005a0fbf` (`formatter_entry.hpp`). Run-local (no shared header owner): `frame_service_root_00628960` (the established name; its owner is still `00471b70/00471c40`), `data_0065807c` (`application_globals.cpp` only exposes `global_0065807c` as a reference into `application_state_006573e8`), `formatter_table_storage_00629550` (the body base is mapped at `+0x600` inside a `0x1000`-byte region so the negative field offsets stay in bounds), and `formatter_format_005d0d44` (`"356K"`).

Admission would expose no unowned callees; the unowned data dependencies are `00628960`, `0065807c`, `00629550` and `005d0d44`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4a17f0-1138/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`table-base`, `state-word`, `width-word`, `element-shift`, `count-gate`, `slot-clear`). Four x87 control words cross 20 scenarios with the root pair present or absent and 0-3 elements. Each case compares the ordered formatter log with arguments, every global, the whole arena, the whole formatter table, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the fixture failed to compile on a `char*`/`uint8_t*` pointer subtraction; attempt 002 casts the stub argument and passes. No controls were dropped. No owner conflict: `004a17f0` was unowned in `functions.json`.
