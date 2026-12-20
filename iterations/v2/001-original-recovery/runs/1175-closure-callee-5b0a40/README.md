# Run1175: closure callee 005b0a40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 176-byte body at `005b0a40..005b0af0` (64 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations (no calls, no data references) and two `ret` exits. The registry had no owner for `005b0a40`.

## Recovered behavior

`void __cdecl child_005b0a40(void* destination, unsigned int value, unsigned int count)`; three stack arguments, cleaned by the caller. An MMX fill:

1. Broadcast the 32-bit `value` into `mm0` (`movd` then `punpckldq mm0, mm0`).
2. While at least 32 bytes remain, store four 8-byte `movq` words per 32-byte block.
3. Store remaining 8-byte words, then 4/2/1-byte residuals from `edx`/`dx`/`dl`.
4. If the destination is not 4-aligned, a scalar prologue first writes 1/2/4 bytes until it is aligned, then rejoins step 2.

It writes exactly `count` bytes, returns nothing and leaves the MMX state live: there is no `EMMS`, which is the caller's responsibility (Run1165's dispatcher executes it).

## State ownership

No registry owner and no global storage. There are no boundary declarations at all: the body is self-contained and touches only its arguments and registers. Run1165 declared the same address as a run-local boundary `void __cdecl heap_fill_mmx_005b0a40(void*, unsigned int, unsigned int)`; this packet uses the assigned `child_005b0a40` name.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-5b0a40-1175/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that vary the destination alignment (0..12 mod 16), the fill value and the count (including zero and non-multiples of 32/8/4/2). Each case compares the whole arena, the final destination register, x87 control/status/top, both live 80-bit registers (which alias `mm0`/`mm1` while MMX state is live), stack balance and nonvolatile registers. The arena fill is a non-periodic LCG; the fixture executes `emms` only after the state has been recorded.

Mutated and detected: the value source, the value broadcast, the 32-byte step, a block store offset, the 8-byte tail residual and the dword residual bound.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `005b0a40..005b0af0`. No unowned callees or data would be exposed by admission; the only conflict is the naming alias with Run1165. Not admitted: this packet only proves the body against its arguments. No startup or gameplay acceptance.
