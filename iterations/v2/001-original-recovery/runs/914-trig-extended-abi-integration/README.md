# Run914: canonical trig ABI integration

Integrates [Run913](../913-trig-extended-abi/README.md) as two one-for-one production-TU replacements over Run898, preserving frozen Run821/885 sources. The only algorithm changes remove the two premature binary64 spills from `005327e0`/`005327f0`; both original leaves return extended x87 ST0. [Ownership](production-ownership.json) records the source map and 36 existing registry provenance updates. No recovered address, canonical name or net translation unit is added.

Fresh Win32 build attempt001 compiles **521 TUs across eight projects**. The expected unresolved frontier remains **36 names / 37 references**: no closed or new names, no executable. [Compiled leaf identity](compiled-leaves.json) verifies the actual shared objects contain both complete 13-byte original leaves after only the checked tau-address relocation, with the original eight tau bytes.

[Shared acceptance](validation.json): PASS, **392 native cases, 38/38 mutations, 1,293 source pins**, and 2,056 canonical providers checked for unique COFF ownership. Proofs comprise Run911's actual corrected map composition (128 cases / 8 mutations), Run912's row primitives (102 / 6), and both Run913 inherited regressions (162 / 24). The independently verified Run909/910 packet remains frozen and is not recounted here.

```powershell
py -3 scripts/research/audit-v2-native-game-batch.py --config iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/acceptance.json
```

## Boundary and next step

This is a canonical precision/ABI correction, not linker or live-game completion. Run911/912 are standalone and were not inserted as archive-only game providers. Their constructor/renderer producers, allocator/device effects, the block update `0045df50`, reset/visibility `0045aaf0`/`0045abb0`, complete flare constructors, startup and both careers remain open. Continue with the real block/visibility child graph before integrating the sky constructors.
