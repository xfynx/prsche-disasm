# Run1384: startup batch 40cd50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 31-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 31-byte body at `0040cd50..0040cd6f`, the `?startup_403e40_call_0040cd50@porsche@@YIXPAX0II@Z` frontier callee. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single data relocation.

## Recovered behavior

With the receiver in `ECX` and two stack arguments: if `[self+0x70]` is non-zero the body does nothing. Otherwise it stores the first argument into `[self+0x70]` and `startup_sequence_word_00606ac4 + second_argument` into `[self+0x74]`. `RET 8` cleans both stack arguments. The requested symbol name and `void __fastcall (void*, void*, unsigned int, unsigned int)` signature match the body.

## State ownership

Writes the opaque receiver fields at `+0x70` and `+0x74`; the receiver is fixture transport, not a claimed production object. Reads the canonical `startup_sequence_word_00606ac4` from `porsche/startup_sequence.hpp`. No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-40cd50-1384/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios varying the guard field between clear and set, both arguments and the sequence word, with non-periodic arena fills. Each case compares the whole arena, both global sequence words, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The absolute data operand at offset `0x013` is patched from `00606ac4` to the fixture storage.

Kept controls: `branch` (`jne` -> `je`), `accumulate` (`add eax, edx` -> `sub`), `store-offset` (`[ecx+0x74]` -> `[ecx+0x78]`), `stack-cleanup` (`ret 8` -> `ret 4`). No control was dropped. Attempt 001 is preserved: the fixture recorded `ESP` after pushing the arguments, so the expected `RET 8` cleanup looked like a stack divergence; the baseline is now taken before the pushes.

Not admitted: no unowned callee is exposed; the receiver fields have no production owner. No startup or gameplay acceptance.
