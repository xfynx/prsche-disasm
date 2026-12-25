# Run2162: data pass over Run2153

Chains Run2153 (132 unresolved names / 181 references) with `startup_data_corrected.cpp` defining all 9 pending data owners:

- `data_005b2a88` (float 480.0f)
- `data_005b35ac[10]` and `data_005b35d4[10]` as exact 10-float read-only arrays (generator's generic 16-element extent corrected; PE bytes verified from the boundary and owner header)
- `data_005b3e0c` (readonly-backed float bits `0x3f7ff972` = 0.9998999834060669f)
- `data_005dfa14` (float 640.0f), `data_005dfa18` (float 480.0f)
- loader-zero floats `data_006197cc`, `data_006a6410`, `data_006a6414`

## Measurement against Run2153 (build-2162.log, local/builds/v2/a2162)

- compile errors 0, link reached, no executable
- unresolved names 132 -> **123**, references 181 -> **172**
- **9 closed** (all data names above), **0 newly listed**
- duplicates: `LNK4006` **0**, `LNK2005` **0**
