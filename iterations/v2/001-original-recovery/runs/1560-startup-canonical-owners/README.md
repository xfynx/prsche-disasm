# Run1560 canonical cell owners (second batch)

Second batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`). This run only chains
Run1559; the edits are in the canonical runs themselves.

## Chosen owners

| VA | Canonical owner | Redundant definition(s) | Evidence |
|---|---|---|---|
| `004640b0` | Run693 `application_main_function_004640b0` | Run850 | Run693 is the original packet and first definition; Run850 pins Run693's `scope-evidence.json` as a header and its README describes itself as storage derived from Run693. Both bodies have the same original SHA-256. |
| `00467740` | Run693 `application_main_function_00467740` | Run850 | same |
| `00468fb0` | Run693 `startup_sequence_call_00468fb0` | Run850 | same |
| `00627e80` | Run693 `view_slot_table_00627e80` | Run850 | same |
| `0062814c` | Run693 `scene_buffer_0062814c` | Run850 | same |
| `0061976c` | Run693 `scene_transfer_state_0061976c` | Run850 | same |
| `005cf620..005cf62b` | Run849 `view_mode_camera_presets_005cf610[1]` | Run693 `view_setup_camera_005cf620[3]` | `005cf620` is row one of the 336-byte table at `005cf610` (`005cf610 + 16`); the original bytes `{0, 0x3ecccccd, 0x3f666666}` are that row's first three dwords, and 004618b0 consumes the same table. Run850's README already records "Run693's separate camera vector is superseded". |
| `005cf610` | Run835 `view_mode_camera_presets_005cf610[21]` | Run849, Run1011 | Run835 is the original packet and first definition (all three copies are identical 336-byte initializers, introduced by `66c319f0` in Run835 and copied into 849/1011 whose header provenance still says "Run835"). |

## Edits

- `850-view-route-storage/application_view_lifecycle_850.cpp`: the three
  function bodies and the three cells are gone; only the audio registry
  storage remains.
- `850-view-route-storage/native-fixture.cpp.in`: the Run693 cells are now
  provided by `application_view_lifecycle_693.cpp`, which is added as a source
  of the native proof.
- `850-view-route-storage/native-config.json`: sources `[850.cpp, 693.cpp]`,
  include dir `693`, mutations re-anchored to the canonical Run693 body.
- `693-view-setup-teardown-scene-enter/application_view_lifecycle_693.{hpp,cpp}`:
  `view_setup_camera_005cf620` replaced by
  `view_mode_camera_presets_005cf610[1]`; the header includes Run849's owner
  header.
- `693-view-setup-teardown-scene-enter/native-fixture.cpp.in`: the preset table
  is fixture-owned; oracle, reset and relocation targets use row one.
- `693-view-setup-teardown-scene-enter/native-config.json`: Run849 include dir
  and pinned owner header.
- `849-view-route-direction/entry_fe_service_849.cpp` and
  `1011-track-segment-eax/entry_fe_service_1011.cpp`: the redundant preset-table
  definitions are dropped; each native fixture owns the table for its proof.

All edited files are UTF-8 without BOM and LF.

## Proofs

New attempts only; older attempts are preserved.

- Run850 native attempt `003` (intermediate, before the Run693 camera edit) and
  `004` (final): PASS, `/Od` and `/O2`, marker
  `application_view_lifecycle_original_x86_vs_cpp=PASS`. Receipt:
  `local/experiments/v2-view-route-storage-850/004/receipt.json`.
- Run693 native attempt `013`: PASS, `/Od` and `/O2`, same marker. Receipt:
  `local/experiments/v2-view-setup-teardown-scene-enter-693/013/receipt.json`.
- Run849 native attempt `005`: PASS. Receipt:
  `local/experiments/v2-view-route-direction-849/005/receipt.json`.
- Run1011 native attempt `006`: PASS. Receipt:
  `local/experiments/v2-track-segment-eax-1011/006/receipt.json`.

Attempt `012` of Run693 is preserved as a failed attempt: the fixture's first
table initializer had nine hex digits (`0x3eccccccd`), which MSVC truncates to
`0xECCCCCCD`; the correct 0.4f pattern is `0x3ECCCCCD`.

## Paired grouped build

`local/builds/v2/a1560`, Release, target `porsche_original_game_link`, log
`local/experiments/tmp-canonicalize/build-1560.log`, paired against
`build-1536.log`:

- `LNK4006` 80 -> 68; `LNK2005` 33 -> 22.
- Distinct same-VA duplicate symbols 59 -> 48.
- Frontier unchanged: 474 unresolved names / 581 references; the unresolved
  name sets are identical (0 closed, 0 new).
- The `005cf610` conflict moved off Run849: after the batch only Run835 defines
  the table, while the unrelated `entry_fe_service_1011` copies now conflict
  with `entry_fe_service_835` instead of `entry_fe_service_849` (the same
  pre-existing cluster duplication, not a regression).

## Remaining

48 distinct same-VA duplicates remain, dominated by the three copies of the
`entry_fe_service` cluster (Runs 835/849/1011: `0042bcb0`, `00461370`,
`004618b0`, `00463260`, `00465790`, `0046db70`, `00473240`, `00473420`,
`00474060`, `004816f0`, `00484450`, `00484500`, `00484630`, `0048a060`,
`00532910`, `0056e8d1`, `006289ec`, `006289f0`, `00628be8`, `00628c30`), the
audio mixer cluster (`00596cd0`, `00598230`, `00598460`, `0059a3d0`,
`0059b8a0`, `0059b8d0`, `0059b910`, `0059b960`, `0059b9a0`, `0059c1b0`,
`006b00c0`, `006b04c0`, `006b16a0`, `006b16bc`, `006b1704`, `006b17d8`,
`005b26b0`), the shared proof fixtures (`005327e0`, `005327f0`, `005561d0`,
`005a0f98`, `005b23f0`), and single pairs `004058a0`, `00414db0`, `004690f0`,
`004817d0`, `00606ae0`, `006a3b38`.

No audit change was needed: this batch removes definitions instead of replacing
a source, so the existing `existing_providers` supersession rule already covers
the policy.
