# Run1713: provider sweep over the Run1712 frontier

Chains Run1712 and adds the 50 provider runs that were still outside the chain but are listed in `providers-1712.txt` (Runs 1141-1240, 1586-1597, 1686-1697). Excluded: `1570`/`1573` (superseded data TUs), `1712` (already in chain), and the in-flight recovery runs `1698-1705`.

## Measurement against Run1712 (build-1713.log, local/builds/v2/a1713)

- compile errors 0, link reached, no executable
- closed names 42, newly listed 136 -> unresolved names 391 -> **485**, references 448 -> 587
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16

The added provider bodies expose their own callees and data cells (wavefront equilibrium); the next corrected data pass re-measures from `build-1713.log`.
