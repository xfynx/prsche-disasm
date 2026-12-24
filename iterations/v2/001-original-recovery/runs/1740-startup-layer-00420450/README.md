# Run1740: startup layer 00420450

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 20-byte body at `00420450..00420463`, the requested `?sink_00420450@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00420450(void)`). `dumpbin /symbols` of the compiled body object confirms the exact requested symbol. The body takes no arguments and ends in plain `ret`; no header change is required. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins all six instructions, the body hash and the two absolute data relocations (`0060c818` at `+0x001` and `0060c95c` at `+0x007`).

## Recovered behavior

Reads the pointer cell `sim_lists_vec_0060c818` (`0060c818`) into EAX and the index cell `DAT_0060c95c` (`0060c95c`) into EDX, takes the first dword at `[vector]` as the element table in ECX, loads `table[index]` into EAX, and returns the dword at `[element+0x30]`. It makes no calls, writes no memory and changes no state. `gen-body` was run without `--supplement` because the automatic-index extent (20 bytes) matches the SHA-checked raw PE bytes ending at the `ret`.

## State ownership

Owner declarations are in [startup_layer_00420450_1740_owner.hpp](startup_layer_00420450_1740_owner.hpp). Reused data owners:

- `0060c818`: Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, a 12-byte `{begin,end,capacity_end}` header; admitted SECT4 owner, reused by Run1613/Run1672). No conflicting owner was found.
- `0060c95c`: Run242 owner `DAT_0060c95c` (`int` storage; the unsigned view is the same cell bound through `/alternatename`, reused by Run1613/Run1672). No conflicting owner was found; the signed/unsigned views are one cell, not a conflict.

There are no direct callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420450-1740/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `field-offset`). Four x87 control words cross 20 scenarios that rotate the element table, vary the index over `0..3`, vary receiver/table identities and give every element distinct dwords at `+0x10`, `+0x14`, `+0x30` and `+0x34`, with non-periodic arena fills. Each case compares the whole 0x2000-byte arena, the two global data cells, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

None: attempt 001 passed with all five controls; no control was dropped.

## Admission

No unowned direct callees. Both data cells already have named owners (Run813 and Run242); no new data owner is needed and no data-cell owner conflict was found. No startup or gameplay acceptance.
