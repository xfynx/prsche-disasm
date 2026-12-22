# Run1480: startup-layer block 00403620

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver in an arena and patches the one call. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __fastcall startup_403e40_call_00403620(void* self, void* unused_edx, void* a, void* b, void* c)`: `ecx` is a receiver. The body writes `a` to `[self+4]` and `c` to `[self]`, then calls `startup_403e40_call_00403650(self, b, b)` and returns `self` in `eax`. It ends with `ret 0xc`, so it pops the three stack arguments.

The requested mangling `?startup_403e40_call_00403620@porsche@@YIXPAX0000@Z` describes exactly this `__fastcall` shape (five `void*` parameters); `dumpbin /symbols` confirms the packet header emits the same name.

## State ownership

- No global data cell.
- `self` is caller-owned; the body writes 8 bytes into it. The stack arguments are opaque dwords.
- `00403650` is an unowned callee: it is still unresolved and this packet is its first admitted caller.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-403620-1480/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, invokes the original page and the C++ body with the same receiver and stack arguments, and compares the `eax` return, the whole arena, the ordered endpoint log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: `[esi+4]` -> `[esi+8]` (arena divergence); argument read from `[esp+0xc]` instead of `[esp+8]` (log divergence); `ret 0xc` -> `ret 8` (stack-balance divergence).

## Admission

Admits one new callee, `00403650`, without an owner yet. No new data owner.
