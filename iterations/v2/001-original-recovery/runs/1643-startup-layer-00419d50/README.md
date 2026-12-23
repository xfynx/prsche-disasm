# Run1643: startup layer 00419d50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 108-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 12 mutations detected.

One 108-byte body at `00419d50..00419dbc`, the requested `?callee_00419d50@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00419d50(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 28 instructions, the body hash and twelve absolute operands plus five direct calls.

## Recovered behavior

The body allocates 0x4c bytes with `startup_network_allocate_0059ef90`. If the result is non-null it runs the constructor `callee_0059f070` with ECX set to it and stores the constructor result at `0060c7e8`; otherwise it stores zero there. It then allocates three arrays with `application_allocate_array_0059eff0` (0xaf00, 0x2bc0, 0x5780) and stores the results at `0060ab18`, `0060ab10` and `0060ab1c`. Finally it sets `ecx=0x14`, `eax=0`, `edi=0060ab20`, discards the three pending call arguments, stores `eax` at `0060c7f8`, clears 0x14 dwords with `rep stosd`, restores EDI and returns with EAX=0.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs (ECX is overwritten before its first use) and returns with a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00419d50@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00419d50(void *,void *)`).

## State ownership

- Pool `0060ab10..0060ab70` and cells `0060c7e8/0060c7f8`: **no canonical header owners** (only Ghidra `DAT_` names). [The owner header](startup_layer_00419d50_1643_owner.hpp) models the pool as one fixed-layout struct (`at_ab10`, `at_ab18`, `at_ab1c`, `table[0x14]`) and the two other cells separately; this is a fixture-only shape.
- Callee `0059ef90`: **owner conflict recorded.** [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) and [startup_services.hpp](../../../source/include/porsche/startup_services.hpp) both declare `startup_network_allocate_0059ef90`, while [render_display.hpp](../../../source/include/porsche/render_display.hpp) declares `render_display_allocate_0059ef90` and [render_startup.hpp](../../../source/include/porsche/render_startup.hpp) declares `render_allocate_0059ef90` for the same VA. This run follows the build log's unresolved name `?startup_network_allocate_0059ef90@porsche...` and reuses the startup_services spelling; the other three are recorded, not silently discarded.
- Callee `0059eff0`: canonical [porsche/application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) `application_allocate_array_0059eff0`; reused unchanged.
- Callee `0059f070`: **unowned.** No registry entry and no run or `porsche/` declaration. This run names it `callee_0059f070` with the observed ECX-only input boundary (`void __fastcall(void*, void*)`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00419d50-1643/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`alloc-size`, `test-reg`, `branch`, `object-store`, `object-cell`, `array-a`, `array-b`, `array-c`, `clear-count`, `clear-base`, `clear-value`, `tail-cell`). Four x87 control words cross 20 scenarios with a randomized pool and cells. Each case compares the whole pool, both exact cells, the ordered call log (kind, argument), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 had one non-material control: `mov ecx, eax` to `mov ecx, edx` was not detected because EDX after the allocator stub equalled the value the original passes. It was dropped rather than kept as a false control and replaced by `object-store`.

## Admission

Callee `0059f070` is unowned, so admission would expose it; `0059ef90` remains an owner conflict between four headers. The `0060ab10` pool and `0060c7e8/0060c7f8` cells remain unresolved owners. No startup or gameplay acceptance.
