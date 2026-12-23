# Run1562 canonical audio-mixer data owners (fourth batch)

Fourth batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`, `bee46bd8`).
This run only chains Run1561; the edits are in the losing run (Run512) itself.

## Chosen owners

Four `audio_mixer_configuration_486.cpp` cells duplicated by Run486 and Run512,
chosen for the smallest blast radius. All four have byte-identical definitions
in both TUs (the only difference between the two TUs is the `.nibl$a` placement
of `006b04c0`, which is deliberately not touched here).

| VA | Bytes | Canonical owner | Redundant definition | Evidence |
|---|---|---|---|---|
| `006b16a0` | 4 | Run486 `audio_mixer_rate_006b16a0` | Run512 | Run486 is the original packet and first definition: its README records `rate006b16a0(4B)` and its accepted native attempt `004` is frozen. Run512's README calls its TU a "placement-only clone" of Run486's; its initializers are the identical `0u`. No TU outside the 486/512 pair references this cell. |
| `006b00c0` | 1,024 | Run486 `audio_mixer_pcm8_lookup_006b00c0[256]` | Run512 | same; both copies are the identical zero-initialized `[256]` array. |
| `006b1704` | 60 | Run486 `audio_mixer_object_sizes_006b1704[15]` | Run512 | same; both copies are the identical zero-initialized `[15]` array. |
| `006b17d8` | 4 | Run486 `audio_mixer_decode_s16_006b17d8` | Run512 | same; both copies are the identical `0u` scalar. |

The original SHA-256 for all copies is the same cluster body set pinned in each
`native-config.json` (`ddd748fd...d3799ff39`), and the four cells are
zero-initialized in every copy, so keeping Run486's definitions cannot change
values.

## Edits

- `512-audio-nibble-decoders/audio_mixer_configuration_486.cpp`: the four cell
  definitions are gone; the ownership comment now names them.
- `512-audio-nibble-decoders/native-fixture.cpp.in`: the four cells are
  fixture-owned next to the endpoint namespace.
- `audio_mixer_configuration_486.hpp` (shared, byte-identical in both runs) was
  already `extern` for these cells, so no header change was needed.

All edited files are UTF-8 without BOM and LF.

## Proofs

New attempt only; older attempts are preserved.

- Run512 native attempt `004`: PASS at `/Od` and `/O2`, marker
  `audio_nibble_decoders_original_x86_vs_cpp=PASS`, all 14 configured
  mutations detected (including `initializer-fourteenth`, which still targets
  the retained `shift<13` loop). Receipt:
  `local/experiments/v2-audio-nibble-decoders-512/004/receipt.json`.

Run486 was not edited; its attempt `004` stays authoritative.

## Paired grouped build

`local/builds/v2/a1562`, Release, target `porsche_original_game_link`, log
`local/experiments/tmp-canonicalize/build-1562.log`.

Against `build-1536.log` (the pre-policy baseline):

- `LNK4006` 80 -> 56; `LNK2005` 33 -> 18.
- Distinct same-VA duplicate symbols 59 -> 40.
- Frontier unchanged: 474 unresolved names / 581 references; the unresolved
  name sets are identical (0 closed, 0 new).

Against `build-1561.log` (the previous batch): `LNK4006` 60 -> 56,
`LNK2005` 18 -> 18, distinct VAs 44 -> 40, no new warning. The removed rows are
exactly the four cells, one `LNK4006` each.

## Remaining

40 distinct same-VA duplicates remain, dominated by the sixteen duplicated
`entry_fe_service` functions (`0042bcb0`, `00461370`, `004618b0`, `00463260`,
`00465790`, `0046db70`, `00473240`, `00473420`, `00474060`, `004816f0`,
`004817d0`, `00484450`, `00484500`, `00484630`, `0048a060`, `00532910`,
`0056e8d1`), the audio mixer cluster (`00596cd0`, `00598230`, `00598460`,
`0059a3d0`, `0059b8a0`, `0059b8d0`, `0059b910`, `0059b960`, `0059b9a0`,
`0059c1b0`, `006b04c0`, `006b16bc`, `005b26b0`), the shared proof fixtures
(`005327e0`, `005327f0`, `005561d0`, `005a0f98`, `005b23f0`), and single pairs
`004058a0`, `00414db0`, `004690f0`, `00606ae0`, `006a3b38`.
