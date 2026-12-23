# Run1605: startup layer 0047ee40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 34-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 4 mutations detected.

One 34-byte body at `0047ee40..0047ee61`, the requested `?callee_0047ee40@porsche@@YAXXZ` (`void __cdecl callee_0047ee40()`). [Scope evidence](scope-evidence.json) pins all twelve instructions, the body hash and the three relocations: the relative call at `+0x3` and the two absolute-data operands at `+0x16` and `+0x1d`, both naming the `00628ba0` cell.

## Recovered behavior

Pushes the constant 8 and calls the application allocator `0059ef90`. With ECX zeroed it compares the returned pointer against zero. On non-null it stores zero in the first two dwords of the new block and publishes the pointer in `00628ba0`. On null it stores zero in `00628ba0`. Both paths return with a plain `ret`. No incoming argument register is read.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0047ee40@porsche@@YAXXZ`).

## State ownership

- Data cell `00628ba0` (written): no spelling exists in the `porsche/` tree; named `startup_container_00628ba0` as `void*` here, reusing [Run1554](../1554-startup_layer_0047ee70/startup_layer_0047ee70_1554.hpp)'s spelling. Ghidra records a type conflict for the cell: `int *` (consumer `0047ee70`) versus `undefined4 *` (consumer `0047ee40`). The body stores a pointer, so both are pointer-sized; the run keeps Run1554's `void*` and records the conflict.
- Callee `0059ef90`: registry-owned (`application_alloc.cpp`), canonical declaration `startup_network_allocate_0059ef90` from `porsche/application_alloc.hpp` (also spelled in `startup_services.hpp`, `render_startup.hpp` and `render_display.hpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0047ee40-1605/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`alloc-size`, `element-zero`, `element-one`, `container-store`). Four x87 control words cross 20 scenarios that vary the allocator result between null (every fifth) and distinct arena objects, seed the container with a sentinel and fill the arena non-periodically. The fixture asserts both raw absolute operands are `0x00628ba0`, redirects the call to a logging one-argument stub and patches both operands to the fixture-owned container. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the container global, the ordered stub log (requested byte count), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

One candidate control was dropped: inverting the null branch (`je` to `jne`) makes the mutated body write through a null pointer whenever the allocator returns null, so the process faults instead of reporting a differential failure. It is not a material control; `element-one` covers the same store path.

## Admission

Admission would expose no new unowned callees: `0059ef90` has a registry owner. The data cell `00628ba0` remains unowned. No startup or gameplay acceptance.
