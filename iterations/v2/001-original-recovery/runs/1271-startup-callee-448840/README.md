# Run1271: startup callee 00448840

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 7 mutations detected.

A 63-byte body at `00448840..0044887e`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. The registry has no owner for `00448840` in `source/recovered/functions.json` and no recovered source defines it. Earlier immutable attempts are failures: 001 (`je`→`jne`) and 002 (`je`→`jb`) both let the empty-range scenario enter the copy loop and run off the arena, ending in an access violation instead of a differential exit; 003 uses `je`→`jbe`, which still exits for an empty range and only skips the copy for a non-empty one.

## Recovered behavior

`void __cdecl child_00448840(void* first, void* last, void* dest)` - the requested `void __cdecl child_00448840()` signature is adjusted to the three stack arguments the body reads; plain `ret`, caller cleans.

1. Loads `first` into `ecx`, `last` into `edx` and `dest` into `eax`; when `first == last` returns immediately.
2. Otherwise loops over 16-byte blocks: when `dest` is nonzero, copies the block from `first` to `dest`; advances both pointers by 16 until `first == last`. A zero `dest` skips the copy but still advances, so the next iteration would dereference `0x10`: the null guard is only safe for a single-block range (an original quirk, preserved).

## State ownership

No callees and no data cells: the body is self-contained.

No owner conflict for `00448840`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-448840-1271/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**.

The fixture owns the source and destination blocks; every case compares the ordered log (empty), the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 0-8 blocks and vary the destination offset.

Mutants cover both pointer strides, two copied fields, the source field, the empty-range guard and the loop exit.

## Admission

No unowned callee or data cell: admission would expose nothing new. No startup or gameplay acceptance.
