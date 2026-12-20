# Run1176: closure callee 005b0980

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 4 mutations detected.

One 186-byte body at `005b0980..005b0a39`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction and body hash; no relocations.

## Recovered behavior

`void* __cdecl child_005b0980(void* dst, std::int32_t value, std::uint32_t count)` - an aligned dword fill with a byte tail. A 4-aligned destination fills 0x20-byte blocks of `value`, then 8-byte, 4-byte, 2-byte and 1-byte tails; an unaligned destination first advances through 1/2/4-byte head stores until aligned and re-enters the block loop. It returns the advanced end pointer in EAX, not the original destination, and clobbers only EAX/ECX/EDX.

## State ownership

No game storage and no callees: the body is self-contained. `005b0980` was absent from `source/recovered/functions.json`; no owner conflict.

## Index correction

The automatic index row is `FUN_005b0980` with two ranges (`005b0980..005b099d`, `005b09a0..005b0a39`) and `body_bytes` 184. Because a two-byte alignment `nop` at `005b099e` sits between the ranges, the real contiguous span is 186 bytes, and the final `jmp 005b0997` at `005b0a35` crosses the index's truncated length. The packet pins and proves all 186 contiguous bytes; [scope evidence](scope-evidence.json) records the extra instruction while keeping the raw index record verbatim.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-closure-callee-5b0980-1176/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with destination alignments 0..3, counts 0..0x103 (block, 8-, 4-, 2- and 1-byte tails, head alignment) and a per-scenario fill value. Each case compares the whole 8 KiB arena (written and unwritten bytes), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts are preserved. 001 failed on a generated label that the truncated index span never referenced. 002 and 003 faulted because the 185-byte pin cut the last displacement byte of the final `jmp`; the corrected 186-byte span passes.

Not admitted: no startup or gameplay acceptance. No unowned callee would be exposed.
