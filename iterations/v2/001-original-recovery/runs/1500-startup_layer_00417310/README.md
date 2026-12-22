# Run1500: startup-layer transform copy/negate 00417310

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl startup_call_00417310(void* object, void* flip)`: when `flip` is null it copies nine dwords from `object + 0x3b8` to `object + 0x490`. Otherwise it negates the three floats `object[0x3b8..0x3c0]` into `object[0x490..0x498]`, copies `object[0x3c4..0x3cc]` unchanged to `object[0x49c..0x4a4]`, and negates the three floats `object[0x3d0..0x3d8]` into `object[0x4a8..0x4b0]`. Both paths end with a plain `ret`; nothing is returned.

The requested mangling `?startup_call_00417310@porsche@@YAXPAX0@Z` matches the body: two pointer arguments and a `void` return; `dumpbin /symbols` confirms it.

## State ownership

- No global data cell and no callee. `object` is caller-owned; the body writes 36 bytes at `object + 0x490` and reads `object + 0x3b8`. The `flip` argument is only tested for null.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-417310-1500/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the transform block, alternates the null and non-null `flip` paths, invokes the original page and the C++ body with the same arguments, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: copy count `9` -> `8`; transform source dword `[eax + 0x3c4]` -> `[eax + 0x3c8]`; last negation store `[eax + 0x4b0]` -> `[eax + 0x4b4]`.

## Admission

Admission exposes no new unowned callee from this body.
