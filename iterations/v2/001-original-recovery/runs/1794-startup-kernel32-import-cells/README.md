# Run1794: reconstruct the two Kernel32 IAT cells

Chains Run1793 and adds `startup_kernel32_import_cells.cpp`, which defines the two original IAT data cells the recovered callee bodies call through, initialised to the real Kernel32 imports instead of the fixture-local proof stubs:

- `formatter_locale_to_wide_005b2178` -> `&::MultiByteToWideChar`
- `read_file_005b21f4` -> `&::ReadFile`

Original PE pointers at those cells point to the Kernel32 import-name records (`005ca960`, `0054a714` respectively); the reconstructed build links the same OS entry points through its own import thunks. Both exported mangled symbols match the unresolved names from `build-1793.log` exactly.

## Measurement against Run1793 (build-1794.log, local/builds/v2/a1794)

- compile errors 0, link reached, no executable
- unresolved names 322 -> **320**, references 443 -> **441**; **2 closed, 0 new**
  - `?formatter_locale_to_wide_005b2178@porsche@@3P6GHIIPBDHPAGH@ZA`
  - `?read_file_005b21f4@porsche@@3P6GIPAX0IPAI0@ZA`
- duplicates unchanged: `LNK4006` 33, `LNK2005` 16
