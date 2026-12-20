# Run1159: closure callee 0056dac0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected.

One 24-byte body at `0056dac0..0056dad7`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0056dac0`.

## Recovered behavior

`void* __stdcall child_0056dac0(std::int32_t size)`. One stack argument cleaned by the callee (`RET 4`); the allocation result is returned in EAX.

Loads the dword global `005deb60`, then calls `allocate_00531ca0(nullptr, size, flags)` with the global as the heap/flags argument. The three pushed arguments are cleaned with `add esp,0xc`.

## State ownership

Registry-owned callee reused by name: `allocate_00531ca0` (owner `heap.cpp`). Data: `005deb60` has several historical aliases; this packet reuses the accepted owner name `render_alloc_flags_005deb60` (Run837 `render_service_alloc_0053d360`) and creates no second owner. Other existing aliases for the same cell are `render_descriptor_flags_005deb60` (Run374/Run521 and later) and `network_buffer_size_005deb60` (Run1032/Run1033).

No owner conflict for `0056dac0`; the `005deb60` aliases are pre-existing duplicates, not introduced here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-56dac0-1159/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that vary the size argument, the global flags value and a null/non-null allocation result. Each case compares the ordered endpoint log with arguments, the global cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the size argument, the flags load and the pushed flags.

Attempt 001 is preserved: the `heap-index` control changed the name argument from `0` to `1`, which normalizes to the same out-of-arena sentinel, so it was not material. Attempt 002 replaces it with the `flags-push` control.

Not admitted: this packet only proves the body against the stub allocation boundary. No startup or gameplay acceptance.
