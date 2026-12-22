# Run1482: startup-layer trig bridge 00532800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the input record and both output pointers in an arena and patches the two calls. Attempt 002: 2 mutations detected (attempt 001's third control crashed the mutant with an access violation instead of a clean divergence, so it was dropped).

## Recovered behavior

`void __cdecl callee_00532800(void* a, void* b, void* c)`: loads the dword at `*a`, passes it as a float to `math_fsin_tau_005327e0`, stores the single-precision result at `*b`, passes the same bits to `math_fcos_tau_005327f0`, and stores that result at `*c`. The two pushed arguments are discarded with `add esp, 8` and the function returns nothing.

The requested mangling `?callee_00532800@porsche@@YAXPAX00@Z` already describes this `__cdecl` shape (three `void*` parameters); `dumpbin /symbols` confirms the packet header emits the same name. Run1426's call site pushes three arguments and cleans `0xc`, which agrees.

## State ownership

- No global data cell; `a`, `b` and `c` are caller-owned. The body writes the two outputs and also overwrites the caller's first argument slot on the stack.
- Callees `005327e0` and `005327f0` are already owned (`math_fsin_tau_005327e0`, `math_fcos_tau_005327f0`), so no new boundary is exposed.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-532800-1482/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case fills the arena deterministically, invokes the original page and the C++ body with the same three pointers, and compares the `eax` return, the whole arena, the ordered fsin/fcos argument log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: input read from `[eax+4]` instead of `[eax]` (log divergence); first result stored at `[edx+4]` instead of `[edx]` (arena divergence).

## Admission

No new callee, data owner or ABI binding would be exposed.
