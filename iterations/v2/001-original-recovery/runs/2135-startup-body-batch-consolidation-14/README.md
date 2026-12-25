# Run2135: consolidate committed body packets 2100-2107, 2113-2120

Chains Run2134 (138 unresolved names / 189 references) and adds 16 committed body packets: Runs2100-2103 (DJ), 2104-2107 (DK), 2113-2116 (DM), and 2117-2120 (DN).

## Measurement against Run2134 (build-2135.log, local/builds/v2/a2135)

- compile errors 0, link reached, no executable
- unresolved names 138 -> **131**, references 189 -> **182**
- **16 closed**: `callee_0041b130`, `callee_004382e0`, `callee_004451e0`, `callee_0053e220`, `sink_00414660`, `sink_0041b2e0`, `sink_0041b2f0`, `sink_00430e10`, `sink_0046b020`, `sink_00482de0`, `sink_00483260`, `sink_004832b0`, `sink_00540820`, `sink_005695a0`, `sink_005a00e0`, `tree_node_remove_00440200`
- **9 newly listed**:
  - functions: `callee_00440560`, `callee_00448010`, `callee_00482ea0`, `compare_0053eee0`, `sink_00482ea0`, `sink_00483070`, `sink_00562340`
  - data: `data_005b35ac` (`const float` array), `data_005b35d4` (`const float` array)
- duplicates: `LNK4006` **0**, `LNK2005` **0**
