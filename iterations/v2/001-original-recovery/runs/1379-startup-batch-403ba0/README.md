# Run1379: startup batch callee 00403ba0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 37-byte body at `00403ba0..00403bc4`, the `?startup_403e40_call_00403ba0@porsche@@YIXPAX0III@Z` callee of `00403e40` from Run1287. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall self, unused_edx, a1, a2, a3` (`ret 0xc`), receiver in ECX. Decrements the 32-bit pool counter at `self[a3*4+0x70]`, reads the slot index at `self[a1*4+0x4c]`, then stores `0xffffffff` into that entry's two link words at `self[index*8+0x1c]` and `self[index*8+0x20]`. `a2` is not read. `RET 0xc`.

## State ownership

Run-local (no shared owner yet): the receiver object fields `+0x4c`, `+0x70` and the entry link words `+0x1c`, `+0x20`. No data globals and no call boundaries in this body. Header signature reused from the caller's declaration in `startup_batch_403e40_1287.hpp`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-403ba0-1379/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with the receiver in a 64 KiB non-periodic arena, the pool counter and slot index varied across zero, negative, boundary and overlapping values. Each case compares the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved. The dropped control `slot-read` (`+0x4c` to `+0x48`) read a random arena word as an entry index and faulted instead of diverging, so it was not material and was removed rather than kept as a false control.
