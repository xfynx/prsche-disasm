# Run1391: startup frame slot lookup `0046d290`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 5 mutations detected.

One 69-byte body at `0046d290..0046d2d4` (35 instructions), an unowned callee of `startup_frame_slot_0046d290` requested by the Run1188 startup admission link log. It has two RET exits. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0046d290`, and the recovered source tree has no definition: only the Run1285 external declaration and call sites exist.

## Recovered behavior

`void* __cdecl startup_frame_slot_0046d290(std::uint32_t slot_index, std::uint32_t unused)`.

- Reads a global slot-list header from `data_00628170`; `[0]` is the entry array and `[1]` its end, so the entry count is `(end - begin) / 4`.
- Walks the entries in order, skipping null pointers. For each object it calls `camera_elem_u32_7c_0046af50(object)` (canonical Run832 provider) and compares the returned word with `slot_index`.
- Returns the matching object pointer in EAX, or null after the loop. The second argument is not read.

## State ownership

`data_00628170` is a raw global pointer cell with no unique canonical owner; the fixture stores a run-local list header in the compared arena. The slot objects and their `+0x7c` words are arena offsets. `camera_elem_u32_7c_0046af50` is an endpoint stub that logs its receiver and EDX and returns the object's `+0x7c` word. No production layout is claimed.

## Owner conflicts

No registry owner exists. Run832 owns `0046af50` as `std::uint32_t __fastcall camera_elem_u32_7c_0046af50(const void*, void*)`, reused here. Run1285 declares `void* __cdecl startup_frame_slot_0046d290(std::uint32_t, std::uint32_t)`, matching this packet's requested symbol and ABI. `prototypes.h` (Ghidra inference) has only the automatic `FUN_0046d290` entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-46d290-1391/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`entry-index`, `count-source`, `slot-compare`, `match-branch`, `missing-return`). Four x87 control words cross 20 scenarios that vary the entry count 0..3, null entries, object `+0x7c` words, the slot index (including unmatched and boundary values) and the unused second argument. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the global cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is compared because the body returns a pointer.

Attempts 001-003 were discarded controls, each faulting in the mutated body rather than diverging: `entry-stride` read entries with an 8-byte stride, `count-scale` overran the entry array, and `count-branch` entered the loop with a zero count and a garbage entry. They are kept in their immutable attempt directories.

No startup or gameplay acceptance.
