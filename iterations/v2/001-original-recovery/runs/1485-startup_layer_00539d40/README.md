# Run1485: startup-layer record copy 00539d40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the source record and both destinations with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __fastcall math_helper_00539d40(void* self, void* unused_edx, void* dst1, void* dst2)`: copies nine dwords from the source record `self` into `dst1` (`self[0x00,0x04,0x08]` to `dst1[0x00,0x04,0x08]`, `self[0x10,0x14,0x18]` to `dst1[0x0c,0x10,0x14]`, `self[0x20,0x24,0x28]` to `dst1[0x18,0x1c,0x20]`), then copies `self[0x30,0x34,0x38]` into `dst2[0,4,8]`. It calls nothing and cleans 8 stack bytes (`ret 8`).

The requested mangling `?math_helper_00539d40@porsche@@YIXPAX0II@Z` declared both stack arguments as `unsigned int`; the body writes through both (`mov dword ptr [eax], edx` with `eax` reloaded from each), so the header corrects them to `void*` and `dumpbin /symbols` shows `?math_helper_00539d40@porsche@@YIXPAX000@Z`.

## State ownership

- No globals and no callees. `self`, `dst1` and `dst2` are arena-backed; no production data ownership is claimed and there is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-539d40-1485/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, invokes the original page and the C++ body with the same record pointers, and compares the `eax` return, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: copy source `[ecx+0x10]` -> `[ecx+0xc]`; copy destination `[eax+0x20]` -> `[eax+0x24]`; tail source `[ecx+0x34]` -> `[ecx+0x30]`.

## Admission

No callee and no data cell. Admission would expose nothing new.
