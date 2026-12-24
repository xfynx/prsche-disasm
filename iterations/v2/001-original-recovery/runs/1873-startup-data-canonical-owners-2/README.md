# Run1873: full data TU with the six final aliases

Chains Run1855 (Run1856 alias-only TU was a no-op because a symbol-less archive member is never pulled into the link) and replaces the canonical data TU in `1578-startup-provider-sweep/CMakeLists.txt` with `1873-startup-data-canonical-owners-2/startup_data_corrected.cpp`: the full Run1855 data definitions plus six `/alternatename` directives:

- `application_player_object_table_005e8b34@@3PAPAXA` -> `application_player_object_table_005e8b34@@3PAIA` (Run831 canonical uint32[9])
- `startup_object_list_005e8b34@@3PAIA` -> same
- `render_service_005e752c@@3IA` -> `data_005e752c@@3IA`
- `startup_slot_table_005e6774@@3PAPAXA` -> `session_player_extension_slots_005e6774@@3PAPAXA`
- `view_slot_objects_005e6774@@3PAIA` -> same
- `string_005e8e50@@3QBDB` -> `application_object_heap_name_005e8e50@@3PADA` (porsche_original.lib `char[32]`)

The object is pulled because the same TU defines referenced data cells, so its `/drectve` aliases reach the link. Remaining duplicate storage owners are recorded for follow-up canonicalization (see PLAN): `transform_zero_reciprocal_005b2764` vs `frame_step_005b2764`, Run1133 `data_005e8b34` vs Run831 array, Run896 `session_ext_type_table_005e6774` vs Run853 slots array, Run1133 `data_005e752c` vs Run896/Run856 pointers, and base `file_null_name_005e8e50` vs `application_object_heap_name_005e8e50`.

## Measurement against Run1856/1855 (build-1873.log, local/builds/v2/a1873)

- compile errors 0, link reached, no executable
- unresolved names 372 -> **366**, references 505 -> **497**; **6 closed, 0 new**
- duplicates: `LNK4006` 0, `LNK2005` 0
