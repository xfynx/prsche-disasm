# Run1381: startup batch callee 00403c00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 7 mutations detected.

One 176-byte body at `00403c00..00403caf`, the `?startup_403e40_call_00403c00@porsche@@YIIPAX0II@Z` callee of `00403e40` from Run1287. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`std::uint32_t __fastcall self, unused_edx, a1, a2` (`ret 8`), receiver in ECX. Resolves `record = type_table[a1]`, takes `count = self[a2*4+0x4c]`, and walks the intrusive entry chain at `self+0x14` from `count` down while `count > 0`: each entry `(link, index)` is compared against `-1`, a live `index` dispatches through `type_table[index]` and calls `0040e740(word(record+8), type_table[index]+4)`, scales the float result by `self[4]->[0xeb0]` and compares it with `005b24c8`; depending on the compare it either relinks the entry into `self[link*4+0x4c]` or terminates. It shifts the chain window `(link, index)` forward, stores `self[a1*4+0x4c] = count-1`, and returns the final count in EAX. `RET 8`.

## State ownership

Reused canonical `session_ext_type_table_005e6774` (`startup_batch_403e40_1287.hpp`) and the caller's signature for `0040e740`. Run-local: `data_005b24c8`, and the receiver fields `+0x4`, `+0x14` chain, `+0x4c`, `+0xeb0` reached through the record. One call boundary: `0040e740`, stubbed with a deterministic float result in the fixture; it has no owner yet, so a grouped admission would still expose it. No owner conflicts were found for the data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-batch-403c00-1381/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with the receiver and a 64-slot type table in a 64 KiB non-periodic arena, chain counts up to 11, entries covering `-1` sentinels, relink indexes and table indexes, and `005b24c8` on both sides of the float compare. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-004 are preserved. Fixed during proof: the count cell `self+0x4c+a2*4` overlaps the entry chain, so the whole chain window is initialized before the count cells (attempt 001 crashed on an uninitialized entry index). Dropped controls that faulted instead of diverging: `index-sentinel` (`-1` used as a table index), `type-table-record` (`+8` record pointer) and `record-word` (`+0xa` word).
