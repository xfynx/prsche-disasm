# Run1501: startup-layer track record probe 0040f480

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, road-record block and both player tables with the arena. Attempt 002 (attempt 001 was a fixture compile error): 3 mutations detected.

## Recovered behavior

`int __cdecl callee_0040f480(void* object, unsigned int index)`: reads `track_road_data_00628bc0`, takes the dword at `+0xc` as a record-array base, and calls `sector_track_step_00474060(object + 8, record_dword, &records[index * 0x50 + 4], 1)` where `record_dword` is `records[index * 0x50 + 8]` and the pointer argument addresses the three dwords `records[index * 0x50 + 4..0xc]`. If `(object[0x2c] & 0xf) == 0` it returns 0. Otherwise it walks the first `data_00658080` cells of `application_player_object_table_005e8b34`: a cell is skipped when its object's first dword equals `object[0]` or when `object[0x7f]` is zero, and the function returns 0 when a signed word at `+8` equals `index`. It then walks `data_0065807c` cells of `application_player_table_005e8c24` and returns 0 on a signed-word `+8` match. Falling through both loops returns 1.

The requested mangling `?callee_0040f480@porsche@@YAHPAXI@Z` matches the body: `int` return, one pointer and one `unsigned int` argument, plain `ret`; `dumpbin /symbols` confirms it.

## State ownership

- Five read-only global cells: `track_road_data_00628bc0`, `data_00658080`, `data_0065807c`, `application_player_object_table_005e8b34` and `application_player_table_005e8c24`. The fixture owns deterministic copies; no production data ownership is claimed.
- Callee `sector_track_step_00474060` is already owned (registry: run 849), so admission exposes no new unowned callee.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40f480-1501/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the record block and both pointer tables with varying counts and match states, invokes the original page and the C++ body with the same arguments, and compares the whole arena, the ordered callee log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: record stride `ebx*4` -> `ebx*2`; state branch `jne` -> `je`; fall-through result `1` -> `2`.

## Admission

Admission exposes no new unowned callee from this body.
