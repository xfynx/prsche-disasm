# Run954: texture table type

Re-proves the Run947 leaf TU with the **correct two-entry type** for `005b3ef4`. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_texture_table_type_954.cpp), [declarations](sky_texture_table_type_954.hpp), [native configuration](native-config.json).

## Why

The raw 24 bytes at `005b3ef4` are two pointer slots (`0045e660`, `005258a0`) followed by separately owned data (binary32 127.5, binary32 0.8, a string pointer) and then table `005b3f08`. The frozen Run936/947 packets declare `[6]`, which is not the original type and prevented a real definition from binding.

## Proof

Attempt005 (authoritative) PASS: **256 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios x 4 operations x 4 x87 modes) and the same **7 material controls** as Run947. Whole 32 KiB arena, returned values and ordered calls agree. Receipt: `local/experiments/v2-sky-texture-table-type-954/005/receipt.json`.

Preserved attempts 001-004: fixture include/closure corrections.

## Boundaries

Same bounded fixture domain as Runs936/947; Run947 stays frozen and unchanged.
