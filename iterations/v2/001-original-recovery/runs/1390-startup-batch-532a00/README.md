# Run1390: startup batch 532a00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 61-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 61-byte body at `00532a00..00532a3c`, listed as `?vec3_normalize_00532a00@porsche@@YAXXZ`. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations.

## Recovered behavior

The decorated name claims `void __cdecl (void)`, but the body reads two stack arguments: `EAX` is the source record (`[esp+4]`) and `ECX` is the destination record (`[esp+8]`). It copies nine dwords of a `0x24`-byte record with a fixed field mapping: `dst[0]=src[0]`, `dst[0x10]=src[0x10]`, `dst[0x20]=src[0x20]`, `dst[0xc]=src[4]` (through `FLD`/`FSTP`), `dst[4]=src[0xc]`, `dst[0x18]=src[8]` (through `FLD`/`FSTP`), `dst[8]=src[0x18]`, `dst[0x1c]=src[0x14]` (through `FLD`/`FSTP`), `dst[0x14]=src[0x1c]`. The integer and x87 stores are interleaved in the original order, which matters when source and destination overlap. The signature is corrected to `void __cdecl (void* src, void* dst)`; the requested symbol name is kept even though the body is a record copy, not a normalize.

## State ownership

Writes only the destination record inside the fixture arena; source and destination are proof-only transport. No globals and no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-532a00-1390/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with identical, overlapping and disjoint placements and explicit bit patterns (zero, one, minus one, infinities, NaN, denormal, minus zero, pi). Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `offset-10` (`[eax+0x10]` -> `[eax+0x14]`), `x87-source` (`fld [eax+8]` -> `[eax+0xc]`), `x87-store` (`fstp [ecx+0xc]` -> `[ecx+8]`), `tail-word` (`[ecx+0x14]` -> `[ecx+0x18]`), `stack-cleanup` (`ret` -> `ret 4`). No control was dropped.

Not admitted: no unowned callee is exposed. No startup or gameplay acceptance.
