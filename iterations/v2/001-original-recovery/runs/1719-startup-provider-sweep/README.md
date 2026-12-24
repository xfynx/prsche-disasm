# Run1719: provider sweep over the Run1718 frontier

Chains Run1718 and adds 16 provider runs from `providers-1718.txt` (not yet in the chain; excluding superseded `1570`/`1573` and in-flight recovery runs `1698-1709`).

## Measurement against Run1718 (build-1719.log, local/builds/v2/a1719)

- compile errors 0, link reached, no executable
- closed 15 names, newly listed 44 -> unresolved names 445 -> **474**, references 547 -> 576
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
