# Run1715: provider sweep over the Run1714 frontier

Chains Run1714 and adds 36 provider runs from `providers-1714.txt` (Runs 521, 965, 1153-1281, 1332 and others not yet in the chain). Excluded: `1570`/`1573` (superseded data TUs) and in-flight recovery runs `1698-1705`.

## Measurement against Run1714 (build-1715.log, local/builds/v2/a1715)

- compile errors 0, link reached, no executable
- closed 34 names, newly listed 63 -> unresolved names 415 -> **444**, references 510 -> 535
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
