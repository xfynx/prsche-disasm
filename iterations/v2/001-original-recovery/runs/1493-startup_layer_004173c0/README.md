# Run1493: startup-layer road record vector fetch 004173c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, the road-data record table and the vector buffers with the arena. Attempt 002: 3 mutations detected (attempt 001 was an immutable non-material control).

## Recovered behavior

`float __cdecl callee_004173c0(void* object)`: reads the road-data pointer from `track_road_data_00628bc0`, takes the record base at `[road_data + 0xc]`, indexes it with `word[object + 8] * 5 * 16 + 4`, and copies three record dwords plus the three dwords at `object + 0x330` into a stack vector pair. It calls `vec3_sub_batch_00532330(1, ...)` and then `vec3_dot_00532910(object + 0x3b8, ...)`, returning the float left in `st(0)` by the dot product. It is `__cdecl` (plain `ret`).

The requested mangling `?callee_004173c0@porsche@@YAMPAX@Z` matches the body: one pointer argument and a float return carried in `st(0)` from the final callee; `dumpbin /symbols` confirms it.

## State ownership

- `track_road_data_00628bc0` (`void*`) is read, never written; the record table behind it is read-only transport in the arena. No production data ownership is claimed and there is no owner conflict.
- Callees `vec3_sub_batch_00532330` and `vec3_dot_00532910` are proof-only endpoint stubs; they exist as unowned boundaries already covered by earlier runs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-4173c0-1493/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the record index and receiver vectors, invokes the original page and the C++ body on the same object address, and compares the ordered call log with arguments, globals, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: sub-batch output pointer `+0x1c` -> `+0x18`; sub-batch count `1` -> `2`; dot source `object + 0x3b8` -> `object + 0x3b4`.

Dropped control: a record-index mutant (`word[object + 8]` -> `word[object + 0xa]`) faulted instead of diverging, so it was not kept.

## Admission

Admission exposes no new unowned callee: both vector callees and the road-data global are already covered.
