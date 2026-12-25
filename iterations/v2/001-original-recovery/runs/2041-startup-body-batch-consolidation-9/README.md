# Run2041: consolidate committed body packets 2027-2034, 2037-2040

Chains Run2036 (168 unresolved names / 234 references) and adds 12 committed body packets proved across Runs2027-2034 and 2037-2040: `00408810`, `0058f5d0`, `00438030`, `005839d0`, `0040b390`, `00417710`, `0042ffb0`, `00430080`, `00426800`, `00461740`, `00533fc0`, `005342a0`.

## Measurement against Run2036 (build-2041.log, local/builds/v2/a2041)

- compile errors 0, link reached, no executable
- unresolved names 168 -> **166**, references 234 -> **232**
- **11 closed**:
  - `sink_00408810`, `sink_0040b390`, `sink_00417710`, `sink_00426800`, `sink_0042ffb0`, `sink_00430080`, `sink_00461740`, `sink_00533fc0`, `sink_005342a0`, `sink_0058f5d0`, `startup_vtable_callee_00438030`
- **9 newly listed**:
  - functions: `callee_0041b130`, `callee_00428410`, `callee_0043e120`, `sink_005695a0`
  - data: `data_006ad78c`, `data_006ad7b4`, `data_006b48e4`, `rtti_car_lod_type_descriptor_005cd680`, `rtti_lod_type_descriptor_005cd668`
- duplicates: `LNK4006` **0**, `LNK2005` **0**
