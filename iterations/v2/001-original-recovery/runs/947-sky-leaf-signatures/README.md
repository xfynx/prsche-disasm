# Run947: sky leaf signatures

Re-proves Run936's four leaves with their **original mangled signatures** so the shared linker can bind them: `0045fae0` returns `unsigned int`, `00460c60` returns `unsigned int` and takes `unsigned int`, `00460d40` returns `void`, and `0045e640` takes a `void*` first argument. [Source](sky_leaves_signatures_947.cpp), [declarations](sky_leaves_signatures_947.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py). Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

## Why

Run946 exposed 17 sky providers on the linker frontier. The mangled names in the linker diagnostics (`?sky_vertex_parse_word_0045fae0@porsche@@YIIPAX0@Z`, `?sky_grid_slot_00460d40@porsche@@YIXPAX0I@Z`, `?sky_block_construct_0045e640@porsche@@YIPAXPAX00I@Z`, ...) encode the original C++ declaration types, which differ from the earlier convenience declarations.

## Native proof

Attempt014 (authoritative) PASS: **256 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios x 4 operations x 4 x87 modes) and **7 material controls**. Whole 32 KiB arena, returned values and ordered calls agree. Receipt: `local/experiments/v2-sky-leaf-signatures-947/014/receipt.json`; audit PASS (157 input / 113 output pins).

Attempts 001-013 are preserved: type/cast fixes in the fixture (unsigned return capture, pointer-to-integer argument), a stale include directory, one control that became immaterial under the corrected types (`grid-limit`, removed rather than claimed).

## Boundaries

Same bounded fixture domain as Run936; child calls remain controlled canonical endpoints. No registry, CMake or shared-build change. Run936 stays frozen and unchanged.
