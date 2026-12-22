# Run1491: startup-layer object state init 00406cd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl callee_00406cd0(void* object)`: zeroes three dwords on its stack frame, stores them to `object + 0x388` (three dwords), sets `object[0x104c] = 1`, clears the word at `object + 0x418` and the dwords at `object + 0xee4`, `+0xedc`, `+0x1050`, `+0x1048`, `+0x10a4`, `+0x10a0` and `+0x10b0`. It returns nothing and is `__cdecl` (plain `ret`).

The requested mangling `?callee_00406cd0@porsche@@YAXPAX@Z` matches the body (one pointer argument, `void` return); `dumpbin /symbols` confirms it.

## State ownership

- No globals and no callees. The object is arena-backed; no production data ownership is claimed and there is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-406cd0-1491/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, invokes the original page and the C++ body on the same object address, and compares the return register, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: state word `1` -> `2`; offset `+0xee4` -> `+0xee0`; word store widened to a dword store at `+0x418`.

## Admission

Admission exposes no new unowned callee from this body.
