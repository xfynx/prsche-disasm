# Run1690: startup layer batch 2 (Runs1677-1685)

Chains Run1681 and adds the eight proved bodies from Runs1677-1680 and 1682-1685 (8 headers, 8 sources).

## Measurement against Run1678

`local/builds/v2/a1690`, Release `porsche_original_game_link`, log `build-1690.log` (paired measurement `measurement-1690.json`):

- compile errors: 0
- closed names: 8 (exactly the eight added bodies), newly listed: 50
- unresolved names: 514 -> **556**, references: 572 -> **642**
- duplicates: `LNK4006` 146, `LNK2005` 125 (unchanged)

The 50 new names are the callees and data cells the eight bodies expose (wavefront equilibrium).
