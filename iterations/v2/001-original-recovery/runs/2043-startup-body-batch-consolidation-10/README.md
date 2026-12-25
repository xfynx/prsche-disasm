# Run2043: consolidate committed body packets 2045-2056, 2069-2072

Chains Run2042 (160 unresolved names / 226 references) and adds 16 committed body packets: Runs2045-2048 (CB), 2049-2052 (CC), 2053-2056 (CD) and 2069-2072 (DC).

## Measurement against Run2042 (build-2043.log, local/builds/v2/a2043)

- compile errors 0, link reached, no executable
- unresolved names 160 -> **156**, references 226 -> **223**
- **16 closed**: `callee_00457e60`, `callee_00474700`, `callee_00490320`, `callee_00537870`, `callee_0053d8a0`, `callee_0053dab0`, `callee_0053e2e0`, `callee_0053ebd0`, `callee_0055d4d0`, `lookup_0044c800`, `set_transform_src_flag_00559a10`, `sink_0043f800`, `sink_0047d610`, `sink_00488a60`, `sink_00489010`, `startup_vtable_callee_0043e670`
- **12 newly listed**:
  - functions: `callee_00474610`, `callee_0053dd20`, `callee_0053e220`, `callee_0053e270`, `lookup_key_less_0044c790`, `sim_stage_tree_erase_0043f8a0`, `sink_00487330`, `tiny_pointer_scale_00438210`
  - data: `data_005b36f0`, `data_005b3700` (const uint arrays), `data_005b3884` (const float 1/255), `data_006b0068` (float cell)
- duplicates: `LNK4006` **0**, `LNK2005` **0**
