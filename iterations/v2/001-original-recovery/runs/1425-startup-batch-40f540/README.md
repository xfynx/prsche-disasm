# Run1425: startup batch `0040f540`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 013: PASS, 4 mutations detected.

One 500-byte body at `0040f540..0040f734` (153 instructions, three exits at `0040f5b2`, `0040f63f` and `0040f733`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040f540`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_403e40_call_0040f540(void* object, std::uint32_t mode)`. The admission log's decorated name is `?startup_403e40_call_0040f540@porsche@@YIXPAX0@Z` (stdcall-shaped, two pointers); the body disproves the callee-clean convention: both args are read from the stack and every exit is a plain `RET`, so it is `__cdecl`. The second argument is only compared and indexed as a 32-bit integer.

- If `data_006573ec == 4`, calls `compare_005ae3c0` on two constant VAs and returns through the shared exit when they are equal.
- Clears `object+0x1104` and returns when `object+0x540` is nonzero.
- With `mode == 0`, takes `vec3_dot_00532910(object+0x370, object+0x3c4)` and, when the dot product and the three floats `object+0x388/0x390/0x424` exceed the two float constants and `object+0x464`, `object+0x12` and `word[object+0x418] <= 5` hold, clears `object+0x1104` and returns.
- With `mode == 3` derives an index from `ftol(object+0xafc)`, otherwise sign-extends `word[object+8]`.
- Repeats `callee_0040f480(object, index)` and `track_segment_advance_004817d0(...)` until the first returns nonzero.
- Calls `startup_frame_call_0049e220(object)`; when bit 3 of `object+0x52c` is set, fills a local through `callee_00403450` and reads a float from `track_road_data_00628bc0`.
- Calls `startup_frame_call_0049b090` with four arguments; when `global_005e99f4 < 2` and `object+0x520 == data_0065741c`, calls `view_slot_camera_transform_004618b0(0)`.
- Zeroes `object+0x33c/0x340/0x344` and calls `callee_0040f400(object)`.

## State ownership

No heap and no owned tables. The body reads and writes the `object` region (`+8`, `+0x12`, `+0x330..0x344`, `+0x370`, `+0x388`, `+0x390`, `+0x3c4`, `+0x418`, `+0x424`, `+0x464`, `+0x520`, `+0x52c`, `+0x540`, `+0xafc`, `+0x1100`, `+0x1104`) and the data cells `006573ec`, `005b260c`, `005b24a8`, `00657430`, `00628bc0`, `005e671c`, `005e99f4`, `0065741c`. All are fixture-defined proof-only transport inside one arena; the whole arena is compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0040f540`. Owned callees: `00532910`/`004817d0`/`004618b0` by Run849, `00532a40` by Run848, `005a0f98` by Run522, `00532880` by Run913. Admission would expose six unowned callees: `005ae3c0`, `0040f480`, `0049e220`, `00403450`, `0049b090`, `0040f400`. `data_00657430` and `track_road_data_00628bc0` reuse the Run1421 names, `global_005e99f4` is canonical (`application_main.hpp`); the other data names are run-local. No canonical `porsche/` header declares the unowned functions.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 013 receipt](../../../../../local/experiments/v2-startup-batch-40f540-1425/013/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`segment-loop-exit`, `detail-threshold`, `ftol-mode-gate`, `flag-store`). Four x87 control words cross 20 scenarios that vary the object prefill, the gate words, the data cells, the mode (including the `ftol` path), the stub return sequence and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
