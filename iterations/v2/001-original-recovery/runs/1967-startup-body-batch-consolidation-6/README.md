# Run1967: consolidate 32 committed body batches (AT/AV/AW/AX/AY/AZ/BA/BB)

Chains Run1966 (which chains Run1953 data + Run1953 chain) and adds 32 committed body runs: 1928-1931, 1937-1944, 1945-1948, 1949-1952, 1954-1957, 1958-1961, 1962-1965. In-place ABI alignments in Run1451 (0044fe70/00443270), Run1459 (00539ad0/00539f40), and Run1669 (0044fcb0) are picked up by the chain.

## Measurement against Run1966 (build-1967.log, local/builds/v2/a1967)

- compile errors 0, link reached, no executable
- unresolved names 308 -> **291**, references 397 -> **377**
- **34 closed**, **17 newly listed**:
  - data: `data_005b3d28`, `data_00619764`, `data_006564d0`, `render_choptex_callback_005de784`, `render_choptex_descriptor_state_006bda08`, `render_choptex_mode_005de78c`, `render_shape_transfer_table_005de770`, `startup_pool_tables_00613e10`
  - functions: `callee_0048eb20`, `callee_0053e360`, `callee_0053e540`, `callee_0053e9c0`, `sink_00434310`, `sink_004a98e0`, `sink_005349e0`, `sink_0058f5d0`, `startup_vtable_callee_00539f40`
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
- note: `?sink_0042a360@porsche@@YIXPAX0I@Z` (Run1702 spelling) remains listed alongside the Run1931 provider `?callee_0042a360@porsche@@YIXPAX0I@Z`; an alias is added in the follow-up data pass.
