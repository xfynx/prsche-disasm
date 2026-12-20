# Run1088: sky child 00414cb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 116-byte body at `00414cb0..00414d23`, `void __cdecl child_00414cb0(unsigned int, unsigned int, unsigned int)`, plain `RET`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Treats argument 1 as a record array: count at `+4`, 16-byte records from `+8`. Returns immediately when the count is zero. Otherwise scans the records for one whose `+4` equals argument 2 and whose `+8` equals argument 3. On a match at index `i` it shifts records `i+1..count-1` down one slot with `heap_copy_dispatch_005323e0(record, record+0x10, 0x10)`. In both the match and miss paths it then writes `0x7ffe` to the first word of record `[count]` and decrements the count at `+4`, then returns (so a miss still drops the last slot).

## State ownership

Reused canonical owner: `heap_copy_dispatch_005323e0` (`heap.hpp`). No data cells and no owner conflicts for this body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-414cb0-1088/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with 0-6 records, varying keys and hit/miss mixes. Each case compares the ordered copy-endpoint log with arguments, the whole arena (records, sentinel and count), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the grouped build would expose the still-unowned callee `005323e0`.
