# Run1565: canonicalize four more audio-mixer functions on Run486 owners

Chains Run1564 and contains no new source; it exists for the paired grouped measurement of the Run512 canonicalization batch.

## Changes

In `runs/512-audio-nibble-decoders/audio_mixer_configuration_486.cpp`, `0059b8d0`, `0059b910`, `0059b9a0` and `0059c1b0` were renamed to proof-only `_proof` copies (their call sites updated, including `decoder-fixture.inc`), because Run486 is the original packet and first definition of each. Run486 keeps the canonical definitions. Headers already declared them.

## Native proof

Run512 `native-config-mutations.json` attempt **010**: PASS at `/Od` and `/O2`, **14/14 mutations detected** (`local/experiments/v2-audio-nibble-decoders-512/010/receipt.json`). Attempt 009 (plain config, zero mutations) is preserved but not authoritative; attempts 001-008 are preserved as earlier work.

## Paired grouped build

`local/builds/v2/a1565`, Release `porsche_original_game_link` (`build-1565.log`), against `build-1536.log`:

- `LNK4006`: **80 -> 0** (every soft duplicate is now gone)
- `LNK2005`: 33 -> 20
- distinct same-VA duplicate symbols: 59 -> **20**
- frontier unchanged: **474 unresolved names / 581 references**, identical name sets (0 closed, 0 new)

The 20 remaining duplicates are the `entry_fe_service` cluster (`0042bcb0`, `00461370`, `004618b0`, `00463260`, `00465790`, `0046db70`, `00473240`, `00473420`, `00474060`, `004816f0`, `00484450`, `00484500`, `00484630`, `0048a060`, `00532910`, `0056e8d1`), audio-mixer `00596cd0`/`00598230`, and shared fixtures `005561d0`/`005a0f98`.
