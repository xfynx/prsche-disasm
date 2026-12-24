# Run1716: fourth corrected bulk data pass

Chains Run1715 and adds `startup_data_corrected.cpp` generated from `build-1715.log`: 9 aliases onto existing owners, 78 definitions for unowned cells (exact PE bytes); 29 ambiguous and 37 unknown-type names (46 string cells in report) recorded in `1716-startup-data-owners-4-report.json` and not guessed.

## Measurement against Run1715 (build-1716.log, local/builds/v2/a1716)

- compile errors 0, link reached, no executable
- unresolved names 444 -> **424**, references 535 -> **515**; **20 closed, 0 new**
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
