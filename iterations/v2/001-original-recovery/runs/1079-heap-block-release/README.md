# Run1079: heap block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 21-byte body at `0059f420..0059f434`, an unowned callee of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`void __fastcall heap_block_release_0059f420(void* block, void* unused_edx)`. If `block[4] & 4` is clear it returns. Otherwise it loads `block[0xc]`; if that pointer is non-null it releases it through `context_table_release_0059ecd0` and returns. `RET 0`; nothing is stored back into the block.

## State ownership

Reuses the canonical `context_table_release_0059ecd0` (`porsche/context_effects.hpp`, owner `context_effects.cpp`). The block is caller-owned memory, so there is no global data owner and no new storage.

No owner conflict: `0059f420` has no registry entry. Runs 1077 and 1078 previously declared it run-local; this run is its first packet owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-heap-block-release-1079/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that cross the flags byte (bit 2 plus neighbours) with a null or arena-backed release pointer. A naked entry wrapper fixes ECX=block, EDX=0 and EAX=sentinel so the skip path still has a comparable return register. Each case compares the ordered stub log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the flags mask, the released-pointer offset, the null gate and the release argument.

No controls were dropped.

Not admitted: `0059ecd0` is owned but its registry row still lists the unrecovered child `0059e9c0`. No startup or gameplay acceptance.
