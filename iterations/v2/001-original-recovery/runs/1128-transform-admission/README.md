# Run1128: transform dispatch admission

Grouped shared build and audit of the `0055a930` transform dispatch (Run986) and its 23 kernel TUs (Runs1109-1132) on top of [Run1068](../1068-closure-admission/README.md). Baseline: Run1068 had **649 compiled sources, 26 unresolved names / 28 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1068 chain and adds the dispatcher, every proved kernel and [transform_data_1128.cpp](transform_data_1128.cpp), which owns the transform data cells with types taken from the linker's mangled suffixes and values from the original PE where file-backed (`transform_zero_reciprocal` = 10000.0f, `transform_one` = 0x3f800000, projection constants 319.5/239.5/1.0001/4e-5, ...), otherwise loader-zero. `const` cells are defined `extern` so they keep external linkage.

## Build result

Attempt 011: **675 compiled sources**, zero compiler errors, zero other linker errors, no executable.

- **1 name closed:** `?transform_vector_dispatch_0055a930@porsche@@YAIIHPBMPAM@Z`.
- **0 new names.**
- Frontier 26/28 -> **25 unresolved names / 27 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **17,256 native cases** (24 batches), **502 mutations**, 675 game sources, 1,611 source pins, and the recorded 25/27 frontier.

## Notes

The eight `005b*` dispatch entries are internal labels of the single `005b0fce` function and are modelled as `&transform_primary_kernel_005b0fce + offset` (Run986 attempt 006). The matrix cache cells `006a6510`/`006a6520` are 16-byte aligned inline buffers (read with `movaps`), and `006a3b38` has one canonical owner, `const void* transform_matrix_006a3b38`.

This is not a successful link or game acceptance. Startup, rendering and gameplay remain unverified.
