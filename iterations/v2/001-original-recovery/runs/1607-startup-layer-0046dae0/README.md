# Run1607: startup layer 0046dae0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 37-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 37-byte body at `0046dae0..0046db04`, the requested `?callee_0046dae0@porsche@@YAIPAX00@Z` (`unsigned int __cdecl callee_0046dae0(void*, void*, void*)`). [Scope evidence](scope-evidence.json) pins all fourteen instructions and the body hash. The body has no relocations: it is position-independent.

## Recovered behavior

Loads `a2` and `a1`, computes `count = (a2 - a1) >> 2` as a signed dword count, loads `a3` as the destination and returns immediately when `count <= 0` with EAX still equal to `a3`. Otherwise it saves ESI and copies `count` dwords from `a1` to `a3` (the loop pre-computes `edx = a1 - a3`), advancing the destination by four per element, then restores ESI and returns with EAX = `a3 + 4*count`.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0046dae0@porsche@@YAIPAX00@Z`).

## State ownership

- No data cells.
- No callees.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0046dae0-1607/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`stride`, `dest-base`, `count-base`, `tail-step`). Four x87 control words cross 20 scenarios whose `a2 - a1` delta covers negative, zero and positive counts (including non-multiples of four), with `a1` and `a3` in distinct arena regions and a non-periodic arena fill. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose no new unowned callees and no data cells. No startup or gameplay acceptance.
