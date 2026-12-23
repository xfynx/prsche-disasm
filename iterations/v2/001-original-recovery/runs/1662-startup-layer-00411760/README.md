# Run1662: startup layer 00411760

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 243-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 243-byte body at `00411760..00411853`, the requested `?callee_00411760@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00411760(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 26 instructions, the body hash, 25 data relocations and the single exit at `00411852`.

## Recovered behavior

A static initializer that ignores its incoming registers. It clears EAX and writes 24 constant dwords plus EAX into 25 absolute cells of the block `005e970c..005e9964`, then returns with a plain `ret`. The stored values are host-interface constants (`0x103`, `0xc804`, `0xd004`, `0xcb04`, `0xcd04`, `0x1c04`, `0x3b03`, `0x3c03`, `0x3d03`, `0x3e03`, `0x3f03`, `0x203`, `0x4003`, `0x4103`, `0x4203`, `0x4303`, `0x4403`, `0x5703`, `0x5803`, `0x4a03`, `0x4e03`, `0xf03`, `0x4001903`) and two zero stores. No branch, no call, no stack use.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads neither ECX nor EDX, takes no stack word and ends in a plain `ret`; the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00411760@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00411760(void *,void *)`).

## State ownership

- All 25 cells (`005e98e8`, `005e98ec`..`005e98fc`, `005e970c`, `005e9910`..`005e9920`, `005e9924`..`005e992c`, `005e9948`..`005e9954`, `005e9958`..`005e9964`): **no canonical `porsche/` owner** in the tree. Each is bound as an exact 4-byte `std::uint32_t` cell, matching the original absolute dword stores. No owner conflict is known.
- No callees, so nothing is exposed on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00411760-1662/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`first-constant`, `store-source`, `second-constant`, `packed-constant`, `return-init`, `last-target`). Four x87 control words cross 20 scenarios that refill all 25 cells with non-periodic values. Each case compares the whole 25-cell state, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: fixture compile error C2466, zero-sized `kCallPatches` array (no calls in this body).

## Admission

Nothing unowned is exposed: the body has no callees. No startup or gameplay acceptance.
