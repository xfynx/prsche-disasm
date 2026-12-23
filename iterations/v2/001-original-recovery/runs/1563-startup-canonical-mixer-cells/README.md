# Run1563 canonical mixer/startup data owners (fifth batch)

Fifth batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`, `bee46bd8`,
`54c45210`). This run only chains Run1562; the edits are in the losing runs
themselves.

## Chosen owners

Four cells with the smallest blast radius: three from the 486/512 audio-mixer
pair and one startup storage word whose only link conflict is between two TUs.

| VA | Bytes | Canonical owner | Redundant definition(s) | Evidence |
|---|---|---|---|---|
| `006b16bc` | 60 | Run486 `audio_mixer_constructors_006b16bc[15]` | Run512 | Run486 is the original packet and first definition: its README records the `006b16bc/006b1704` constructor/size tables (120B) and its accepted native attempt `004` is frozen. Run512's README calls its `audio_mixer_configuration_486.cpp` a "placement-only clone" of Run486's and says to replace Run486's TU with it only because of the `006b04c0` section; for this cell (no section annotation) Run486's copy is the canonical one. Both initializers are the identical `{}`. Runs1319/1516 spell the same VA `audio_voice_create_table_006b16bc` in proof-only native fixtures (never linked); Run1537's `/alternatename` maps that spelling to the canonical symbol. |
| `006b04c0` | 832 | Run512 `audio_mixer_nibble_lookup_006b04c0[208]` | Run486 | Decided on placement evidence: Run512 defines it with `#pragma section(".nibl$a",read,write)` and `__declspec(allocate(".nibl$a"))`, matching the original 832B `.nibl$a` followed by the 192B `.nibl$b` tail (`audio_nibble_read_tail_006b0800`, pinned by `layout-feasibility.json` and `physical-views.json` and checked by the `canonical832 adjacency` gates). Run486's copy is unplaced, so keeping it would move the table out of its original section. Both initializers/arrays are the identical zero-initialized `[208]`; Run1562's README already recorded this as the only difference between the two TUs. |
| `005b26b0` | 4 | Run486 `audio_mixer_pcm8_scale_005b26b0` | Run512 | Run486 is the original packet and first definition; its README records the readonly scale `005b26b0` (4B, raw `00008043`). Both copies are the identical `const float ...=256.0f`. |
| `00606ae0` | 4 | Run1013 `startup_autobahn_mode_00606ae0` | Run976 | Run1013's TU says "Split from Run976; do not admit the old monolithic TU alongside this storage owner" and its README calls it "a single production owner for Run1007 ... Do not combine with the old unsplit definition". Run976's copy is that old unsplit definition (its header already declares the cell `extern`). Both initializers are `=0u`; the original region is loader-zero. |

The original SHA-256 for the audio copies is the same cluster body set pinned in
each `native-config*.json` (`ddd748fd...d3799ff39`); the four cells are
zero-initialized (or the identical `256.0f`) in every copy, so keeping one
definition cannot change values.

## Edits

- `486-audio-mixer-configuration/audio_mixer_configuration_486.cpp`: the
  `006b04c0` definition is gone (Run512 owns it); an ownership comment names it.
- `486-audio-mixer-configuration/native-fixture.cpp.in`: the `006b04c0` cell is
  fixture-owned so the Run486 proof stays self-contained.
- `512-audio-nibble-decoders/audio_mixer_configuration_486.cpp`: the
  `006b16bc` and `005b26b0` definitions are gone; the ownership comment now
  names them; the `.nibl$a` `006b04c0` definition is retained as canonical.
- `512-audio-nibble-decoders/native-fixture.cpp.in`: `006b16bc` and `005b26b0`
  are fixture-owned next to the cells already owned there.
- `976-startup-sim-frontier/startup_sim_frontier_976.cpp`: the `00606ae0`
  definition is gone; an ownership comment names Run1013.
- `976-startup-sim-frontier/native-fixture.cpp.in`: the `00606ae0` cell is
  fixture-owned for the Run976 proof.

The shared headers (`audio_mixer_configuration_486.hpp`,
`startup_sim_frontier_976.hpp`) were already `extern` for these cells, so no
header change was needed. All edited files are UTF-8 without BOM and LF.

## Proofs

New attempts only; older attempts are preserved.

- Run486 native attempt `005`: PASS at `/Od` and `/O2`, marker
  `audio_mixer_configuration_original_x86_vs_cpp=PASS`, all 11 configured
  mutations detected. Receipt:
  `local/experiments/v2-audio-mixer-configuration-486/005/receipt.json`.
- Run512 native attempt `005`: PASS at `/Od` and `/O2`, marker
  `audio_nibble_decoders_original_x86_vs_cpp=PASS`, all 14 configured
  mutations detected. Receipt:
  `local/experiments/v2-audio-nibble-decoders-512/005/receipt.json`.
- Run976 native attempt `002`: PASS at `/Od` and `/O2`, marker `PASS cases=38`,
  all 10 configured mutations detected. Receipt:
  `local/experiments/v2-startup-sim-frontier-976/002/receipt.json`.

Run1013 was not edited; its attempt `001` stays authoritative.

## Paired grouped build

`local/builds/v2/a1563`, Release, target `porsche_original_game_link`, log
`local/experiments/tmp-canonicalize/build-1563.log`.

Against `build-1536.log` (the pre-policy baseline):

- `LNK4006` 80 -> 52; `LNK2005` 33 -> 28.
- Distinct same-VA duplicate symbols 59 -> 36.
- Frontier unchanged: 474 unresolved names / 581 references; the unresolved
  name sets are identical (0 closed, 0 new).

Against `build-1562.log` (the previous batch): `LNK4006` 56 -> 52, distinct VAs
40 -> 36, frontier identical. `LNK2005` rises 18 -> 28: pulling Run512's object
into the game-entry link to provide `006b04c0` exposes the ten audio-mixer
functions that the 486 and 512 TUs both still define (they were already
`LNK4006` duplicates in the bridges project, and they remain in the 36-VA list).
No new duplicate VA and no new unresolved name was introduced. The next audio
step is to canonicalize those ten functions.

## Remaining

36 distinct same-VA duplicates remain: the sixteen duplicated
`entry_fe_service` functions (`0042bcb0`, `00461370`, `004618b0`, `00463260`,
`00465790`, `0046db70`, `00473240`, `00473420`, `00474060`, `004816f0`,
`004817d0`, `00484450`, `00484500`, `00484630`, `0048a060`, `00532910`,
`0056e8d1`), the audio mixer cluster (`00596cd0`, `00598230`, `00598460`,
`0059a3d0`, `0059b8a0`, `0059b8d0`, `0059b910`, `0059b960`, `0059b9a0`,
`0059c1b0`), the shared proof fixtures (`005327e0`, `005327f0`, `005561d0`,
`005a0f98`, `005b23f0`), and single pairs `004058a0`, `00414db0`, `004690f0`,
`006a3b38`.
