# Run1449: startup-vtable constructor-like body 0043adb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport for `0059ef90` and `005b36ac`. Attempt 001: 1 mutation detected.

One indexed 51-byte body at `0043adb0..0043ade1`, the `005b3664` slot of `startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins nineteen instructions, the body hash and the two relocations (call `0059ef90` at offset 6, absolute `005b36ac` at offset 0x25).

## Recovered behavior

`void* __fastcall vtable_slot_0043adb0(void* self, void* unused, void* arg)` with `ret 4`: allocates `0x24` bytes through `0059ef90`; on success writes `self` at `+4`, `arg` at `+8`, zero at `+0xc` and `+0x10`, and the vtable address `005b36ac` at `+0`; returns the allocation. On a null allocation returns null. `self` and `arg` come from `ecx` and the single stack argument.

## State ownership

- `0059ef90`: owned by `application_alloc.cpp`. Several headers name it: `startup_network_allocate_0059ef90` (`application_alloc.hpp`, `startup_services.hpp`), `render_display_allocate_0059ef90` (`render_display.hpp`) and `render_allocate_0059ef90` (`render_startup.hpp`). `dumpbin /symbols` on `local/builds/v2/a1051/common/Release/porsche_original.lib` shows only `?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z` defined (SECT8), so the packet reuses `porsche/application_alloc.hpp`.
- The registry entry for `0059ef90` still lists the unrecovered dependency `0059e9c0`.
- `005b36ac`: vtable cell with no declaration in the recovered source tree; the packet declares a run-local `extern std::uint32_t vtable_005b36ac`.

No owner conflict for the packet's own entry: `0043adb0` is absent from `source/recovered/functions.json`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-43adb0-1449/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case resets the arena and patches the call and the vtable immediate in the original page. The allocator stub logs its requested size and returns a deterministic arena block. Every case compares the whole arena, the vtable cell, the ordered allocator log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: `push 0x24` -> `push 0x23` (allocator-log divergence). A store-offset control was not added because the whole-arena comparison already covers every written byte.

## Admission

No new unowned callee: `0059ef90` is owned. The remaining exposure is its unrecovered dependency `0059e9c0` and the unowned vtable cell `005b36ac`.
