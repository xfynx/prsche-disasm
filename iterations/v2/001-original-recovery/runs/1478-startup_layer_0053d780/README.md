# Run1478: startup-layer forwarding call 0053d780

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the two data cells and the `005740a0` endpoint stub. Attempt 002: 2 mutations detected.

## Recovered behavior

`void __cdecl callee_0053d780()`: reads `data_005de628` and `data_005de624`, then calls `005740a0(0, 0, data_005de624, data_005de628)` and discards the 16 pushed bytes. It takes no arguments and returns nothing.

## State ownership

- Two new data cells, `data_005de624` and `data_005de628` (4 bytes each), with no existing canonical name or owner.
- `005740a0` has no owner in the registry, `source/recovered` or any `runs/*/*.cpp`; the stub is proof-only transport.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-53d780-1478/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case seeds the two data cells and the arena deterministically, invokes the original page and the C++ body, and compares the ordered stub log of four arguments, the whole arena, both data cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: second data cell substituted for the first (argument-log divergence); `push ecx` -> `push eax` (argument-log divergence).

## Admission

Admits one new callee, `005740a0`, plus the two unnamed data cells, all without owners yet. The recovered ABI `void __cdecl(void)` matches the requested `?callee_0053d780@porsche@@YAXXZ`.

Attempt 001 is preserved: its `add esp, 0x10` -> `add esp, 0xc` control was dropped because the mismatched caller frame faults the test process instead of producing a clean differential, so it is not a material control.
