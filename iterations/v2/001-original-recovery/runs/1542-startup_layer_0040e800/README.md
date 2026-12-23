# Run1542: startup-layer callee 0040e800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the road-data pointer and the readonly scalar with proof-only transport. Attempt 002: 4 mutations detected.

## Recovered behavior

One 83-byte body at `0040e800..0040e853`, the requested `?callee_0040e800@porsche@@YAMHI@Z` (`float __cdecl callee_0040e800(int, unsigned int)`). It loads `track_road_data_00628bc0`, takes its first dword as the extent, computes `extent/2` (C truncation toward zero via `cdq/sub/sar`), and forms `delta = a - b`. Positive `delta` above the half extent returns `(delta - extent) * session_tick_scalar_005b2460`. Otherwise it clamps negative `delta` below `-extent` up by `extent`, and returns the resulting dword times `session_tick_scalar_005b2460`. The float result is returned in ST0; ESI is restored.

## State ownership

- `00628bc0`: canonical provider Run664 `track_road_data_00628bc0` (`void*`). Conflicting names in the tree (`data_00628bc0`, `table_00628bc0`, `startup_render_context_00628bc0`, `object_table_00628bc0`) name the same cell; Run664 is the provider recorded by the scan, so that name is reused and the conflict is recorded.
- `005b2460`: canonical Run1008 `session_tick_scalar_005b2460` (`extern const float`, raw word `0x40c00000` = 6.0f). Run1008 is the provider, no conflict.
- The pointed-to extent is arena-backed proof transport. No production ownership is claimed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40e800-1542/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.

Twenty scenarios cross four x87 control words with positive, zero and negative extents and deltas, hitting every branch. Each case compares the whole arena, the `eax` return, x87 control/status/top, the ST0 float result and the next live 80-bit register, stack balance and nonvolatile registers. Both scalar operands and the pointer are patched at relocation offsets `0x001`, `0x032`, `0x04e`.

Mutants kept: half extent `sar 2`; second argument read from the first slot; `sub eax, edx` -> `add eax, edx`; clamp `add ecx, esi` -> `sub ecx, esi`.

Dropped control: `jle` -> `jl` on the upper bound was not detected (the scenarios never reach `delta == half extent`), so it was replaced.

## Admission

No callees. Admission would expose no unowned function; the two data cells are owned by Run664 and Run1008. No startup or gameplay acceptance.
