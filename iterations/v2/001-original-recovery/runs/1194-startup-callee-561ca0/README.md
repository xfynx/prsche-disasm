# Run1194: startup branch callee 00561ca0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 dropped a non-material control; attempt 002: 4 mutations detected.

One 63-byte body at `00561ca0..00561cde` (18 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 4 relocations: the `resource_leaf_group_005df770` global, the `00568e90` call, the `00561ce0` callback address and the `00568d50` call. The registry had no owner for `00561ca0`.

## Recovered behavior

`void* __cdecl file_open_00561ca0(const char* path, std::uint32_t flags)`; two stack arguments, caller-cleaned stack, the return value is the atomic dispatcher's EAX. Run1191 already declared the same boundary as `void* __cdecl file_open_00561ca0(const char* path, std::uint32_t flags)`.

1. Reserve 16 bytes of locals. Store `path` in local +0, `flags` in local +8 and one in local +0x0c; local +4 stays an uninitialized stack word that the proof does not observe.
2. Call `file_device_name_00568e90(path)` to resolve the device, keeping the local-block address and the group global on the stack as the next call's arguments; only the name argument is popped.
3. Pass the resolved device to `resource_leaf_atomic_dispatch_00568d50(resource_leaf_callback_00561ce0, device, resource_leaf_group_005df770, &locals)` and return its result. `add esp, 0x20` releases the locals and all pushed words.

This is the two-argument sibling of `resource_leaf_00561ba0` (Run109) and `00561c60` (Run1172).

## State ownership

Reused canonical declarations: `file_device_name_00568e90` from `files.hpp`; `resource_leaf_group_005df770`, the `ResourceLeafAtomicCallback` type and `resource_leaf_atomic_dispatch_00568d50` from `resource_leaf.hpp`. One new run-local declaration: `resource_leaf_callback_00561ce0(std::uint32_t group, void* context)`, following the `resource_leaf_callback_00561be0` pattern in `resource_leaf.hpp` because no shared declaration exists for the second callback.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-561ca0-1194/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the group global, the device id, the flags word and the input string. Each case compares the ordered call log with hashed string and context arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutated and detected: the group source, the context pointer, the context flag and the flags source. Dropped control: writing `flags` to context +4 instead of +8 was not detected, because the uninitialized +8 word then read the previous invocation's identical leftover stack value; it is not a material mutation.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `00561ca0..00561cde`. Admission would expose the still-unowned direct callee `00568e90` and the unowned callback `00561ce0`; `00568d50` is owned by `resource_dispatch.cpp`. Run1191's fixture already declares `00561ca0` with the same signature, so admission can reuse it. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
