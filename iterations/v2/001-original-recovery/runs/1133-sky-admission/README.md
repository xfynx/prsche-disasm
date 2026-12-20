# Run1133: sky boundary admission

Grouped shared build and audit of the `00414f80` sky boundary (Runs959/975) and 23 sky child/callee packets on top of [Run1128](../1128-transform-admission/README.md). Baseline: Run1128 had **675 compiled sources, 25 unresolved names / 27 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1128 chain and adds the sky TUs. [sky_data_1133.cpp](sky_data_1133.cpp) owns the sky data cells with types taken from the linker's mangled suffixes and values from the original PE where file-backed and scalar.

## Build result

Attempt 013: **700 compiled sources**, zero compiler errors, zero other linker errors, no executable.

- **1 name closed:** `?application_sim_boundary_00414f80@porsche@@YAXXZ`.
- **0 new names.**
- Frontier 25/27 -> **24 unresolved names / 26 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **21,384 native cases** (24 batches), **652 mutations**, 700 game sources, 1,661 source pins, and the recorded 24/26 frontier.

## Notes

The reconciliation was measured at every step (58 -> 57 -> 31 -> 29 -> 24 names). Real ABI corrections found on the way: `004478f0` and `0044a690` are `__fastcall` receivers (ECX), not `__cdecl()`; `0040aaa0` takes a pointer; `006a6510`/`006a6520` are 16-byte aligned inline buffers; `const` data needs `extern` to keep external linkage. Stale native receipts (Run959 after its alignment, Run975 after that) were re-proved rather than reused.

This is not a successful link or game acceptance. Startup, rendering and gameplay remain unverified.
