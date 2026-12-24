# Run1744: startup layer 00420780

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 20-byte body at `00420780..00420793` (index extent `body_bytes=20`, checked against the SHA-checked file-backed PE bytes, ends at `ret` at `00420793`, followed by `0x90` padding), the requested `?sink_00420780@porsche@@YAXII@Z` (`void __cdecl porsche::sink_00420780(unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the six instructions, body hash and two data relocations; there are no direct calls.

## Recovered behavior

A cdecl two-argument setter. It reads arg1 from `[esp+4]` into EAX and arg2 from `[esp+8]` into ECX, stores EAX to `data_0060c870` and ECX to `data_0060c874`, then returns with a plain `ret` (caller cleans both stack words). EAX retains arg1 and ECX retains arg2; EDX is untouched. There are no memory reads besides the two stack arguments and no calls.

## State ownership

Owner declarations are in [startup_layer_00420780_1744_owner.hpp](startup_layer_00420780_1744_owner.hpp). No canonical `porsche/` header declares these cells.

- `0060c870`: new write-only `std::uint32_t data_0060c870`; no canonical header declaration or prior run owner. Older declaration-pilot metadata has only the Ghidra provisional name `DAT_0060c870`.
- `0060c874`: new write-only `std::uint32_t data_0060c874`; no canonical header declaration or prior run owner. Older declaration-pilot metadata has only the Ghidra provisional name `DAT_0060c874`.

No conflicting owner was found for either cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420780-1744/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`arg1-next`, `arg2-prev`, `store1-target`, `store1-value`, `store2-target`, `store2-value`). Four x87 control words cross 20 scenarios with distinct arg1/arg2 pairs and reset sentinel cell values before both invocations. Each case compares the whole arena, both global cells, the ordered call log (empty; no callees), EAX/EDX output registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). Unowned data cells admission would expose: `0060c870` (`data_0060c870`) and `0060c874` (`data_0060c874`), both new with no canonical owner. No startup or gameplay acceptance.
