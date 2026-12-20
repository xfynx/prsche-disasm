# Run1261: startup callee 0043ee10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 8 mutations detected.

One 257-byte body at `0043ee10..0043ef10`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the five relocations (three calls, two data). The registry had no owner for `0043ee10` in `source/recovered/functions.json` and no recovered source defines it.

Attempts 001-004 are preserved: 001 failed to compile (`mov [esi], vtable` needed an explicit `offset`), and 002-004 compared against the literal `0x5b3750` loop bound in the recovered body, so its table walk never terminated in the fixture process. The recovered source now expresses the bound relative to the recovered table symbol (`cmp ebp, offset table_005b3724 + 0x2c`).

## Recovered behavior

`void* __fastcall child_0043ee10(void* self, void* unused_edx, void* arg)` - the requested `void __cdecl child_0043ee10()` signature is adjusted: the receiver arrives in ECX, one argument on the stack (`ret 4`), and the receiver is returned in EAX.

- Stores `arg` at `self+0x34`, installs `vtable_005b3794` at `self+0`, and allocates a `0x210`-byte record through `application_allocate_array_0059eff0`, kept at `self+4`.
- Walks the 11 entries of `table_005b3724`. For entry `i` it writes the entry to `record[i*0x30+0x28]`, the two `{1.0f, 0, 0}` vectors to `record[i*0x30+0x10]` and `record[i*0x30+0x1c]`, then allocates a `0x58`-byte child through `startup_network_allocate_0059ef90`.
- When the child exists, calls `application_child_init_00454250(child, 0, record+i*0x30, 1)` and stores the child pointer at `self+8+4i`; clears `child+0x2c`. A null child would store zero and then fault on the same clear, matching the original.
- Finally takes the fourth child (`self+0x18`), sets bits 1 and 4 of its `+0x2e` flags and writes `arg+0x330` to its `+0x4c` field.

## State ownership

Data cells: `table_005b3724` (11 dwords) and `vtable_005b3794`. No shared header owns either, so they are run-local. Callee `application_child_init_00454250` is unowned (the `00454250` body is 459 bytes, receiver ECX, three stack words, `ret 0xc`). The two allocators are owned by [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) (`startup_network_allocate_0059ef90`, `application_allocate_array_0059eff0`), which the admitted build defines; both are declared once there and reused.

No owner conflict for `0043ee10`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-callee-43ee10-1261/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena and pool fill; the table entries, vtable entries and argument pointer are scenario-driven.

The fixture patches every call to a controlled endpoint: the two allocators bump a deterministic pool and log their byte counts, and `00454250` logs receiver and three arguments, paints its record and returns the receiver. Each case compares the whole object arena, the whole allocation pool, the ordered call log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the array allocation size, the argument slot, the vtable store, the table-entry store, the child allocation size, the record stride, the child tail byte and the table loop bound.

## Admission

Not admitted: admission would expose the unowned `00454250` callee and the two unowned data cells. No startup or gameplay acceptance.
