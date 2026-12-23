# Run1559 canonical cell owners (first batch)

First batch of the same-VA duplicate-owner canonicalization approved under
the `005e8b58` policy. This run only chains Run1536; the edits are in the
canonical runs themselves.

## Chosen owners

| VA | Canonical owner | Other definition | Evidence |
|---|---|---|---|
| `005cf584` | Run693 `view_route_flag_005cf584` | Run850 | Run693 is the first definition and the original packet; Run850 pins Run693's `scope-evidence.json` as a header and its README describes itself as storage derived from Run693. |
| `005cf5d8` | Run693 `view_route_string_005cf5d8` | Run850 | same |
| `005cf760` | Run693 `view_castle_string_005cf760` | Run850 | same |
| `00619800` | Run693 `scene_flag_00619800` | Run850 | same |

Both runs spelled the cells identically, so no alias rename was needed. The
redundant definitions in `850-view-route-storage` were dropped (the header
already declares them `extern`) and the Run850 native fixture now owns the
four cells, exactly as the 005e8b58 batch dropped Run1133's definition.

## Edits

- `runs/850-view-route-storage/application_view_lifecycle_850.cpp`: four
  definitions replaced by an owner comment.
- `runs/850-view-route-storage/native-fixture.cpp.in`: four fixture
  definitions added next to the Run849 preset table.

## Proofs

- Run850 native attempt `002`: PASS, `/Od` and `/O2`, marker
  `application_view_lifecycle_original_x86_vs_cpp=PASS`. Attempt `001` is
  preserved. Receipt:
  `local/experiments/v2-view-route-storage-850/002/receipt.json`.
- Paired grouped build against Run1536 (`local/builds/v2/a1559`, Release,
  target `porsche_original_game_link`, log
  `local/experiments/tmp-canonicalize/build-1559.log`):
  - `LNK4006` 80 -> 76, `LNK2005` 33 -> 29.
  - Distinct same-VA duplicate symbols 59 -> 55; only `005cf584`,
    `005cf5d8`, `005cf760` and `00619800` disappeared, none appeared.
  - Frontier unchanged: 474 unresolved names / 581 references
    (`LNK1120` = 474, same as `build-1536.log`).

## Remaining

55 distinct same-VA duplicates remain, dominated by the three copies of
`entry_fe_service` (Runs 835/849/1011: `0042bcb0`, `00461370`, `004618b0`,
`00463260`, `00465790`, `0046db70`, `00473240`, `00473420`, `00474060`,
`004816f0`, `00484450`, `00484500`, `00484630`, `0048a060`, `00532910`,
`0056e8d1`, `006289ec`, `006289f0`, `00628be8`, `00628c30`, ...) and the
Run693/Run850 function and storage pairs (`004640b0`, `00467740`,
`00468fb0`, `005cf610`, ...).

No audit change was needed: this batch removes definitions instead of
replacing a source, so the existing `existing_providers` supersession rule
already covers the policy.
