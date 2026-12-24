# Run1717: provider sweep over the Run1716 frontier

Chains Run1716 and adds 31 provider runs from `providers-1716.txt` (Runs 961, 1167-1269, 1387, 1424 and others). Excluded: superseded data TUs `1570`/`1573` and in-flight recovery runs `1698-1709`.

## Measurement against Run1716 (build-1717.log, local/builds/v2/a1717)

- compile errors 0, link reached, no executable
- closed 31 names, newly listed 114 -> unresolved names 424 -> **507**, references 515 -> 612
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
