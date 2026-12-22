# Run1502: startup-layer matrix builder 00539bd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with the arena and stubs both math endpoints. Attempt 003 (001 crashed on a mis-ordered stub argument, 002 passed but left one read buffer dword unseeded): 3 mutations detected.

## Recovered behavior

`void __fastcall math_helper_00539bd0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)` scales `a1` by `constant_005b3e84` (1/360), converts it through `audio_stream_ftol_005a0f98`, subtracts `(float)(int)a2`, and hands the result plus a stack buffer to `callee_005326c0`. It then stores twelve dwords of that buffer into `self` as a 4x4 matrix (`self[0..0x2c]`, with the zero cells at `+0xc`, `+0x1c`, `+0x2c`, `+0x30`, `+0x34`, `+0x38`) and writes `1.0f` at `self + 0x3c`. It returns zero in eax and cleans four stack arguments (`ret 0x10`).

The requested mangling `?math_helper_00539bd0@porsche@@YIXPAX0IIII@Z` already denotes `void __fastcall(void*, void*, unsigned, unsigned, unsigned, unsigned)`; `dumpbin /symbols` confirms it, and the body matches (receiver in ecx, four stack arguments, void return).

## State ownership

- Read-only global `constant_005b3e84`; the fixture reproduces the original PE bytes (1/360). `self` and the stack buffer are caller-owned.
- Callee `audio_stream_ftol_005a0f98` is already owned (registry: run 522). Callee `callee_005326c0` (FUN_005326c0, 272 bytes) is **unowned**, so admission would expose it.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-539bd0-1502/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, varies all four stack arguments and the receiver, invokes the original page and the C++ body with the same arguments, and compares the whole arena, the ordered endpoint log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: input select `[esp + 0x34]` -> `[esp + 0x38]`; x87 subtract direction `fsubr` -> `fsub`; identity diagonal `1.0f` -> `2.0f`.

## Admission

Admission exposes one new unowned callee: `callee_005326c0` at 005326c0 (272 bytes, FUN_005326c0).
