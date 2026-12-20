# Run1144: closure callee 0040f160

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 670-byte body at `0040f160..0040f3fd`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer. The registry had no owner for `0040f160`.

## Recovered behavior

`void __cdecl child_0040f160(void* context)` - the original reads its only argument from `[esp+4]`. Saves EBX/EBP/ESI/EDI and keeps `context` in EBP.

- Reads the flags `[[context+0x558]+8]`. When bit `0x80` is clear it registers `context` in the four tables at `005e8b34/005e8b88/005e8bac` indexed by `005e8b58` (then increments it), and copies the NUL-terminated name `fe_car_names_005d61e8[[context+0x558]]` into `context+0x50c` with `repne scasb`/`rep movsd`/`rep movsb`.
- Stores `005e8bd0` in `context+0x520` and increments it, formats `005e8e50` into `context+0x515` through `005a0fbf`, and clears `context+0x52c` while setting `context+0x524` to `-1`.
- When `context` is nonzero it queues it in `005e8c24` at `005e8b5c++` and sets bit `0x80` of `context+0x52c`.
- Flag bit 0: records `005e8bfc` in `context+0x524`, queues in `005e8c00`, sets bits `4`, `1` and `0x100` (plus `0x200` when bit `0x40` is set), incrementing `005e8bfc`, `005e8ae8` and `005e8ab8`.
- Flag bit 1: queues in `005e8aec`, `005e8bd4` and `005e8e2c`, sets bits `2`, `8` and `1`, and when `00657414` is nonzero queues again in `005e8b10` and sets bit `0x100`, incrementing `005e8e28`, `005e8bf8`, `005e8ae8` and `005e8ab8`.
- Flag bit 2: queues in `005e8aec` and `005e8b60`, sets bits `2` and `0x10`, incrementing `005e8e28` and `005e8e24`.
- Flag bits `0x18`: queues in `005e8aec` and `005e8ac4`, sets bits `2` and `0x20` (plus `0x40` when bit `0x10` is set), incrementing `005e8e28` and `005e8abc`.
- Restores EBX/EBP/ESI/EDI and returns. ESP is balanced on every path.

## State ownership

Reuses the registry-owned, native-differential-verified `formatter_entry_005a0fbf` (canonical `formatter_entry.hpp`) and `fe_car_names_005d61e8` (canonical `fe_stream.hpp`).

Duplicate owner recorded for the data symbol `005e8e50`: `network_group_text_005e8e50` (`network_groups.hpp`), `application_object_heap_name_005e8e50` (`application_heap_init.hpp`) and the address view `application_core_address_005e8e50` (`application_context_core_candidate.hpp`). This body uses it as a formatter format string, so the packet declares `string_005e8e50` locally as proof-only transport and does not claim a production layout.

The cell `005e8b58` was reconciled to its proved owner Run853 (`application_active_player_count_005e8b58`, `std::int32_t`) instead of the local `data_` uint32 view. The other 22 data cells and tables have no registry owner; the fixture declares them as proof-only transport. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-closure-callee-40f160-1144/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios whose flag word covers each branch (bits 0, 1, 2, 4, 0x10, 0x18, 0x40, 0x80) and whose table indices, car name, `00657414` gate and context cells vary. Each case compares the ordered endpoint log with arguments, all global cells and tables, the whole arena (context, flag block and copied name), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `count-field` mutation was masked because the formatter stub writes 17 bytes over `context+0x515..0x525`, which includes `+0x524`. It was dropped and replaced by `state-field` (`+0x52c`), which is outside the stub's write range.

Mutations cover the flag-bit-0 test, the bit-1 gate register, the `0x100` flag or-source, the index increment source, the string copy width, the flag-bit-4 test and the state field. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries and proof-only tables. No startup or gameplay acceptance.
