# Run1508: startup-layer element lookup 00481b70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, its container (begin/end), the element array, every out-parameter cell and the element records in the arena, and the read-only float constant is proof-only fixture storage. Attempt 003: **3 mutations detected**.

## Recovered behavior

`void __fastcall startup_frame_helper_00481b70(void* self, void* unused_edx, unsigned int key, int* out0, int* out1, int* out2, int* out3)` treats `self[0x18/4]` as a vector of 0x28-byte elements bounded by `{begin, end}`. It computes `count = (end - begin) / 0x28` (the `imul 0x66666667; sar 4` signed-division idiom) and scans from index 0: an element matches when `key >= element[0]` and `key <= element[0x10/4]`.

- Miss (empty vector or no match): `*out2 = 0`, `*out0 = 0`, `*out3 = 1`.
- Hit at index `i`: `*out0 = *(int*)(element[0x20/4] + 0x28)`, `*out1 = *(float*)(element[0x24/4] + 0x28)` clamped to `1.0f` when it is not `> 0.01f` (the `fcomp [005b27a8]; test ah,0x41` idiom), `*out2 = element[0x10/4] - element[0] + 1`, and `*out3 = element[0]`.

The receiver arrives in `ecx` and the body ends with `ret 0x14`, so it is a thiscall-shaped body: `__fastcall` with `void* self, void* unused_edx` ahead of the five stack arguments (the last one, `out3`, is read only after four pops). `unused_edx` is never read before being written.

The requested mangling `?startup_frame_helper_00481b70@porsche@@YGXIPAI000@Z` describes `void __stdcall(unsigned int, int*, int*, int*, int*)`. The body reads `ecx` at its very first instruction (`mov esi,[ecx+0x18]`) before any write to it, which `__stdcall` cannot express, so the receiver was made explicit per the repo convention. `dumpbin /symbols` on the built object confirms `?startup_frame_helper_00481b70@porsche@@YIXPAX0IPAH111@Z` (`void __fastcall(void*, void*, unsigned int, int*, int*, int*, int*)`).

## State ownership

- Read-only global `startup_helper_constant_005b27a8` (float `0.01f`, bits `0x3c23d70a`) is declared in the run header and owned by the fixture; the body only reads it.
- `self`, the container and the element array are caller-owned and arena-backed; every out-parameter cell lives in the arena, so the whole-arena comparison covers all writes.
- No callee: the body calls nothing.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-481b70-1508/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, builds a container of 0..6 elements with keys and record blocks around the clamping threshold, invokes the original page and the C++ body with the same receiver, key and out pointers, and compares the whole arena, the constant global, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: range branch `jle` -> `jl`; element stride `add ebx, 0x28` -> `add ebx, 0x20`; clamp constant `0x3f800000` -> `0x40000000`.

Attempt 001 and 002 were rejected because the scenario key was computed before the element fields were filled, so the `key == element[0x10/4]` boundary never occurred and the range-branch mutant survived. The fixture now computes the key after the fill.

## Admission

No new callee, data owner or ABI binding would be exposed: the body calls nothing, and the only data reference is a read-only float literal at `005b27a8`.
