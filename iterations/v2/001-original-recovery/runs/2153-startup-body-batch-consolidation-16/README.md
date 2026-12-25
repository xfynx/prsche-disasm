# Run2153: add DF packets and Run963 00438210 leaf over Run2140

Chains Run2140 (135 unresolved names / 184 references) and adds committed Runs2082-2085 (DF) plus the older committed Run963 `963-tiny-leaves-3` packet providing `00438210`.

## Measurement against Run2140 (build-2153.log, local/builds/v2/a2153)

- compile errors 0, link reached, no executable
- unresolved names 135 -> **132**, references 184 -> **181**
- **5 closed**: `entry_lookup_0059f7c0`, `sink_00467180`, `sink_005390d0`, `sink_0059f530`, `tiny_pointer_scale_00438210`
- **2 newly listed**: `sink_005392d0` (`?sink_005392d0@porsche@@YIXPAX0III@Z`), `sink_00539b00` (`?sink_00539b00@porsche@@YIXPAX00@Z`) — original-ABI boundaries exposed by the DF bodies
- duplicates: `LNK4006` **0**, `LNK2005` **0**
