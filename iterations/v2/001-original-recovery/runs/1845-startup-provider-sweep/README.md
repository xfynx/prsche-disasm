# Run1845: provider sweep / consolidation of committed body batches

Chains Run1828 (`2c09b3dd`, 410 names / 535 refs) and adds 37 already-committed body packets from `providers-1828.txt`: Runs1771-1788, 1795-1798, 1805-1816, 1819-1826. In-flight workers' runs (1789-1792, 1799-1802, 1829-1844) and the stale data pass 1817 are excluded.

## Measurement against Run1828 (build-1845.log, local/builds/v2/a1845)

- compile errors 0, link reached, no executable
- unresolved names 410 -> **406**, references 535 -> **539**
- **37 closed**, **33 newly listed** (the new bodies' not-yet-provided callees and data cells: 17 data names incl. `data_005b27b0`, `data_005cd238`, `data_005e6650/66a0`, `data_005e8e58/e8ea4`, `data_0060c828..c83c`, `data_00610a6c/70/74`, `data_006577d4`, `startup_owner_table_005e8bd4`, and 16 function names)
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
