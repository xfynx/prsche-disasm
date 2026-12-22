# Run1479: startup-layer block copy 0046f0f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver and the destination. Attempt 001: 2 mutations detected.

## Recovered behavior

`void* __fastcall callee_0046f0f0(void* self, void* unused, unsigned int value)`: adds `0xc8` to the `ecx` receiver, copies three dwords from `[self+0xc8..0xd4]` to the destination address passed on the stack, and returns that destination in `eax`. It calls nothing.

The requested mangling types the stack argument as `unsigned int` (`?callee_0046f0f0@porsche@@YIPAXPAX0I@Z`), while the body uses it as the destination pointer. The ABI shape (`ecx`, `edx`, one stack dword, `ret 4`) agrees, so the requested name is kept unchanged; only the parameter's meaning is recorded here.

## State ownership

- No global data cell and no callee.
- `self` and the destination are caller-owned; the body reads `self` and writes 12 bytes at the destination.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-46f0f0-1479/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case fills the arena deterministically, points the receiver at an arena object and the stack argument at an arena destination, invokes the original page and the C++ body, and compares the full `eax` return, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: source offset `0xc8` -> `0xc9` (arena divergence); second copied dword read from `[ecx+8]` instead of `[ecx+4]` (arena divergence).

## Admission

No new callee, data owner or ABI binding would be exposed.
