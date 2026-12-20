# Run1184: closure callee 00568260

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 51-byte body at `00568260..00568292`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the four call relocations.

## Recovered behavior

`std::uint32_t __cdecl child_00568260(const char* path, std::uint32_t group, void* context)` - a request-open helper. It resolves the device name of `path` with `file_device_name_00568e90(path)`, allocates an operation with `operation_allocate_005682a0(6, group, context, device_name)`, labels it with `operation_name_005684e0(operation, path)` and queues it with `operation_queue_00568200(operation)`, whose result is returned in `eax`. It preserves `esi`/`edi` and has no frame; cdecl cleanup by the caller (`add esp, 0x20` covers all eight pushed arguments).

## State ownership

Reused canonical declarations from `porsche/files.hpp`: `file_device_name_00568e90(const char*)` (unowned in the registry), `operation_allocate_005682a0(...)`, `operation_name_005684e0(...)` and `operation_queue_00568200(...)` (all three registry-owned by `files.cpp`). `00568260` is absent from `source/recovered/functions.json`; no owner conflict.

Prior run-local headers already named this body `request_exists_00568260` ([Run665](../665-file-exists-and-path-device/file_exists_path_device_665.hpp), [Run326](../326-resource-exists/resource_exists_326.hpp), [Run329](../329-resource-constructor/resource_constructor_329.hpp)) and `child_00568260` ([Run1181](../1181-closure-callee-533f00/closure_callee_533f00.hpp)); none is a registry owner, so this packet establishes the first proved owner for the VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-568260-1184/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios: path/group/context triples, allocate results null and nonzero, and queue results across the return range.

Each case compares the whole 4 KiB arena, the ordered callee log with normalized pointers and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with all four calls relocated to the fixture's own declarations. Mutations are material: allocate type, name-argument order, group argument, size argument and queue argument.

No dropped controls. Not admitted: no startup or gameplay acceptance. Admission would expose the still-unowned transitive callee `00568e90` (a Run1179 packet, not admitted).
