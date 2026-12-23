# Run1564 canonical mixer functions (sixth batch)

Sixth batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`, `bee46bd8`,
`54c45210`, `a28f1e56`). This is the first batch of duplicate **functions**
rather than data cells. This run only chains Run1563; the edits are in the
losing run (Run512) itself.

## Chosen owners

Four of the ten audio-mixer functions that the 486 and 512 TUs both define:

| VA | Bytes | Canonical owner | Redundant spelling | Evidence |
|---|---|---|---|---|
| `00598460` | 101 | Run486 `audio_mixer_select_kernels_00598460` | Run512 | See below |
| `0059a3d0` | 12 | Run486 `audio_mixer_initialize_output_0059a3d0` | Run512 | See below |
| `0059b8a0` | 41 | Run486 `audio_mixer_register_adpcm_0059b8a0` | Run512 | See below |
| `0059b960` | 61 | Run486 `audio_mixer_register_pcm16_0059b960` | Run512 | See below |

Per-VA evidence, in order:

- **Definers.** A source scan of every `runs/*/*.cpp` finds exactly two
  definitions of each name: Run486's `audio_mixer_configuration_486.cpp` and
  Run512's same-named TU. Every other mention is a call or a declaration
  (`audio_directsound_initialize_462.cpp` calls `00598230`; `1290`, `1283` and
  `1516` call `00596cd0`/`0059a3d0`), never a definition.
- **First definition.** Run486 is the original packet and first definition of
  these bodies; Run512's README (line 14) calls its TU a "same-named
  placement-only clone; do not link both" written for the `006b04c0` array.
- **No later correction.** The two TUs' function bodies and declarations are
  byte-identical (`Compare-Object` over the two `.cpp` files reports only the
  ownership comments and the `.nibl$a` data lines; the two headers are
  byte-identical). The consumers' declarations agree with Run486's header
  (`1290` and `1283` declare the same `__cdecl` signatures, `462` the same
  `00598230`). So no later run ABI-corrected or widened any of these four, and
  the first definition stays canonical.
- **Placement does not decide functions.** The `.nibl$a` argument that gave
  Run512 `006b04c0` is a data-section property; these four functions have no
  section annotation in either TU.

Run512's proof of the four bodies is preserved by renaming, not by deleting the
code: the renamed `_proof` copies are still compiled at `/Od` and `/O2` and are
still compared against the original x86 in the same cases.

## Edits

- `512-audio-nibble-decoders/audio_mixer_configuration_486.cpp`: the four
  definitions are renamed to `..._00598460_proof`, `..._0059a3d0_proof`,
  `..._0059b8a0_proof` and `..._0059b960_proof`; an ownership comment names
  Run486; the four calls inside `00598230` use the `_proof` copies.
- `512-audio-nibble-decoders/native-fixture.cpp.in`: the four `_proof` functions
  are declared, and cases 1/3/4/6 bind to them so the harness exercises this
  TU's bodies.

No header, CMake input or Run486 source was changed. Both edited files are UTF-8
without BOM and LF.

## Proofs

New attempt only; older attempts are preserved.

- Run512 native attempt `006`: PASS at `/Od` and `/O2`, marker
  `audio_nibble_decoders_original_x86_vs_cpp=PASS`, all 14 configured
  mutations detected. Receipt:
  `local/experiments/v2-audio-nibble-decoders-512/006/receipt.json`.

Run486 was not edited; its attempt `005` stays authoritative.

## Paired grouped build

`local/builds/v2/a1564`, Release, target `porsche_original_game_link`, log
`local/experiments/tmp-canonicalize/build-1564.log`.

Against `build-1536.log` (the pre-policy baseline):

- `LNK4006` 80 -> 48; `LNK2005` 33 -> 24.
- Distinct same-VA duplicate symbols 59 -> 32.
- Frontier unchanged: 474 unresolved names / 581 references; the unresolved
  name sets are identical (0 closed, 0 new).

Against `build-1563.log` (the previous batch): `LNK4006` 52 -> 48, `LNK2005`
28 -> 24, distinct VAs 36 -> 32, frontier identical. Exactly the four expected
`LNK4006` and the four expected `LNK2005` rows disappeared and no duplicate row
was added.

## Remaining

32 distinct same-VA duplicates remain: the audio-mixer cluster (`00596cd0`,
`00598230`, `0059b8d0`, `0059b910`, `0059b9a0`, `0059c1b0`), the seventeen
duplicated `entry_fe_service` functions (`0042bcb0`, `00461370`, `004618b0`,
`00463260`, `00465790`, `0046db70`, `00473240`, `00473420`, `00474060`,
`004816f0`, `004817d0`, `00484450`, `00484500`, `00484630`, `0048a060`,
`00532910`, `0056e8d1`), the shared proof fixtures (`005327e0`, `005327f0`,
`005561d0`, `005a0f98`, `005b23f0`), and single pairs `004058a0`, `00414db0`,
`004690f0`, `006a3b38`.
