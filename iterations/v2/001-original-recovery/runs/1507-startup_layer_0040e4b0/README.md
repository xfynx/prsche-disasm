# Run1507: startup-layer ring-slot lookup 0040e4b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, its ring/entry/index arrays and the record block in the arena, and the startup-sequence word is proof-only fixture storage. Attempt 001: **3 mutations detected**.

## Recovered behavior

`int __fastcall startup_403e40_call_0040e4b0(void* self, void* unused_edx, unsigned int slot, unsigned int value)` walks a ring buffer. `self[0]` is the ring count; an empty ring returns `-1`. The ring index is `self[0x328/4 + slot]`, the entry is `self[8/4 + index]`, and the compared key is `entry[1]`. While the key is below `value` the ring index advances (wrapping at the count), while it is above `value` it retreats; both loops are bounded by the count. It returns the final ring index only when `entry[1] == value`, `startup_sequence_word_00606ac4 - self[0x198/4 + slot] > 0xa00` and `entry[0] == 2`; otherwise it returns `-1`. The function is `__fastcall` with the receiver in `ecx` (shown as `void* self, void* unused_edx`) and `ret 8`.

The requested mangling `?startup_403e40_call_0040e4b0@porsche@@YIHPAX0II@Z` describes `int __fastcall(void*, void*, unsigned int, unsigned int)`; the body reads the receiver from `ecx`, two stack arguments and returns `int` with `ret 8`, so it is kept. `dumpbin /symbols` confirms the header emits the same name.

## State ownership

- Read-only global `startup_sequence_word_00606ac4` (declared canonically in `porsche/startup_sequence.hpp`); the fixture owns it and resets it between invocations.
- `self` and its arrays are caller-owned and arena-backed; the body mutates the ring index cells, which the whole-arena comparison covers.
- No callee: the body calls nothing.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-40e4b0-1507/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, builds a ring of 0..6 entries with record keys and ages around the `0xa00` threshold, invokes the original page and the C++ body with the same receiver and arguments, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: miss return `or eax, -1` -> `xor eax, eax`; first branch `jge` -> `jl`; target argument `[esp + 0x14]` -> `[esp + 0x10]`.

## Admission

No new callee, data owner or ABI binding would be exposed.
