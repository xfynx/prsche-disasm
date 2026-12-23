# Run1555: startup-layer container teardown 0046d010

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the five global container pointers, their headers, element arrays, element objects and the shared vtable with the arena, and every callee is a logging proof stub. Attempt 003: 6 mutations detected.

## Recovered behavior

One 435-byte body at `0046d010..0046d1c2`, the requested `?child_0046d010@porsche@@YAXXZ` (`void __cdecl child_0046d010(void)`).

- Four blocks over the global container pointers `00628168`, `0062816c`, `00628170`, `00628178`: if the cell is null the block is skipped (the cell is left untouched). Otherwise it walks `[begin,end)` of the vector header, and for each nonnull element calls `element->vtable[0](1)` (indirect `call dword ptr [eax]`, argument 1). Then it calls `0046dae0(begin,end,end)`, rounds the span down to whole 4-byte elements and subtracts it from the stored end (`end -= (end-begin) & ~3`), calls `0046da80(container)`, releases the container through `0059f050`, and finally zeroes the global cell.
- Fifth block, entered only when `00628178` was nonnull: loads `00628174`, zeroes `00628178`, calls `004f4580(begin,end)` (callee-cleans two stack arguments), then `0046da10(container)`, releases it through `0059f050` and zeroes `00628174`.
- The body keeps one local in the push-ecx slot at `[esp+4]` (the `0046dae0` result and a begin pointer are staged there), preserves EBX/EBP/ESI/EDI, and ends with `pop ecx; ret`.

The requested mangling matches the body: no stack arguments, plain `ret`.

A precondition follows from the body: because `00628174` is dereferenced inside the `00628178` branch, a nonnull `00628178` requires a nonnull `00628174`. The fixture only produces that combination.

## State ownership

All five cells are raw global pointer cells with no canonical `porsche/` declaration; the fixture owns them as packet-local transport.

- `00628168`: reused run-local spell `scene_elem_vector_00628168` (Run702, `std::uint32_t*`). This packet declares `void*`; same symbol, different type.
- `0062816c`: no source-level spell exists. Named `scene_elem_vector_0062816c` here. Ghidra records a conflict: `int*` (consumers `0046c680`, `0046d010`) versus `undefined4` (consumer `0046d870`).
- `00628170`: reused `data_00628170` (Run1391, declared `void*`). Ghidra `int*`, no conflict.
- `00628174`: reused `data_00628174` (Run1473, declared `std::uint32_t`). This packet declares `void*` because the body dereferences it as a two-word header; recorded conflict, not silently resolved.
- `00628178`: reused `scene_elem_count_vector_00628178` (Run702, `std::uint32_t*`). This packet declares `void*`.
- Ghidra also records the `00628178` type conflict: `int*` (consumers `0046d010`, `0046d960`) versus `undefined4*` (consumer `0046cb00`).

Callees:

- `0059f050`: canonical `application_release_0059f050(void*)` from `application_alloc.hpp` (registry owner `application_alloc.cpp`).
- `0046dae0`, `0046da80`, `0046da10`, `004f4580`: no registry entry and no canonical declaration. Declared here as `callee_<va>` from the observed ABI: three cdecl stack arguments; fastcall receiver in ECX; fastcall receiver in ECX; stdcall with two stack arguments.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-46d010-1555/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **6/6 mutations detected**.

Each case fills the arena with a deterministic container/element/vtable graph, invokes the original page (fifteen calls and sixteen data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, all five global cells, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios vary element counts (0..4), null elements, null container cells, the skipped fifth block and the unaligned span passed to `004f4580`.

Mutants kept: vtable argument `push 1` -> `push 2`; fifth-block end `[ecx+4]` -> `[ecx+8]`; zero store of `00628168`, `00628178` and `00628174` -> `esi` (the cell is no longer cleared); span rounding `shl esi,2` -> `shl esi,1` in the first block.

Attempts 001 and 002 are preserved: 001 had call opcode offsets one byte high (the generator reports operand offsets; the patch offset is `operand - 1`), 002 crashed because the fixture's element end pointer used `U*` arithmetic (`e+4*n`, 16 bytes per element) instead of `e+n`. The final attempt 003 has both fixed.

## Admission

Admission would expose no owned callee that is missing: `0059f050` has a registry owner. It would expose the four unowned callees `0046dae0`, `0046da80`, `0046da10`, `004f4580` and keep the five data cells `00628168`..`00628178` unowned. No startup or gameplay acceptance.
