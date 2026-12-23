# Run1587: startup layer 004617a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 10-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 10-byte body at `004617a0..004617aa`, the requested `?callee_004617a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004617a0(void*, void*)`): `mov word ptr [0x627f48], 0xfffd; ret`. [Scope evidence](scope-evidence.json) pins both instructions, the body hash and the absolute-data relocation.

## Recovered behavior

Stores the 16-bit immediate `0xfffd` (-3) at the fixed data cell `00627f48` and returns. Neither fastcall register argument (ECX, EDX) is read, no callee is called, and x87 is untouched.

The requested mangling is kept exactly. The body never writes EAX, so there is no used return register: the naked translation preserves whatever the caller left in EAX.

## State ownership

One 16-bit data cell, `00627f48` (written only), named `view_slot_delta_00627f48` here because no canonical `porsche/` header declares it. Owner conflict recorded, not resolved: [run 1412](../1412-startup-batch-4617c0/startup_batch_004617c0_1412.hpp) declares `view_slot_table_00627e80` as `std::uint8_t[0x2000]` covering `00627e80..00629e80`, so `00627f48` is that table's `+0xc8` field (the delta word read by `004617c0`). The Ghidra globals export has no entry for `00627f48`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004617a0-1587/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`immediate`, `store-width`). Four x87 control words cross 20 scenarios that refill the cell with a non-periodic pattern. The fixture first asserts the raw operand is exactly `0x00627f48`, then redirects it to the fixture-owned cell. Each case invokes the original page and the C++ body with the same arguments and compares the cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No callee. The one data cell remains unowned and conflicts with the `view_slot_table_00627e80` range owner. No startup or gameplay acceptance.
