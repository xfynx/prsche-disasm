# Run1561 canonical data owners (third batch)

Third batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`). This run only
chains Run1560; the edits are in the losing runs themselves.

## Chosen owners

Four cells of the `entry_fe_service` cluster (Runs 835/849/1011) with the
smallest blast radius: each is referenced only from the three cluster TUs and
their native fixtures, never from another subsystem.

| VA | Bytes | Canonical owner | Redundant definition(s) | Evidence |
|---|---|---|---|---|
| `006289ec` | 4 | Run835 `sector_query_count_006289ec` | Run849, Run1011 | Run835 is the original packet and first definition: its `scope-evidence.json` lists the cell in `owned_data` (`.bss`, 4B) and its README records 76B `.bss`. Run849's README says "The other 16 functions retain their Run835 implementations"; Run1011's README says "The other functions and data owners are retained". All three initializers are the identical `0u`. |
| `006289f0` | 4 | Run835 `sector_cache_hits_006289f0` | Run849, Run1011 | same |
| `00628be8` | 64 | Run835 `quadtree_cell_sizes_00628be8[16]` | Run849, Run1011 | same (`.bss`, 64B) |
| `00628c30` | 4 | Run835 `quadtree_origin_offset_00628c30` | Run849, Run1011 | same (`.bss`, 4B) |

The original SHA-256 for all three copies is the same cluster body set pinned in
each `native-config.json` (`ddd748fd...d3799ff39`), and the four cells are
zero-initialized in every copy, so keeping Run835's definitions cannot change
values.

## Edits

- `849-view-route-direction/entry_fe_service_849.cpp`: the four cell
  definitions are gone; the ownership comment now names them.
- `849-view-route-direction/native-fixture.cpp.in`: the four cells are
  fixture-owned next to the other canonical externs.
- `1011-track-segment-eax/entry_fe_service_1011.cpp`: same removal and comment.
- `1011-track-segment-eax/native-fixture.cpp.in`: same fixture ownership.
- `entry_fe_service_{835,849,1011}.hpp` were already `extern` for these cells,
  so no header change was needed.

All edited files are UTF-8 without BOM and LF.

## Proofs

New attempts only; older attempts are preserved.

- Run849 native attempt `006`: PASS at `/Od` and `/O2`, marker
  `entry_fe_service_835_original_x86_vs_cpp=PASS`, 2/2 mutations detected.
  Receipt: `local/experiments/v2-view-route-direction-849/006/receipt.json`.
- Run1011 native attempt `007`: PASS at `/Od` and `/O2`, same marker, 6/6
  mutations detected. Receipt:
  `local/experiments/v2-track-segment-eax-1011/007/receipt.json`.

Run835 was not edited; its attempt `015` stays authoritative.

## Paired grouped build

`local/builds/v2/a1561`, Release, target `porsche_original_game_link`, log
`local/experiments/tmp-canonicalize/build-1561.log`.

Against `build-1536.log` (the pre-policy baseline):

- `LNK4006` 80 -> 60; `LNK2005` 33 -> 18.
- Distinct same-VA duplicate symbols 59 -> 44.
- Frontier unchanged: 474 unresolved names / 581 references; the unresolved
  name sets are identical (0 closed, 0 new).

Against `build-1560.log` (the previous batch): `LNK4006` 68 -> 60,
`LNK2005` 22 -> 18, distinct VAs 48 -> 44, no new warning. The removed rows are
exactly the four cells: two `LNK4006` each (835 and 1011 vs 849) and one
`LNK2005` each (1011 vs 835).

## Remaining

44 distinct same-VA duplicates remain, dominated by the sixteen duplicated
`entry_fe_service` functions (`0042bcb0`, `00461370`, `004618b0`, `00463260`,
`00465790`, `0046db70`, `00473240`, `00473420`, `00474060`, `004816f0`,
`004817d0`, `00484450`, `00484500`, `00484630`, `0048a060`, `00532910`,
`0056e8d1`), the audio mixer cluster (`00596cd0`, `00598230`, `00598460`,
`0059a3d0`, `0059b8a0`, `0059b8d0`, `0059b910`, `0059b960`, `0059b9a0`,
`0059c1b0`, `006b00c0`, `006b04c0`, `006b16a0`, `006b16bc`, `006b1704`,
`006b17d8`, `005b26b0`), the shared proof fixtures (`005327e0`, `005327f0`,
`005561d0`, `005a0f98`, `005b23f0`), and single pairs `004058a0`, `00414db0`,
`004690f0`, `00606ae0`, `006a3b38`.
