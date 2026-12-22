# Run1477: startup-layer forwarding thunk 00483290

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver and the `00482f70` endpoint stub. Attempt 002: 2 mutations detected.

## Recovered behavior

`void __fastcall startup_register_call_00483290(void* self, void* unused, unsigned int a, unsigned int b, unsigned int c)`: `ecx` is a receiver. The body loads `*self`, then calls `00482f70(*self, a, b, c)` and cleans the 12 stack bytes (`ret 0xc`). It returns nothing.

## ABI correction and owner conflict

The requester declares `?startup_register_call_00483290@porsche@@YGXIII@Z` (`void __stdcall(unsigned int, unsigned int, unsigned int)`). The body reads `ecx` before writing it and ends with `ret 0xc`, which a plain `__stdcall` cannot satisfy. Following the repo convention for a thiscall-shaped receiver, the packet declares `void __fastcall(void* self, void* unused_edx, unsigned int, unsigned int, unsigned int)`; `dumpbin /symbols` confirms `?startup_register_call_00483290@porsche@@YIXPAX0III@Z`.

Owner conflict: Run1397's `startup_batch_4703d0_1397.hpp` keeps the `__stdcall` declaration and its call site sets `ecx = edi` manually. The two declarations do not merge; this packet records the ABI the body proves, and Run1397 would need to adopt it.

## State ownership

- No global data cell.
- `self` is caller-owned; the body reads its first dword and forwards it.
- `00482f70` has no owner in the registry, `source/recovered` or any `runs/*/*.cpp`; the stub is proof-only transport.

No owner conflict on the address itself: it is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-483290-1477/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

The fixture points the receiver at an arena object, invokes the original page and the C++ body with identical `ecx`, `edx` and three stack arguments, and compares the ordered stub log (receiver, a, b, c), the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: receiver offset `[ecx]` -> `[ecx+4]` (log divergence); `ret 0xc` -> `ret 8` (stack-balance divergence).

## Admission

Admits one new callee, `00482f70`, which has no owner yet. No new data cell.

Attempt 001 is preserved: it failed on the fixture's own call-target identity check (opcode offset was written as the relocation offset), not on a body divergence.
