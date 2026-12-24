# Run1804: original startup vtables and their slot providers

Chains Run1818 (`07e5b259`, 0 duplicate owners) and adds:

- `startup_vtable_owners.cpp`: the three original startup vtable data cells reconstructed from exact PE words:
  - `startup_vtable_005b358c[1]` = `{ &scalar_deleting_dtor_00437810 }` (one-word table; following words at 005b3590 are float constants)
  - `startup_vtable_005b3600[7]` = `{ vtable_slot_0043c160, vtable_slot_0044ffc0, vtable_slot_00437ab0, vtable_slot_0044ff80, vtable_slot_0044ff80, vtable_slot_004436c0, vtable_slot_00443720 }` (7 slots; 005b361c is a separate cell)
  - `startup_vtable_005b3620[25]` = slots `00437a50`, `00441a10`, `004423f0`, `00443490`, `00443710`, `0043a410`, `00439360`, `004383c0`, `00438420`, `00438440`, `00443f60`, `00439c60`, `00439ee0`, `00439f90`, `0043a490`, `0043a560`, `0043ada0`, `0043adb0`, `00516950` (`startup_service_noop_00516950`), `0043ae50`, `0043b110`, `0050dd60` (`render_driver_base_start_0050dd60`), `0043b220`, `0043b5b0`, `0043bb40` (25 slots; following words at 005b3684 are float constants)
- the 27 proved slot-provider runs 1445-1471 (31 sources), making the vtable entries resolve.

Exported mangled symbols verified with `dumpbin /symbols`:
`?startup_vtable_005b358c@porsche@@3PAPBXA`, `?startup_vtable_005b3600@porsche@@3PAPBXA`, `?startup_vtable_005b3620@porsche@@3PAPBXA`.

## Measurement against Run1818 (build-1804.log, local/builds/v2/a1804)

- compile errors 0, link reached, no executable
- unresolved names 320 -> **557**, references 441 -> **703**
- **3 closed**: the three `startup_vtable_005b*` names
- **240 newly listed**: dependencies of the 27 slot-provider runs (slot callees and data cells referenced by those bodies, e.g. `child_00523aa0`, `application_core_006110d0`, `data_005b3590`, …); Run1827 (`1827-startup-provider-sweep`) adds the tree providers for these, and a corrected data pass follows.
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0.
