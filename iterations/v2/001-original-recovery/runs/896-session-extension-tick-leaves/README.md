# Run 896 - Session extension a_tick and closed leaves

- `session_extension_tick_896.{hpp,cpp}` closes `?session_extension_a_tick_00405690@porsche@@YIXPAX0@Z` (`18B`) and its 6 closed callees `00405d70` (`277B`), `00405ad0` (`343B`), `004059c0` (`195B`), `00405a90` (`59B`), `0040b4d0` (`61B`), and `0040ab80` (`223B`) — `7` functions (`1,176B` total, `0` new unresolved; skipped `004058a0`/`00403990`/`00414f80`/`00471b70`/`005897c0` due to unrecovered subtrees/vtables).
- Native differential verification (`local/experiments/v2-session-extension-tick-896/003/receipt.json`): PASS under `/Od` and `/O2` (`4` cases/variant, `7/7` mutations killed).
- REA evidence (`local/experiments/v2-session-extension-tick-896-rea/001/receipt.json`, `validation.json`): PASS (`11` dossiers, `0` `repeated_equal`).
