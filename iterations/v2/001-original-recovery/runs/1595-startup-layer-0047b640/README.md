# Run1595: startup layer 0047b640

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Final attempt 002: 2 mutations detected (attempt 001 is superseded: its header declared an `unsigned int` return, which mangled as `@@YIIPAX00@Z`; the requested name is `@@YIXPAX00@Z`, so the declaration was corrected to `void`).

One 25-byte body at `0047b640..0047b659`, the requested `?callee_0047b640@porsche@@YIXPAX00@Z` (`void __fastcall callee_0047b640(void*, void*, void*)`). [Scope evidence](scope-evidence.json) pins all seven instructions and the body hash; the body has no data or call relocations.

## Recovered behavior

`EAX = ECX` (the receiver). Loads the single stack argument into ECX and stores it at `[self]`, clears ECX, stores zero at `[self+0x84]` and `[self+0x88]`, then `ret 4` pops the argument. The declared return type is `void`; EAX happens to still hold the receiver pointer, but callers ignore it.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0047b640@porsche@@YIXPAX00@Z`).

## State ownership

- Object cells `self+0`, `self+0x84`, `self+0x88`: caller-owned memory, written. No global and no callee.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0047b640-1595/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`store-arg`, `clear-offset`). Four x87 control words cross 20 scenarios with a 0x100-byte object buffer and a varying stack argument. Each case invokes the original page and the C++ body with the same object pointer and compares the whole object buffer, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers; `ret 4` must leave the harness stack balanced.

No controls were dropped.

## Admission

The body has no callees and no data cells, so admission exposes nothing new. No startup or gameplay acceptance.
