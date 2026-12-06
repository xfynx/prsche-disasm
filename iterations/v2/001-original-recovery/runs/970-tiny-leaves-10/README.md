# Run970: tiny leaves 10

Recovers eight leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `004f9720` (field clear), `00528cb0` (swap old/new at `+0x120`), `00557400`/`00589280` (bit-count loops), `005a5449` (field init), `00443670`/`004436a0` (indexed byte/float stores through `+0x2d4`/`+0x2d8`) and `0048c640` (byte+dword store). [Source](tiny_leaves_10_970.cpp), [declarations](tiny_leaves_10_970.hpp), [native configuration](native-config.json).

## Result

Attempt006 (authoritative) PASS: **256 original/C++ comparisons** (`/Od` and `/O2`, 8 operations x 8 scenarios x 2 x87 control words) and **9 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Preserved attempts 001-005: uninitialized lookup pointers (the original faults otherwise), non-unique mutation anchors, and one attempt that passed while the temporary fault handler was still present (re-proved clean in 006).

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
