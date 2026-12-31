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
  (`Thrash Driver`, `Thrash Resolution`, ...) without elevation; currently
  also seeds the requested dimensions from the same resolution value until
  the original writer 00413cf0 is recovered.
- `source/platform/formatter_error_links.cpp` — host IAT compatibility for
  the legacy THRASH driver's display APIs. On this Win11 host, the ANSI APIs
  return empty mode data; wrappers call the W variants and translate
  `DEVMODE` so the driver sees the real display modes.
- `host_transport_relocation.cpp` — rewrites the original-VA function pointer
  slots in the file-backed network transport descriptor tables
  (005df6b0/005df710) to host bindings; absent transports (IPX on any modern
  Windows) report probe failure, matching original behavior on such machines.
- `host_render_callbacks.cpp` — host bodies for the unrecovered THRASH hooks
  registered by 005759f0: the setstate(0x27) hook (original 00575a20) and the
  THRASH_window replacement (original 00575980), reproduced from the original
  bytes against recovered providers.
- `host_render_surface_ops.cpp` — binds the recovered surface allocation
  (0053cb10) and upload body (0053cb40) into the render service tables
  (005dec18/005dfb60); the original upload/conversion cluster is implemented
  in `game/src/render_surface_upload.cpp`.
- `host_scene_pass_vtables.cpp` / `scene_pass_slots_005b3bf0.cpp` — host
  vtable address bridge for scene-pass tables and recovered 005b3bf0 family
  slots. Other pass-family slots still use host defaults; these are current
  runtime blockers, not accepted recovered implementations.
- The host entry selects original diagnostic mode 1 (OutputDebugString only)
  to avoid the original modal diagnostic deadlocking this unattended host;
  this does not treat the reported driver condition as fixed.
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

Verified behavior (2026-12-31): recovered startup and FE body 004b4da0 execute;
`install.txt`/`fe.txt` load through the original file system; the OpenGL
THRASH driver reaches fullscreen 640x480x16; texture uploads execute through
the recovered 0053cb40 cluster; and the process idles without modal
diagnostics or AV in bounded cdb runs. The current screenshot is still only
the blue clear color: the pass families beyond vtable 005b3bf0 retain host
default slots, so visible menus, text, navigation, setup and gameplay are NOT
accepted. See `docs/working-game-recovery-plan.md` and the active iteration
PLAN for the exact blockers and gates.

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
