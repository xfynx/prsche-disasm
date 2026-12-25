# Run2185: data pass over Run2172

Chains Run2172 (119 unresolved names / 163 references) with `startup_data_corrected.cpp` defining all 8 pending data owners:

- loader-zero cells `data_0060c98c` (int) and `data_0060c998` (unsigned char);
- file-backed `render_shape_span_table_005de5f0[8]` (`unsigned int[8]`, exact PE words from Run2160 owner extent);
- five `stream_err_setfilter_*` read-only strings from exact PE bytes: `005bd9b8`, `005bda74`, `005bda1c`, `005bda44`, `005bd9e4`.

## Measurement against Run2172 (build-2185.log, local/builds/v2/a2185)

- compile errors 0, link reached, no executable
- unresolved names 119 -> **111**, references 163 -> **155**
- **8 closed** (all data owners above), **0 newly listed**
- duplicates: `LNK4006` **0**, `LNK2005` **0**
