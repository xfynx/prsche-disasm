# Run1229: startup branch callee 00407ef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 511-byte body at `00407ef0..004080ee` (165 instructions, one exit at `004080ee`), an unowned callee of the `00414db0` startup-branch closure (called by Run1219's `004068f0`). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all 45 relocations. The registry has no owner for `00407ef0` and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl child_00407ef0()`; no stack arguments, caller-cleaned stack (`ret`), reserving `0x70` stack bytes and saving `ebx/ebp/esi/edi`.

- First loop: for each of the `[005e8b58]` list entries at `005e8b34`, copies `[006581d8 + i*0x580]` into `entry+0xe34`.
- Formats `005cc318` with the `0065b2a8` cell into a stack buffer, creates `004a54f0(buffer, 0, 1)`, binds and releases it through `00407d30`/`004a55a0`.
- Formats `005cc308`, creates another object, pops one byte through `004a55d0`, then fills the `0x5e6b08..0x5e6d04` block: nine passes of seven groups of eight bytes, each byte from `004a55d0`, releasing `0x3c` stack bytes; releases the object.
- Formats either `005cc2f8` (when `[006573ec] <= 1` and `[005e8bf8] == 1`) or `005cc2ec` into the buffer, creates an object, pops a byte, reads `0x54` bytes into `005e6ab4` through `004a55e0`.
- When `[005e8abc] != 0`, normalizes the 21 floats at `005e6ab4`: values above `[005b24a8]` multiply by `[005b25e4]`, values below multiply by `[005b25e0]`, unordered values take the second branch.
- Releases the object, then second list loop: for each entry, `edx = [entry+0xe34] % 5`, stores `edx` at `entry+0xe34` and `005e67c0 + edx*0x54` at `entry+0xe38`, and records `(entry+0xe3c, 005e6b08 + edx*0x38)` through `0040aad0`.

## State ownership

Reused canonical `formatter_entry_005a0fbf` (`formatter_entry.hpp`, variadic), `tiny_pop_004a55d0` and `startup_read_004a55e0` (Run1220), and `child_004a55a0` (Run1227). Run-local (no shared owner): `startup_create_004a54f0` (declaration kept identical to Run1219), `startup_bind_00407d30`, `startup_record_0040aad0`, `startup_object_list_005e8b34`, `startup_values_006581d8`, `startup_state_005e6ab4`, `startup_table_005e67c0`, `startup_count_005e8bf8`, `startup_state_006573ec`, `startup_flag_005e8abc`, `startup_const_005b24a8/005b25e4/005b25e0`, the four `005cc2xx` text cells and `data_0065b2a8`.

The `005e6ab4` word is one block: the float buffer is `+0`, the written byte block is `+0x54`, and the loop bound `005e6d04` is `+0x250`, preserving the original overlap where `005e6b08` is both the byte-block base and the second record table. The list, tables, text, constants and objects are proof-only transport; no production layout is claimed.

## Owner conflicts

Ghidra `prototypes.h` infers `void FUN_00407ef0(void)` with `__stdcall`, but the body ends in a plain `ret` with no stack arguments, so the packet uses `__cdecl`. `004a54f0` has two conflicting sibling declarations (`startup_create_004a54f0(uint32,const char*,uint32)` in Run1219 and `child_004a54f0(const char*,void*,uint32)` in Run1220); the call sites are ABI-identical, and this packet reuses Run1219's. `005a0fbf` has many canonical declarations; the packet reuses the variadic `formatter_entry_005a0fbf`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-407ef0-1229/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`value-stride`, `object-field-store`, `modulus`, `record-offset`, `fp-branch`, `second-table-stride`). Four x87 control words cross 20 scenarios that vary the list count (`0..9`), object fields, value table, `0065b2a8`, `006573ec`, `005e8bf8`, `005e8abc`, the float patterns (below/equal/above/NaN), the 0x54 buffer and both tables. All 16 calls and 29 data references are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the list, the whole `005e6ab4` block, the startup cells, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Callees admission would expose: `004a54f0`, `004a55d0`, `004a55e0`, `00407d30`, `0040aad0` (all still unowned; `00531f90`, `005a0fbf` and `004a55a0` are owned or proved by this batch). No startup or gameplay acceptance.

Attempt 001 is preserved: the `byte-block-bound` control (`+0x250` to `+0x24c`) was not material because the loop advances by 56 bytes and still made the same nine passes, so it was dropped rather than kept as a false control.
