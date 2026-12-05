# Run943: vertex slots

Recovers two vtable-family methods from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `0045f470..0045f5ee` (383B, `RET 0x30`) and `0045f870..0045f9d3` (356B, `RET 0x18`). [Source](sky_vertex_slots_943.cpp), [declarations](sky_vertex_slots_943.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- Both are `__fastcall` with `ECX=self` and unused `EDX`; stack arguments are cleaned by the callee. `0045f470` calls `0045f870` directly, then two array allocations, then Run942's `0045f9e0`. `0045f870` calls the canonical Run913 trig leaves eight times.
- The registry and `body_ranges` have no owner or overlap. Reused owners: Run221 `_DAT_005b24a8`, Run931 `005b3f38`. New readonly storage: 4 bytes at `005b3f4c` (`0xbb360b61`, the same value as Run931's `005b3f3c` but a distinct original address).

## Recovered behavior

- `0045f470` initializes the object from its arguments (fields `+0x10..+0x6c`, vptr `005b3f44`), runs `0045f870`, allocates the grid and column arrays, fills them from the receiver fields, and calls the mesh builder.
- `0045f870` computes eight scaled products of receiver fields through the trig leaves and stores them at `+0x50..+0x84`.

Literal transcriptions: 240 instructions total; only the call targets and the absolute data operands are relocated.

## Native proof

Attempt021 (authoritative) PASS: **64 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios for each method, two x87 control words) and **4 material controls**. Whole 64 KiB arena and ordered endpoint calls agree; a 32-bit register is preserved. Receipt: `local/experiments/v2-sky-vertex-slots-943/021/receipt.json`; audit PASS (162 input / 113 output pins).

Preserved attempts 001-020 contain the fixture corrections: call offsets relative to the opcode, canonical constant bindings, invoker restructure (a helper's frame was corrupted by capture asm), bounded argument scenarios (large counts or raw float bit patterns as counts crashed the original), and controls that were immaterial or crashed until replaced. Attempts 012 and 020 were PASS before cleanup and control replacement respectively.

## Boundaries

Object fields and arrays are arbitrary bounded fixture state; allocation is a controlled endpoint; the tail is Run942's accepted body. The `005b3f44`-family vtables are transported as tokens, and the whole `0045f790` entry remains an index supplement. No registry, CMake or shared-build change.
