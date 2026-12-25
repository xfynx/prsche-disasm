# Run1969: consolidate missing earlier bodies and network options (8 + 977)

Chains Run1968 (282 names / 368 refs, 0 duplicates) and adds nine already-committed provider runs absent from the measured chain: 1582-1585 (`0059f4c0`, `0041e160`, `00427c50`, `00427c60`), 1789-1792 (`00427660`, `00430870`, `00417800`, `00423d70`), and 977-network-options-frontier (`005607d0`, `00560a90`; Run395 is its mutually-exclusive alternative and is omitted).

## Measurement against Run1968 (build-1969.log, local/builds/v2/a1969)

- compile errors 0, link reached, no executable
- unresolved names 282 -> **304**, references 368 -> **373**
- **10 closed**: `callee_0041e160`, `callee_00427c50`, `callee_00427c60`, `callee_0059f4c0`, `network_option_integer_00560a90`, `network_option_present_005607d0`, `sink_00417800`, `sink_00423d70`, `sink_00427660`, `sink_00430870`
- **32 newly listed**:
  - 19 data names: `data_005b23fc`, `data_0060c974`, `data_006576d8`, `data_006576f8`, `data_0065771c`, `data_0065773c`, `data_00657740`, `data_00657780`, `data_00657784`, `data_006577ac`, `data_006577e8`, `network_ipx_descriptor_005df710`, `network_ipx_initialized_006a5bb4`, `network_transport_context_005e1cf0`, `network_transport_contexts_006b4ae0`, `network_transport_count_006abe3c`, `network_transport_descriptors_006b4aa0`, `network_udp_descriptor_005df6b0`, `network_udp_initialized_006a5b30`
  - 13 functions: `callee_00435040`, `callee_00435050`, `network_udp_start_005839d0`, `network_wsa_cleanup_005894e0`, `network_wsa_startup_005894e6`, `sink_00408810`, `sink_0040b390`, `sink_00417440`, `sink_00417710`, `sink_004206e0`, `sink_00420e00`, `sink_0042ffb0`, `sink_00430080`
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
