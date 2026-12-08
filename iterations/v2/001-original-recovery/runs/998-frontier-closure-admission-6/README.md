# Run998: frontier closure admission 6

Admits three verified Wave 4-5 closures on top of [Run993](../993-frontier-closure-admission-5/README.md):

1. **Sky effect B constructor & sky-level closure (`0` new externals)**: [Run908](../908-sky-level-destructor-family/README.md) + [Run909](../909-sky-level-update-slots/README.md) + [Run910](../910-sky-level-render-slots/README.md) + [Run915](../915-sky-view-visibility/README.md) + [Run994](../994-sky-effect-b-closure/README.md) (`sky_effect_b_ctor_994.cpp`, `sky_level_vtables_bridge_994.cpp`).
2. **Scene mapped-file stream closure (`0` new externals)**: [Run996](../996-startup-scene-leaves-closure/README.md) Group 1 (`scene_mapped_file_stream_996.cpp`, `scene_mapped_file_open_split_996.cpp`).
3. **Simulation boundaries & sim-audio closure (`+1` shared backend external)**: [Run981](../981-sim-boundaries-frontier/README.md) + [Run985](../985-sim-boundaries-closure/README.md) + [Run991](../991-sim-audio-leaves-closure/README.md) + [Run992](../992-sim-audio-queue-closure/README.md) + [Run997](../997-sim-audio-tail-closure/README.md).

`Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [build metadata](build-001.json), [validation](validation.json).

## Measured result

Configure attempt `001` (`9.71s`), build attempt `001` (`27.11s`): **579 compiled sources** (`566 -> 579`).

- **Closed (5 names / 5 references)**:
  - `?application_sim_boundary_004a8660@porsche@@YAXXZ` (`004a8660`)
  - `?application_sim_boundary_004af5c0@porsche@@YAXXZ` (`004af5c0`)
  - `?application_sim_boundary_004b0a20@porsche@@YAXXZ` (`004b0a20`)
  - `?scene_flare_effect_b_ctor_0045b5a0@porsche@@YIPAXPAX0000IE@Z` (`0045b5a0`)
  - `?scene_mapped_file_open_0059f8f0@porsche@@YIXPAX0PBDI@Z` (`0059f8f0`)
- **New (1 shared name / 1 reference)**:
  - `?audio_backend_voice_setup_00589fe0@porsche@@YAHIIIHHIIPBIPAIPBXI@Z` (`00589fe0`, `1,229B`)
- Frontier: `31/32 ->` **27 unresolved names / 28 references** (`26` kept + `1` new). Zero compile errors, zero `LNK2005` duplicate symbols, no executable.

## Boundaries

Compilation and frontier measurement only; native differential proofs for the admitted bodies remain in their respective accepted standalone runs (`908`, `909`, `910`, `915`, `981`, `985`, `991`, `992`, `994`, `996`, `997`). Standalone [Run995](../995-sky-effect-c-closure/README.md) (`0045bf80`, exposing `005b3eb8`'s 4 vtable slots) and Run996 Group 2 (`004058a0`, exposing `0040ca20`) remain ready on `main` for subsequent closure once their remaining callees are recovered. No startup, renderer, or gameplay acceptance.
