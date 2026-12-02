# Run908

Run908 recovers six related bodies from the pinned original Porsche.exe (482 bytes total): the shared subobject releaser `00460eb0..00460eba` (11B), the shared owned-block destroyer `0045df20..0045df41` (34B), the `SkyLevel_BasicSky` base and deleting destructors `0045b290..0045b334` / `0045b270..0045b28d` (165B / 30B), and the `SkyLevel_MultiSky` base and deleting destructors `0045bc00..0045bcd3` / `0045bbe0..0045bbfd` (212B / 30B). [scope-evidence.json](scope-evidence.json) records classes, semantics, ABI, callers and registry checks.

The two deleting destructors are vftable slot 2 of the Run905 `005b3e8c` (BasicSky) and `005b3ea0` (MultiSky) tables. They call their base destructors, optionally release `this` for flag bit 0 and return `this` with `RET 4`. Both base destructors clear a sequence of owned members, dispatch virtual slots with flag 1, and finish by storing the `SkyLevel_Base` vtable `005b3e70`.

## Index correction

The Ghidra index records both deleting destructors as 28B ranges ending at the `RET` opcode address (`0045b28b` / `0045bbfb`). Raw PE bytes include the RET operands `c2 04 00`; the complete instructions end at `0045b28d` / `0045bbfd`, followed by two NOP padding bytes. [original-index-supplement.json](original-index-supplement.json) pins the corrected 30B bodies and SHA-256 values. A first native attempt using the truncated ranges jumped into padding and faulted; attempts 001 and 002 are preserved.

## Native proof

[validation.json](validation.json): PASS, 96 cases (48 per optimization level at `/Od` and `/O2`), 4/4 mutations detected. The fixture executes the original bodies from the PE against the C++ candidates with identical object arenas, fake virtual tables, and ordered release/virtual/row logs; all direct calls are relocated and checked against their raw targets. Receipt: `local/experiments/v2-sky-level-destructors-908/007/receipt.json`.

## Boundary

Standalone proof with controlled release, virtual-dispatch and row-destroy transports. Live object lifetimes, constructors, the other BasicSky/MultiSky slots (`0045b340`, `0045b380`, `0045b520`, `0045bce0`, `0045bd40`, `0045bf00`) and the second `00460eb0`/`0045df20` caller family at `0045c6a0` remain open. Vtable cells stay typed externs until the game graph owns the Run905 tables.
