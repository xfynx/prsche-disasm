# Run1172: closure callee 00561c60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 55-byte body at `00561c60..00561c97` (16 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 4 relocations: the `resource_leaf_group_005df770` global, the `00568e90` call, the `00561be0` callback address and the `00568d50` call. The registry had no owner for `00561c60`.

## Recovered behavior

`int __cdecl child_00561c60(const char* name)`; one stack argument, caller-cleaned stack, the return value is the atomic dispatcher's result.

1. Reserve 16 bytes of locals, store `name` in the first local and zero the fourth.
2. Call `file_device_name_00568e90(name)` to resolve the device. The group global and the local-block address stay on the stack as the next call's arguments; only the name argument is popped.
3. Pass the resolved device to `resource_leaf_atomic_dispatch_00568d50(resource_leaf_callback_00561be0, device, resource_leaf_group_005df770, &locals)` and return its result. `add esp, 0x20` releases the locals and all six pushed words.

## State ownership

No registry owner and no new declarations: every boundary already exists in a shared header. `file_device_name_00568e90` comes from `files.hpp`; `resource_leaf_group_005df770`, `resource_leaf_callback_00561be0` and `resource_leaf_atomic_dispatch_00568d50` come from `resource_leaf.hpp`. The two uninitialized local words are passed through untouched and are not observed by the proof.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-561c60-1172/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the group global, the device id and the input string. Each case compares the ordered call log with hashed string and context arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutated and detected: the callback identity, the context slot, the group source, the name argument and the local store.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `00561c60..00561c97`. Run1161 declared the same address as a run-local boundary `int __cdecl callee_00561c60(char*)`; this packet uses the assigned `child_00561c60(const char*)` name, so admission must pick one canonical declaration. Admission would expose the still-unowned direct callees `00568e90`, `00568d50` and the data cells `005df770`, `00561be0` (an indirect callback). Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
