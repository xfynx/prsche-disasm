# Run977: network options frontier

Recovers and natively proves the two compact network-option frontier functions referenced by `network_constructor.obj` (`0048fc80`, Run391) in `local/experiments/v2-sky-texture-vtable-owner-956/build-001.log`:

1. `005607d0..0056083b` (108B) — `unsigned int __cdecl porsche::network_option_present_005607d0(char const *)` (`?network_option_present_005607d0@porsche@@YAIPBD@Z`, SHA-256 `0b961d81423e7b2cbace8ed473ff4941f3603ff02b54aeccc92a0337aba6a800`)
2. `00560a90..00560b33` (164B) — `unsigned int __cdecl porsche::network_option_integer_00560a90(char const *)` (`?network_option_integer_00560a90@porsche@@YAIPBD@Z`, SHA-256 `5dcadf8934848213954e5603e9ee994ffc5d82abe054268aed94fa83719c76bf`)

Inputs pinned against `local/game/Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](network_options_frontier_977.cpp), [declarations](network_options_frontier_977.hpp), [native configuration](native-config.json), [fixture](native-fixture.cpp.in).

## Prior work and ownership checks

- **`runs/844-network-option-queries/`**: recovers callee `005839d0..00583a55` (`network_udp_start_005839d0`, 134B + `005c11d8` 12B), not `005607d0`/`00560a90`.
- **`runs/395-network-options/`**: previously proved `005607d0` and `00560a90` standalone (attempt `002`) under the same mangled COFF symbols, remaining outside game CMake/registry due to external state views and unlinked callees. Because both define the exact same symbols, Run977 and Run395 are mutually exclusive alternatives for admission.
- **Index and registry**: Ghidra index (`functions.jsonl`) records `005607d0..0056083b` (108B) and `00560a90..00560b33` (164B) with no overlapping entries; `source/recovered/functions.json` has no entries or `body_ranges` overlapping either range.

## Native proof

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/977-network-options-frontier/native-config.json --attempt 2
```

Attempt `002` (authoritative, `local/experiments/v2-network-options-frontier-977/002/receipt.json`): **PASS** at `/Od` and `/O2` (`network_options_frontier_977=PASS sequences=4608 function_calls=18432 checks=46080` per optimization variant; 9,216 sequences / 36,864 calls / 92,160 checks total) and **8/8 material mutations detected** (`udp-lock-skip`, `udp-null-name-store`, `udp-flag-zero`, `udp-count-step`, `ipx-open-before-wsa`, `ipx-index-before-close`, `ipx-cleanup-open-only`, `ipx-skip-final-reload`). Attempt `001` is preserved (failed pre-compile because the initial `udp-lock-skip` anchor matched both functions).

COFF symbol verification on `002/od-0.obj` and `002/o2-0.obj` confirms exact definitions of `?network_option_present_005607d0@porsche@@YAIPBD@Z` and `?network_option_integer_00560a90@porsche@@YAIPBD@Z` matching `build-001.log`.

## Remaining transitive callees and data owners (Run956 closure)

Already owned in Run956 closure:
- `thread_start_lock_006a57d8` (`source/recovered/Porsche.exe/file_threads.cpp`)
- `heap_lock_create_005321f0` (`source/recovered/Porsche.exe/heap_locks.cpp`)
- `startup_network_labels_005d079c[44]` (`005d079c..005d07c7`, including `"UDP"` at `005d07c0` and `"IPX"` at `005d07c4`, owned by `runs/391-network-constructor/network_constructor.cpp`)

Unowned / not yet admitted in Run956 closure:
- **Callees**:
  - `network_udp_start_005839d0` (134B, proved standalone in `runs/844-network-option-queries/network_udp_probe.cpp`, which itself references unowned `network_read_local_address_00583740`, `network_udp_local_address_006b4a80`, and WSOCK32 thunks)
  - `network_wsa_startup_005894e6` (6B thunk -> `WSOCK32.DLL::WSAStartup` IAT `005b2360`)
  - `network_wsa_cleanup_005894e0` (6B thunk -> `WSOCK32.DLL::WSACleanup` IAT `005b2374`)
  - Indirect IPX descriptor slots `005df710[7]` (`+0x1c` -> `00560840`, 196B) and `005df710[8]` (`+0x20` -> `00587860`, 131B)
- **Data views (8 `extern` symbols)**:
  - `network_udp_initialized_006a5b30` (4B)
  - `network_ipx_initialized_006a5bb4` (4B)
  - `network_transport_count_006abe3c` (4B; also written by `00582240` and read by `005801b0`/`00580140`)
  - `network_transport_descriptors_006b4aa0[]` and `network_transport_contexts_006b4ae0[]` (shared registry bases; note Run558's unaccepted sparse period-table views overlap this range and remain outside the accepted graph)
  - `network_udp_descriptor_005df6b0[]` (96B physical `.data` span, 19 callback slots + GUID + name)
  - `network_ipx_descriptor_005df710[]` (96B physical `.data` span, 19 callback slots + GUID + name)
  - `network_transport_context_005e1cf0[]` (76B physical `.data` span, shared by UDP/IPX; slot `+0x08` -> `00587bf0` proved standalone in Run847)

No shared files, frozen runs, CMake, or `functions.json` were edited.
