# Run2035: consolidate committed body packets 1970-2026

Chains Run2022 (224 unresolved names / 296 references) and adds 48 committed body packets: Runs1970-2002 (including completed 2000/2002), 2003, 2006-2026, 2013 (including salvaged 2010-2012 and the 2003/2013 follow-up). The re-run (`build-2035b.log`) also carries the Run2016 fix that keeps Run920 as the sole `sky_blend_scale_005b3e68` provider (attempt 004 PASS) and the Run1459/1860/1614 callee ABI realignments.

## Measurement against Run2022 (build-2035b.log, local/builds/v2/a2035)

- compile errors 0, link reached, no executable
- unresolved names 224 -> **207**, references 296 -> **274**
- **47 closed**, **30 newly listed**:
  - 26 data names (arrays/cells/strings/descriptors and `application_player_object_table_005e8b34@@3PAXA`, `startup_block_00606af0@@3UStartupRegion_1996@1@A`, etc.)
  - 11 functions: `callee_00457e60`, `callee_00474700`, `callee_00490320`, `callee_00537870`, `callee_0053d8a0`, `callee_0053dab0`, `callee_0053e2e0`, `callee_0053ebd0`, `callee_0055d4d0`, `lookup_0044c800`, `set_transform_src_flag_00559a10`, `sink_0043f800`, `sink_00538da0` (subset categorized in the Run2036 report)
- duplicates: `LNK4006` **0**, `LNK2005` **0** after moving the Run2016 constant definition to its proof fixture (the first build-2035 had one duplicate for `sky_blend_scale_005b3e68`)
