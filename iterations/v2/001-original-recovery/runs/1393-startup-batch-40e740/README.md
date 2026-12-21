# Run1393: startup track offset fraction `0040e740`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 87-byte body at `0040e740..0040e797` (33 instructions), an unowned callee of `startup_403e40_call_0040e740` requested by the Run1188 startup admission link log. It has two RET exits and both x87 result paths. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040e740`, and the recovered source tree has no definition: only the Run1287 external declaration and call sites exist.

## Recovered behavior

`float __cdecl startup_403e40_call_0040e740(std::uint32_t element, std::uint32_t offset)`.

- Reads the road header pointer from `track_road_data_00628bc0`, takes its leading count, and forms `half = count / 2` (truncating, via `cdq`/`sub`/`sar`).
- Computes `delta = (int16)element[+8] - offset`, stores it over the first argument slot, and:
  - for `delta > 0` and `delta > half`, subtracts the count and returns `(float)(delta - count) * 005b2460`;
  - otherwise, when `delta` is below `-half`, adds the count, and returns `(float)delta * 005b2460`.
- Both exits multiply by the same float cell `005b2460` and return the result in ST0.

## State ownership

`track_road_data_00628bc0` reuses the canonical pointer name from earlier runs with run-local storage; `session_float_005b2460` is a raw float cell without a unique owner. The element record and road header are arena offsets. No endpoints are called. No production layout is claimed.

## Owner conflicts

No registry owner exists. Run1287 declares `float __cdecl startup_403e40_call_0040e740(std::uint32_t, std::uint32_t)`, matching this packet's requested symbol and ABI (mangled `?startup_403e40_call_0040e740@porsche@@YAMII@Z`). `prototypes.h` (Ghidra inference) has only the automatic `FUN_0040e740` entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-40e740-1393/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`element-field`, `half-scale`, `first-scale`, `negative-sum`, `second-load`). Four x87 control words cross 20 scenarios: five crafted cases cover `delta == 0`, both positive branches, both negative branches, and `delta == half`; the rest vary count, signed element field and offset by formula. Each case compares both data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns a float in ST0.

Attempt 001 was discarded: `half-scale` was not material under the initial scenario set (the mutation ran to PASS). The crafted scenarios and the `second-load` control were added for attempt 002; the failed attempt directory is kept.

No startup or gameplay acceptance.
