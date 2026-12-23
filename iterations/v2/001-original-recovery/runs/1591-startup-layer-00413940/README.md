# Run1591: startup layer 00413940

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 19-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 left the `result-mask` control undetected because the plain LCG fill had structured low bits; the fill now passes through a `mix` step. Attempt 002 passed.

One 19-byte body at `00413940..00413953`, the requested `?callee_00413940@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00413940(void*, void*)`): `mov eax,[00606ac8]; and eax,0x1f; mov eax,[eax*4 + 005e954c]; and eax,1; ret`. [Scope evidence](scope-evidence.json) pins all five instructions, the body hash and two absolute-data relocations (`+1`, `+0xb`).

## Recovered behavior

Reads the first dword of `00606ac8`, keeps its low five bits as an index, loads that dword from the 32-entry table at `005e954c`, and returns only its low bit in EAX. Neither fastcall register argument (ECX, EDX) is read, no callee is called and no memory is written.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00413940@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `00606ac8` (read only): canonical owner [Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.hpp) `std::uint32_t data_00606ac8[0x400]`. Same name reused; no conflict.
- Data cell `005e954c` (read only, indexed): **unowned**. Ghidra exports only `undefined4 DAT_005e954c` with four consumers (`00412e00`, `00412e70`, `004138d0`, `00413940`); no run or `porsche/` header declares it. This run names it `std::uint32_t data_005e954c[0x20]` (0x80 bytes, the maximum span the `&0x1f` index reaches). No competing declaration, so no owner conflict, but the cell remains unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00413940-1591/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`source-cell`, `result-mask`). Four x87 control words cross 20 scenarios that refill both arrays with a mixed non-periodic pattern. The fixture asserts the raw operands are exactly `0x00606ac8` and `0x005e954c`, then redirects them to fixture-owned arrays. Each case invokes the original page and the C++ body with the same arguments and compares both whole arrays, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped; attempt 001 exposed a weak fill, not a false control.

## Admission

No callee. Admission would expose the still-unowned table `005e954c`, shared with the unprovided `00412e00`, `00412e70` and `004138d0`. No startup or gameplay acceptance.
