# Run1711: remove the superseded storage-splitting data TUs from the measured chain

Chains Run1690 after editing `1578-startup-provider-sweep/CMakeLists.txt` to drop the two superseded bulk data sources `1570-startup-data-owners/startup_data_1570.cpp` and `1573-startup-data-owners/startup_data_1573.cpp`. Those two TUs created new storage for VAs that already had an owner under another spelling (storage splitting), which is forbidden; the corrected `startup_data_corrected.cpp` (Runs1574/1580/1581/1600) remains in the chain.

## Measurement against Run1690 (build-1711.log, local/builds/v2/a1711)

- compile errors 0, link reached, no executable
- `LNK4006` 142 -> 33, `LNK2005` 125 -> 16, distinct duplicate VAs 134 -> **21**
- unresolved names 556 -> **592**, references 642 -> 684: **0 closed, 36 newly listed** - the unique data spellings the superseded TUs had defined (`application_player_object_table_005e8b34`, `data_005e4fe8`, `audio_voice_*` variants, ...)

A new corrected bulk data pass (Run1712) is generated from `build-1711.log` to alias or define those 36 cells properly.
