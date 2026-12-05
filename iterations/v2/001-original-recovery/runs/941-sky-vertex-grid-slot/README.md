# Run941: vertex grid slot

Recovers two original bodies from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `0045f790..0045f86f` (**224B, missing from the automatic index**, supplemented in [original-index-supplement.json](original-index-supplement.json)) and `0045f630..0045f787` (344B). [Source](sky_vertex_grid_slot_941.cpp), [declarations](sky_vertex_grid_slot_941.hpp), [native configuration](native-config.json).

## Intake, ABI and ownership

- `0045f790`: `__fastcall`, `ECX=self`, three stack arguments, `RET 0xc`. It is the target of vtable cell `005b3f44` and calls `0045f630` directly.
- `0045f630`: `__fastcall`, `ECX=self`, two stack arguments, two `RET 8` exits.
- The 1,636-row registry and `body_ranges` have no owner or overlap for either range. No new storage; data owners reused: Run382 `rectangle_zero_005b23f8`, Run221 `_DAT_005b24a8`, Run468 `_DAT_005b2624`.

## Recovered behavior

- `0045f790` computes four scaled products from the receiver fields `+0x50..+0x80` into `+0x60/+0x64/+0x78/+0x84`, calls the grid method, then (when `+0x38` or `+0x39` is set) walks a `[+0x3c]^2` grid writing 8-byte vertex entries from `+0x04`, and finally calls the tail method `0045f9e0`.
- `0045f630` clamps the `+0x28/+0x2c` pair to `[-1, 1]` through the raw compare sequence, accumulates scaled velocities into `+0x30/+0x34` when the pair is inside the domain, and updates the ring index.

Literal transcriptions: all 189 instructions and 23 branch targets are original; only the two call targets and the data operands are relocated.

## Native proof

Attempt045 (authoritative) PASS: **44 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios for the grid method and 3 for the apply method, two x87 control words) and **8 material controls**. Whole 64 KiB arena and ordered calls agree; `EBX`/`EBP` and stack balance are checked, and register effects are covered by arena equality.

Preserved attempts 001-044 include several fixture-state corrections: unbounded loop fields (`+0x60`) and invalid stack-argument pointers crashed the original itself, which required valid arena pointers and small counts; the apply domain is bounded to three scenarios because a fourth reaches original code that requires live caller state. Controls that were provably immaterial in the bounded domain were removed rather than claimed as detected.

## Boundaries

Object fields and regions are arbitrary bounded fixture state. The tail method `0045f9e0` (246B) is a controlled endpoint. The unindexed entry is supplemented from raw bytes, not from the automatic inventory. No registry, CMake or shared-build change.
