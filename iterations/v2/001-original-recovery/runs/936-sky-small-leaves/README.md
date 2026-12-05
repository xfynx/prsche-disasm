# Run936: small sky leaves

Recovers four original bodies, **118B total**, from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `0045fae0..0045faff` (32B), `00460c60..00460c6c` (13B), `00460d40..00460d69` (42B) and `0045e640..0045e65e` (31B). [Source](sky_small_leaves_936.cpp), [declarations](sky_small_leaves_936.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `0045fae0`: ECX=descriptor, plain `RET`, returns the advanced text pointer. `00460c60`: ECX=receiver, one stack pointer, `RET 4`, forwards to the owned Run786 `00460b50`. `00460d40`: ECX=receiver, one stack index, `RET 4`, calls the owned Run537 `00556690`. `0045e640`: ECX=receiver, two stack words, `RET 8`, stores the existing `005b3ef4` vtable identity.
- Both child calls resolve to already-recovered canonical owners; the raw `E8` operands are checked by the fixture.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap for any of the four ranges. No new storage.

## Recovered behavior

- `0045fae0` advances `[edx+8]` past each NUL-terminated segment while the following byte is `#`.
- `00460c60` forwards its one argument to `00460b50`.
- `00460d40` indexes `[ecx+index*4+8]`, queries its format and returns true only for formats 3, 4 or 5.
- `0045e640` installs the vtable and two fields, and stores `field_c + 0x10` at `+8`.

All four are literal transcriptions; only the two child calls and the vtable store are bound.

## Native proof

[Validation](validation.json): authoritative attempt020 PASS, **256 original/C++ comparisons** (8 scenarios × 4 operations × 4 x87 control words, at `/Od` and `/O2`) and **8/8 material controls**. Receipt: `local/experiments/v2-sky-small-leaves-936/020/receipt.json`.

The fixture executes each complete raw original body with relocations and compares the returned value, the whole 32 KiB arena and the ordered child-call log. Scenarios exercise empty and nested `#`-terminated text, descriptor format residues 0..5, and block field values. The read-only audit also checks every transcribed instruction against the original mnemonic sequence.

Preserved failed attempts: 001-002 (asm operand syntax), 003-009 (register capture interleaving and wrapper-frame artifacts), 010-016 (invalid fixture pointers), 017-018 (controls that were not material). Attempt020 is the authoritative clean PASS.

## Boundaries

The two children are controlled canonical endpoints here, not re-proved compositions. The descriptor text and arena state are bounded fixture data; unmapped pointers, threads and shared-build admission remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/936-sky-small-leaves/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/936-sky-small-leaves/audit-proof.py --attempt 20
```
