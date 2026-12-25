# Canonical build entry point

The canonical working project is the flat single-project build in [game/README.md](../game/README.md) (`game/CMakeLists.txt`, `game/manifest.json`, `game/dinput.def`, `game/src/`, `game/proofs/`). Build it incrementally with `cmake -S game -B local/builds/v2/game -G "Visual Studio 17 2022" -A Win32` and `cmake --build local/builds/v2/game --config Release --target porsche_original_game_link`.

Do not create new iteration directories or nested per-run/consolidation CMake chains. The existing `iterations/v2/001-original-recovery/runs/` and `local/experiments/` receipts are the immutable proof archive; the [active plan](../iterations/v2/001-original-recovery/PLAN.md) and [status](../STATUS.md) track the measured frontier and archive links.

The paused Rust-related plans below are retained as historical design notes: [Rust iteration 012](../iterations/012-campaign-fidelity/PLAN.md), [planned iteration 013](planned-damage-used-cars.md), and [Audio and cockpit](planned-audio-cockpit.md).
