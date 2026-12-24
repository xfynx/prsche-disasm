# Run1718: fifth corrected bulk data pass

Chains Run1717 and adds `startup_data_corrected.cpp` generated from `build-1717.log`: 35 aliases onto existing owners, 92 definitions for unowned cells (exact PE bytes); 32 ambiguous, 79 string cells and 39 unknown-type names recorded in `1718-startup-data-owners-5-report.json`.

## Measurement against Run1717 (build-1718.log, local/builds/v2/a1718)

- compile errors 0, link reached, no executable
- unresolved names 507 -> **445**, references 612 -> **547**; **62 closed, 0 new**
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
