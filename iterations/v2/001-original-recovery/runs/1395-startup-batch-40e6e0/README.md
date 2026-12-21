# Run1395: startup extension tick `0040e6e0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 91-byte body at `0040e6e0..0040e73b` (34 instructions), an unowned callee-free leaf of `startup_403e40_call_0040e6e0` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040e6e0`, and the recovered source tree has no definition: only external declarations and call sites exist.

## Recovered behavior

`float __cdecl startup_403e40_call_0040e6e0(std::uint32_t element, std::uint32_t other)`.

- Reads the road-data count through `track_road_data_00628bc0`, takes the signed 16-bit field at `+8` of both records and forms their difference.
- Clamps that difference to `[-count/2, count/2]` (the half count is computed with `cdq`/`sar`), then converts it with `fild` and scales it by `session_float_005b2460`.
- Returns the scaled float in ST(0); two `ret` exits, `ESI` saved and restored, no stack argument cleanup (cdecl).

## State ownership

`track_road_data_00628bc0` reuses the canonical name owned by `00434aa0` in the registry; `session_float_005b2460` reuses the Run1008/Run1393 name with run-local storage. The two element records and the road-data block are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0040e6e0`. The adjacent `0040e740` was recovered in Run1393 and this body shares its road-data and float cells but is a distinct entry. No unowned callee is introduced: the body makes no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-40e6e0-1395/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`second-field`, `first-field`, `accumulate`, `road-count`). Four x87 control words cross 20 scenarios that vary the road-data count, both record fields and the float cell. Every data site is patched and identity-checked. Each case compares both data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns a float.

Attempt 001 was discarded: its `half-scale` control (`sar eax, 1` -> `sar eax, 2`) was not material over the tested inputs. All attempt directories are kept.

No startup or gameplay acceptance.
