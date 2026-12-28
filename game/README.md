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

## Platform replacements (approved)

The following original subsystems are replaced rather than recompiled from
original platform code. Each replacement is documented here so the original
owners remain traceable.

- **Audio (3DNow! voice callbacks).** Original functions
  `audio_voice_callback_0059cd70` and `audio_voice_callback_0059d040`
  (3DNow! bodies, deferred on this host) plus `audio_voice_stream_init_0059c080`
  are reached through the audio startup path `005616xx`. They are currently
  bridged to the no-op stub `_porsche_link_stub` in
  `game/src/link_stub_00000000.cpp` (aliased via `/alternatename` in
  `CMakeLists.txt`) so the link succeeds. The approved replacement backend is
  OpenAL/FAudio (see `porsche_platform_win32` and the audio entries in
  `docs/planned-audio-cockpit.md`); a native OpenAL/FAudio implementation of
  these callbacks is the next step, replacing the stubs in
  `game/src/link_stub_00000000.cpp`.
- **Audio device (interim).** `game/src/host_audio_platform.cpp` replaces the
  platform adapter (runs/443 `platform_audio_443.cpp`) and reports
  `DSERR_NODRIVER`, so the recovered probe chain
  (`audio_probe_capabilities_0058e650` -> `application_audio_backend_initialize_0058a4f0`
  -> `application_audio_query_config_00565680` ->
  `application_audio_probe_initialize_004a66b0`) takes its original
  no-audio-device path: no mixer thread over the deferred 3DNow!/codec chain,
  the game runs silent exactly as the original does without a sound driver.
  Restore the real adapter when the OpenAL/FAudio backend lands.
- **Graphics.** D3D8 -> DXVK/d8vk. Runtime uses the original THRASH driver
  DLLs (`local/game/Drivers/*`); `opengl1z.dll` is verified working.
- **Input.** -> SDL.
- **Video.** Bink -> FFmpeg.

## Host platform layer (`game/src`)

The executable's host entry (runs/102 `host-entry.cpp`) reproduces the
original `mainCRTStartup` (005a2d1a) order with recovered providers and the
host shims below, all called before `win_main_004b6710`:

- `host_crt_environment.cpp` — builds `crt_environ_006afcc8` from the process
  environment (the original setenvp step, 005a91bf, still unrecovered) so the
  recovered CRT `getenv` works; `THRASH_DRIVERNAME` is the original override
  the render library reads.
- `host_registry_hkcu.cpp` — binds the render settings registry API
  (`render_registry_bind_api`, the code's own seam) to an HKCU mirror of the
  original HKLM key path, so the game creates/reads its own settings
  (`Thrash Driver`, `Thrash Resolution`, ...) without elevation.
- `host_transport_relocation.cpp` — rewrites the original-VA function pointer
  slots in the file-backed network transport descriptor tables
  (005df6b0/005df710) to host bindings; absent transports (IPX on any modern
  Windows) report probe failure, matching original behavior on such machines.
- `host_render_callbacks.cpp` — host bodies for the unrecovered THRASH hooks
  registered by 005759f0: the setstate(0x27) hook (original 00575a20) and the
  THRASH_window replacement (original 00575980), reproduced from the original
  bytes against recovered providers.
- `host_render_surface_ops.cpp` — fills the zeroed slots of the render
  service tables (005dec18/005dfb60): slot 0 is the exact translation of
  original 0053cb10 (surface record allocation); slot 1 reports upload
  failure (original status convention) until the 0053cb40 pixel-conversion
  cluster (0053cd50/0053cdf0/0053cbc0) is recovered.
- `audio_openal_3dnow.cpp`, `link_stub_00000000.cpp` — no-op stubs for the
  deferred audio bodies and the remaining linker frontier names
  (`/alternatename` aliases in `CMakeLists.txt`).

## Running the linked executable

The exe runs from a directory with the original game assets. A working
sandbox lives at `local/builds/v2/game/runtest/` (junctions to
`local/game` asset folders plus the root files). Launch:

```powershell
$env:THRASH_DRIVERNAME = "<sandbox>\Drivers\opengl1\opengl1z.dll"
Start-Process "<sandbox>\porsche_original_game_link.exe" -WorkingDirectory "<sandbox>"
```

Verified behavior (2026-12-28): boots through the recovered startup (CRT,
heap, file system reading `install.txt`/`fe.txt`, network probe, silent
audio path, OpenGL THRASH driver, 640x480 game window), runs the main loop
without access violations (a 10-minute cdb session logged zero), and shows
the original blue clear color. The opengl1z driver shows one non-fatal
`Change: Bad display mode` notice (its own 1999 resolution switch) that can
be dismissed; the game continues. Front-end menus do not draw yet:
`application_main_front_end_display` and the texture upload cluster remain
recovery work.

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
