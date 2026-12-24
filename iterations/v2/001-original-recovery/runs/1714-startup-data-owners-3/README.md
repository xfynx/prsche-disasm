# Run1714: third corrected bulk data pass

Chains Run1713 and adds `startup_data_corrected.cpp`, generated from `build-1713.log`:
24 aliases onto existing single owners, 113 definitions for unowned cells (exact PE bytes); 29 ambiguous VAs, 37 string cells and 36 unknown-type names are recorded in `1714-startup-data-owners-3-report.json`, not guessed.

## Measurement against Run1713 (build-1714.log, local/builds/v2/a1714)

- compile errors 0, link reached, no executable
- unresolved names 485 -> **415**, references 587 -> **510**; **70 closed, 0 new**
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
