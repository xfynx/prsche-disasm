# Run1002: effect C render and parameter slots

Standalone recovery of vtable `005b3eb8` slots 1 and 3 from original
`Porsche.exe`, SHA-256
`ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
Owner: bounded slot worker. Coordinator owns registry, shared acceptance and
publication. No shared documents, registry, build inputs or original files were
edited by this packet.

## Evidence and original calculations

Started from [binary index](../../../../../research/binary-index/README.md) and
[Run995 slot audit](../995-sky-effect-c-closure/README.md). Query: original PE
closed bodies `0045ca90`/97B and `0045cb00`/53B, plus vtable cell `005b3ec4`.
Read the PE with the shared native runner's `pe_at`; decoded every byte with
Capstone 5.0.7. Both full body hashes match Run995. Coordinator supplied the
clear registry/overlap result; this packet does not independently claim registry
admission.

- `0045ca90..0045caf0`, **97B**, body SHA-256
  `6047e6392f4adfc5506835f381a2f42026883980c49f1ec9ae0805c1ac378cf3`.
  Indexed `FUN_0045ca90`; ECX=self, EDX unused, two unused stack words,
  `RET8`. Walks exactly 15 nullable pointers starting at `self+0x2c` (four-byte
  stride). Retains the current slot pointer across all four calls, while
  rereading its descriptor at `slot+0` and row at `slot+4` after callbacks.
  Calls aux(row=0, descriptor+4), indices(row=0, descriptor+0x18,
  descriptor+0x14), tail(descriptor+0x18, descriptor+0x14), then
  draw(descriptor+0x14), in that order. The original loop reloads each future
  array entry rather than taking an array snapshot.
- `0045cb00..0045cb34`, **53B**, body SHA-256
  `ef1c449ccc16ec593e673b9d2a0a259bb269e920d0a88db84ce9016842fedd90`.
  Label-only `LAB_0045cb00`; ECX=self, EDX unused, no stack arguments, `RET`.
  Context is `self+0x28 -> +0x104`; fifth word is raw `context+0xce4`.
  Performs FLD/FSTP at offsets `0x3c`, `0x48`, `0x44`, `0x40` in that
  order, then forwards first through fifth to the map at `self+0x6c`.
  Masked signaling-NaN conversion/status is preserved; these are not raw copies.
  [Complete supplemental CFG](original-index-supplement.json) retains all 19
  instructions, the direct call and terminal RET. Original raw vtable cell
  `005b3ec4` was checked to contain `0045cb00`.

## Implementation and canonical ownership

[Source](sky_effect_c_slots_1002.cpp) and [header](sky_effect_c_slots_1002.hpp)
define only the two new functions, no storage or vtable. Actual `/O2` COFF exports:

- `?sky_effect_c_render_0045ca90@porsche@@YIXPAX0II@Z`
- `?sky_effect_c_parameters_0045cb00@porsche@@YIXPAX0@Z`

All five undefined COFF symbols exactly match the canonical declarations in
Runs990/912/911, respectively; no bridge or duplicated provider:

- `?sky_row_set_aux_00468740@porsche@@YIXPAX0H0@Z`
- `?sky_row_indices_00468830@porsche@@YIXPAX0H0I@Z`
- `?sky_row_tail_004687c0@porsche@@YIXPAX00I@Z`
- `?sky_row_draw_00468410@porsche@@YIXPAX0I@Z`
- `?sky_map_parameters_00460f40@porsche@@YIXPAX0IIIII@Z`

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-effect-c-render-parameters-1002/002/receipt.json).
**PASS cases=160** at both `/Od` and `/O2`: **320 comparisons**, **7/7 mutations**
detected with exit 10 and `divergence` marker. Both output hashes:
`e3c92472280221ad31c6b4a7d253add715a42f8535d3bb3aca8fae72752e5093`.
Source compile logs contain only the filename, no `/W4` diagnostics.

Executes each complete original body, relocating exactly five checked E8
targets to the same proof-only endpoints used by the C++ candidate. For each
slot: 20 scenarios at four x87 control words `037f/007f/027f/0b7f`.
Render coverage includes no entries, all entries, alternating entries, each of
the 15 one-hot positions, callback changes to descriptor/row between calls,
current-entry clearing (must retain current slot), and clearing future entries
(must reread them). Parameters include ordinary values, signed zeros,
subnormals, extremes, infinities, quiet/signaling NaNs and raw fifth-word
transport. Checks full state, ordered callback arguments, stack cleanup,
EBX/ESI/EDI/EBP, x87 control word, exception flags and TOP.

Mutations cover slot limit, aux row, descriptor selection, draw count field,
parameter field order, raw-copy versus FLD/FSTP signaling-NaN handling, and
fifth-word selection. Preserved attempt 001 is a compile failure: MSVC inline
assembler treated local identifier `word` as its reserved size token; corrected
to `bits` before attempt 002. No algorithm hypothesis changed.

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/1002-effect-c-render-parameters/native-config.json --attempt <N>
```

## Boundaries and next step

Bounded transport proof against controlled endpoints, not live renderer, map
construction, full-object lifecycle or gameplay acceptance. Valid readable
object graphs and masked x87 exceptions are the exercised domain; malformed
pointer faults, concurrent mutations and unmasked FP traps are not claimed.
Unspecified volatile EAX/EDX outputs are not ABI returns. No new data ownership
or algorithms in existing callees are claimed. No shared build or commit was
performed. Next: coordinator binds these two exported functions with the other
effect-C slots into canonical vtable `005b3eb8`, then runs one frozen shared
build/audit with actual existing providers.
