# Run1492: startup-layer object state clear 0040f400

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl callee_0040f400(void* object)`: loads the object pointer from the stack, clears `ecx`, then stores zero to the dwords at `object + 0x388`, `+0x38c`, `+0x390`, `+0xd64`, `+0xd68`, `+0xd6c`, `+0xd4c`, `+0xd50`, `+0xd54`, the word at `+0x418`, and the dwords at `+0x42c`, `+0x450`, `+0x430`, `+0x434`, `+0x43c`, `+0x420`, `+0x35c`, `+0x1104` and `+0x40c`. It returns nothing and is `__cdecl` (plain `ret`).

The requested mangling `?callee_0040f400@porsche@@YAXPAX@Z` matches the body (one pointer argument, `void` return); `dumpbin /symbols` confirms it.

## State ownership

- No globals and no callees. The object is arena-backed; no production data ownership is claimed and there is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-40f400-1492/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, invokes the original page and the C++ body on the same object address, and compares the return register, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: clear value `0` -> `1`; offset `+0x1104` -> `+0x1100`; word store widened to a dword store at `+0x418`.

## Admission

Admission exposes no new unowned callee from this body.
