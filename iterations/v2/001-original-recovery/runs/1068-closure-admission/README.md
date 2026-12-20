# Run1068: closure admission

Grouped shared build and audit of the complete `004690f0` cluster (36 new TUs from Runs1038-1079) on top of [Run1051](../1051-closure-batch-link/README.md). Baseline: Run1051 had **612 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1051 chain and adds every proved packet of the closure, plus [closure_data_1068.cpp](closure_data_1068.cpp) which owns the exit-callback slot `006bd97c` (loader-zero), the two-entry table `00613e04`, and the read-only heap pointer `005e4fe8` initialized to `&application_heap_contexts` (its original .data value is `005e3e18`; every consumer only reads it, and a canonical field view is still outstanding).

## Build result

Attempt 008: **649 compiled sources** (`612 + 37`), zero compiler errors, zero other linker errors, no executable.

- **1 name closed:** `?application_sim_boundary_004690f0@porsche@@YAXXZ`.
- **0 new names.**
- Frontier 27/29 -> **26 unresolved names / 28 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **13,494 native cases** (36 batches), **352 mutations**, 649 game sources, 1,560 source pins, and the recorded 26/28 frontier.

The path to this admission was a measured reconciliation rather than new guessing: the grouped build was re-measured after each fix (38 -> 37 -> 31 -> 28 -> 27 -> 26 names), each reduction backed by a re-proved packet whose referencing declaration was aligned to its proved provider.

This is not a successful link or game acceptance. Startup, rendering and gameplay remain unverified.
