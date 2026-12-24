# Run1827: provider sweep over the Run1804 frontier (deduplicated)

Chains Run1804 and adds 13 provider runs found by `providers-1804.txt`: Runs 649, 679, 716, 883, 917, 920, 966, 968, 970, 1767-1770 (committed body packets; 1801/1802 and the other in-flight runs excluded).

Deduplication applied before the paired build: `917-sky-select-and-blend` is frozen superseded by Run920 (`920-sky-selector-domain/README.md`: "full replacement for frozen Run917's TU, not an additional provider... Do not compile both Run917 and Run920 TUs"), and `917-sky-select-and-blend/canonical-fixture.cpp` is fixture-only. Removed both `917/canonical-fixture.cpp` and `917/sky_select_blend_917.cpp` from the Run1827 source list, leaving Run920 as canonical sky provider and the real 913/522/511 providers for the trig/rand/audio cells. The first build (`build-1827.log`) had 10 LNK4006 and 3 LNK2005 from those two files; after the edit `build-1827b.log` has 0 duplicates.

## Measurement against Run1804 (build-1827b.log, local/builds/v2/a1827)

- compile errors 0, link reached, no executable
- unresolved names 557 -> **561**, references 703 -> **703**
- closed 4 names (the four committed 1767-1770 bodies: `sink_00431400`, `sink_00467230`, `sink_00483170`, `sink_00498220`), newly listed 8 (their callees/data: `data_005cd0d4`, `data_00628f5c`, `sink_0044a150`, `sink_00466f30`, `sink_00536970`, `sink_005390d0`, `sink_00539380`, `sink_00540820`)
- duplicates: `LNK4006` 0, `LNK2005` 0 (after removing the superseded 917 sources; before edit 10 + 3)
