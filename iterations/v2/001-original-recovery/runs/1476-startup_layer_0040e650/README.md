# Run1476: startup-layer flag getter 0040e650

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs `track_road_data_00628bc0` and the two arena records it reaches. Attempt 001: 2 mutations detected.

## Recovered behavior

`int __cdecl callee_0040e650()`: loads `track_road_data_00628bc0`, reads the dword at `[record+0xc]`, then returns `1` when `[child+0x88] == 0` and `0` otherwise. It calls nothing and writes nothing.

## State ownership

- Reads only the `00628bc0` data cell. The canonical name `track_road_data_00628bc0` comes from Run664 (redeclared in Run1006); no new owner is created.
- `record` and `child` are caller-owned transport; the body only reads them.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-40e650-1476/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case fills the arena deterministically, points the data cell at a record whose `+0xc` field addresses a child record, invokes the original page and the C++ body, and compares the full `eax` return, the whole arena, the data cell, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: field offset `0x88` -> `0x8a` (return-register divergence); `sete al` -> `setne al` (return-register divergence).

## Admission

No new callee and no new data owner. The recovered ABI `int __cdecl(void)` matches the requested `?callee_0040e650@porsche@@YAHXZ`.
