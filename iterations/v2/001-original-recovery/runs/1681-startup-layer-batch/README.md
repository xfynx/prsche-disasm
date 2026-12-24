# Run1681: startup layer batch (Runs1601-1676)

Chains Run1600 and adds all 71 `startup_layer_*` packets from Runs1601-1676 (71 headers, 71 sources).

## Measurement against Run1600

`local/builds/v2/a1678`, Release `porsche_original_game_link`, log `local/experiments/v2-startup-admission-1188/build-1678.log` (paired measurement `measurement-1678.json`):

- compile errors: 0
- closed names: 173, newly listed: 338
- unresolved names: 349 -> **514**, references: 363 -> **572**
- duplicates: `LNK4006` 146, `LNK2005` 125 (unchanged from Run1600)

The frontier grew because the 71 newly admitted bodies expose their callees and data cells (wavefront equilibrium). This is expected and the unprovided set is re-derived from this log.
