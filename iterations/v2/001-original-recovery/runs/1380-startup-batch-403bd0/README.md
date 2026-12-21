# Run1380: startup batch callee 00403bd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 45-byte body at `00403bd0..00403bfc`, the `?startup_403e40_call_00403bd0@porsche@@YIXPAX0III@Z` callee of `00403e40` from Run1287. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall self, unused_edx, a1, a2, a3` (`ret 0xc`), receiver in ECX. Increments the 32-bit pool counter at `self[a3*4+0x70]`, stores `a1` at `self+0x44` and `a2` at `self+0x48`, marks slot `self[a1*4+0x4c] = 5`, then tail-invokes `00403c00(self, a1, a2)` with `a1` and `a2` as its two stack arguments. `RET 0xc`.

## State ownership

Run-local (no shared owner yet): the receiver object fields `+0x44`, `+0x48`, `+0x4c` and `+0x70`. One call boundary: `00403c00`, declared with the caller's canonical signature `std::uint32_t __fastcall startup_403e40_call_00403c00(void*, void*, std::uint32_t, std::uint32_t)` and stubbed in the fixture. `00403c00` is itself in the startup wavefront and is recovered as Run1381, so admission of this packet no longer leaves it unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-403bd0-1380/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with the receiver in a 64 KiB non-periodic arena, the pool counter, slot index and link words varied across zero, negative and overlapping values, and the callee logging `(self, edx, a1, a2)`. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.
