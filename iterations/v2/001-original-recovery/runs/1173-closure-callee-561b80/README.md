# Run1173: closure callee 00561b80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 3 mutations detected.

One 20-byte body at `00561b80..00561b94` (7 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 2 relocations: the `resource_leaf_group_005df770` global and the `00533f00` call. The registry had no owner for `00561b80`; it appears only as an unrecovered dependency of several resource packets.

## Recovered behavior

`std::int32_t __cdecl file_exists_00561b80(const char* path)`; one stack argument, caller-cleaned stack, the return value is the device query's result.

It loads `resource_leaf_group_005df770`, forwards it with `path` to `file_device_query_00533f00(path, group)`, drops the two arguments and returns. The body is exactly the canonical `files.hpp` declaration's implementation, so the packet's placeholder symbol `child_00561b80` was not introduced.

## State ownership

No registry owner. The body reuses the shared declarations `file_exists_00561b80` (`files.hpp`) and `resource_leaf_group_005df770` (`resource_leaf.hpp`). The only new boundary is `std::int32_t __cdecl file_device_query_00533f00(const char*, std::uint32_t)` at `00533f00`, an unowned device query that itself opens/waits/completes a file operation.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-closure-callee-561b80-1173/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that vary the group global, the input string and the query result. Each case compares the ordered call log with hashed string and group arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutated and detected: the group source, the path argument and the group argument.

Dropped controls: attempt 001 kept a push-order swap that faulted (exit 11) instead of diverging; attempt 002 kept a shortened `add esp` cleanup that faulted on the stray stack word. Both were dropped as non-material rather than kept as false controls.

## Open boundaries and owner conflict

No owner conflict: the registry has no entry and no body-range overlap for `00561b80..00561b94`. The canonical name is already shared, so no second owner was created. Admission would expose the still-unowned direct callee `00533f00` and the data cell `005df770`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
