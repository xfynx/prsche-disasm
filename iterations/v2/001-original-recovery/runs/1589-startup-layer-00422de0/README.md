# Run1589: startup layer 00422de0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 11-byte body at `00422de0..00422deb`, the requested `?callee_00422de0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00422de0(void*, void*)`): `mov dword ptr [0x60c9a0], 0; ret`. [Scope evidence](scope-evidence.json) pins both instructions, the body hash and the absolute-data relocation.

## Recovered behavior

Clears the 32-bit data cell `0060c9a0` and returns. Neither fastcall register argument (ECX, EDX) is read, no callee is called, and x87 is untouched.

The requested mangling is kept exactly. The body never writes EAX, so there is no used return register: the naked translation preserves whatever the caller left in EAX.

## State ownership

One 32-bit data cell, `0060c9a0` (written only), named `data_0060c9a0` here because no canonical `porsche/` header and no run source declares it. No owner conflict was found; the only other spelling is the Ghidra-derived `Global::DAT_0060c9a0` in [run 184](../184-declaration-compatibility/summary.json), which is not a source owner, and the export has no header entry. The nearby `0060c974` is a different cell owned by Run1583.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00422de0-1589/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`immediate`, `store-width`). Four x87 control words cross 20 scenarios that refill the cell with a non-periodic pattern. The fixture first asserts the raw operand is exactly `0x0060c9a0`, then redirects it to the fixture-owned cell. Each case invokes the original page and the C++ body with the same arguments and compares the cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No callee. The one data cell is unowned. No startup or gameplay acceptance.
