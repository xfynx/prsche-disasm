# Run1174: closure callee 005b0b00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 242-byte body at `005b0b00..005b0bf2` (80 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations (no calls, no data references) and two `ret` exits. The registry had no owner for `005b0b00`.

## Body extent correction

The automatic index lists two ranges `[005b0b00,005b0b23]` and `[005b0b40,005b0bf1]` with `body_bytes` 214. The contiguous extent is 242 bytes: the second range ends one byte before the final `jmp 005b0b1d` (at `005b0bed..005b0bf2`) completes, and the 28 bytes of `lea esp, [esp]` alignment padding between the ranges belong to the body. Generating from the indexed size truncates the body and leaves an external jump (`005b0bd8`), so the packet files were produced by a one-off equivalent of `gen-body.py` over the full extent. [Scope evidence](scope-evidence.json) keeps the automatic index row verbatim and records the corrected `body_ranges` `[005b0b00,005b0bf2]`, `body_bytes` 242 and the matching hash.

## Recovered behavior

`void __cdecl child_005b0b00(void* destination, unsigned int value, unsigned int count)`; three stack arguments, cleaned by the caller. An SSE non-temporal fill:

1. Load the 32-bit `value` as a float (`movss`) and broadcast it over `xmm0` (`shufps xmm0, xmm0, 0`).
2. While at least 32 bytes remain and the destination is 32-aligned, store two 16-byte `movntps` blocks per 32-byte step.
3. Store remaining 8-byte `movlps` words, then 4/2/1-byte residuals from `edx`/`dx`/`dl`.
4. If the destination is not 32-aligned, a scalar prologue writes 1/2/4/8/16 bytes until it is aligned, then rejoins step 2.

It writes exactly `count` bytes, returns nothing and issues no `sfence`: the non-temporal stores are the caller's ordering responsibility.

## State ownership

No registry owner and no global storage. There are no boundary declarations at all: the body is self-contained and touches only its arguments and registers. Run1165 declared the same address as a run-local boundary `void __cdecl heap_fill_sse_005b0b00(void*, unsigned int, unsigned int)`; this packet uses the assigned `child_005b0b00` name.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-5b0b00-1174/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that vary the destination alignment (0..12 mod 16), the fill value and the count (including zero and non-multiples of 32/8/4/2). Each case compares the whole arena, the final destination register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG; the fixture executes `sfence` after each invocation so the non-temporal stores are visible before the arena comparison.

Mutated and detected: the value source, the value broadcast, the 32-byte step, a non-temporal store offset, the 8-byte tail residual and the dword residual bound.

## Open boundaries and owner conflict

The registry has no entry and no body-range overlap for `005b0b00..005b0bf2`. No unowned callees or data would be exposed by admission; the only conflict is the naming alias with Run1165. Not admitted: this packet only proves the body against its arguments. No startup or gameplay acceptance.
