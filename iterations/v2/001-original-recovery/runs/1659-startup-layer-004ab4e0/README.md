# Run1659: startup layer 004ab4e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 205-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 205-byte body at `004ab4e0..004ab5ad`, the requested `?callee_004ab4e0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004ab4e0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 51 instructions, the body hash, 29 relocations (26 data operands and three calls) and the two exits at `004ab575` and `004ab5ac`.

## Recovered behavior

A frame-services suspend/restore switch. The gate `00657c94` returns early with its value when non-zero. Otherwise the byte flag `00656840` selects a path:

- **Teardown** (flag non-zero): calls `004af900(0,0)`, calls `004ad510`, walks the 73 eight-byte records at `00656180` and calls `00566340(first_word,0)` for each record whose first word is not `-1`, then saves `005d1744..50` into `00657ca4..b0`, zeroes `005d1744..50` and clears the flag.
- **Restore** (flag zero): copies `00657ca4..b0` back into `005d1744..50` and sets the flag.

Both paths return with a plain `ret`; EAX is the gate on the early exit and the last loaded word otherwise.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body never reads ECX or EDX and takes no stack arguments; both exits are plain `ret`. The request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004ab4e0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004ab4e0(void *,void *)`).

## State ownership

- Table `00656180`: **spelling alias recorded.** Canonical storage is `frame_services_records_00656180` (`std::array<std::uint32_t,146>`, `porsche/frame_services.hpp`). Inline asm rejects a class-type symbol, so the body binds a plain `std::uint32_t[146]` alias `data_00656180` of the same bytes; `006563c8` is its end (`+584`).
- Cells `005d1744..005d1750`: canonical storage is `frame_services_words_005d1740[5]`; bound here as exact 4-byte cells (indices 1..4) for direct addressing.
- Cells `00657c94`, `00657ca4..00657cb0`: canonical storage is the `application_state_006573e8` arena; bound here as exact 4-byte cells.
- Byte `00656840`: canonical name `sim_audio_byte_00656840` (Run981), bound as a byte.
- Callees `004af900`, `004ad510`, `00566340`: **canonical** `frame_services_boundary_*` declarations in `porsche/frame_services.hpp` (`__cdecl`, matching the observed caller cleanup).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004ab4e0-1659/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`gate-branch`, `flag-compare`, `record-stride`, `save-cell`, `flag-clear`, `zero-cell`). Four x87 control words cross 20 scenarios that cover the early gate, both flag paths, `-1` and non-`-1` records and varied cell values. Each case compares every cell, the byte flag, the whole record table, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: compile error. The canonical `std::array` symbol cannot be used in inline asm (C2613 in `<array>`); `00656180` was rebound as a plain `std::uint32_t[146]` alias.

## Admission

All three callees have canonical owners; `00656180` and `005d1744..50` are finer-grained aliases of existing owners rather than conflicts. No startup or gameplay acceptance.
