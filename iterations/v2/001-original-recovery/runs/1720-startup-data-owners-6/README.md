# Run1720: sixth corrected bulk data pass

Chains Run1719 and adds `startup_data_corrected.cpp` generated from `build-1719.log`: 13 aliases onto existing owners, 68 definitions for unowned cells (exact PE bytes); 32 ambiguous, 99 string cells and 40 unknown-type names recorded in `1720-startup-data-owners-6-report.json`.

## Measurement against Run1719 (build-1720.log, local/builds/v2/a1720)

- compile errors 0, link reached, no executable
- unresolved names 474 -> **452**, references 576 -> **553**; **22 closed, 0 new**
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
