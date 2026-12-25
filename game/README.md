# Canonical consolidated game build

`game/` is the single working project for the recovered Porsche game. Use this
tree instead of creating new iteration directories or nested per-run CMake
chains.

## Files

- `CMakeLists.txt` — flat, canonical target graph for the Win32 game:
  `porsche_platform_win32`, `porsche_recovered_links`, `porsche_window_links`,
  `win32_window_bindings`, `porsche_original`, `porsche_game_entry_bridges`
  and `porsche_original_game_link`.
- `manifest.json` — generated inventory of every target/source and the
  original proof archive location; use it to trace a source back to its run.
- `dinput.def` — `DirectInputCreateA` import definition used to generate
  `original-dinput.lib` during configure.
- `src/` — place new accepted production source/header files here when they
  are not already in the archive. Register them in `CMakeLists.txt` (or a
  small `sources-*.cmake` included by it).
- `proofs/` — future per-body native proof artifacts, in the same layout as
  the old `runs/<run>/` packet (body, owner header, fixture, config,
  relocation table, scope evidence, README).

## Build

```powershell
& "local\tools\cmake-4.4.3-windows-x86_64\bin\cmake.exe" -S game -B local\builds\v2\game -G "Visual Studio 17 2022" -A Win32
& "local\tools\cmake-4.4.3-windows-x86_64\bin\cmake.exe" --build local\builds\v2\game --config Release --target porsche_original_game_link
```

The build is incremental: keep using `local/builds/v2/game` for later changes.
The linked executable path is `local/builds/v2/game/bin/Release/porsche_original_game_link.exe`.

## Working rule

- Do **not** create new iteration directories or new consolidation-run
  CMake chains (`RunNNNN-.../CMakeLists.txt` including a previous run).
- The existing
  `iterations/v2/001-original-recovery/runs/` and `local/experiments/`
  receipts/attempts are an **immutable proof archive**. Keep them as
  provenance; do not rely on them as the build graph.
- For a new recovered body: prove it with `/Od` and `/O2` native comparisons
  and material mutations under `game/proofs/<run>/` (or preserve an existing
  proof packet in the archive), then register the production TU with
  `py -3 scripts/research/integrate-game-proofs.py game/proofs/<run>` (or
  copy it to `game/src/` and add it to the target manually). `gen-body.py`
  defaults to `game/proofs/<run>/`; legacy packets remain in the archive.
- Data/alias/ABI fixes are applied directly to the canonical source and
  `game/CMakeLists.txt`; no new data-pass/run chain is needed.
- One owner per original VA must still be preserved. Never introduce duplicate
  symbols; record owner/ABI conflicts in the packet README and resolve them in
  the canonical manifest rather than by adding a new chain layer.
- `local/game` remains read-only. Snapshots `001` through `011` and immutable
  proofs remain unchanged.
