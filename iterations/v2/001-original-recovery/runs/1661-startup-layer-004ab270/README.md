# Run1661: startup layer 004ab270

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 238-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 7 mutations detected.

One 238-byte body at `004ab270..004ab35e`, the requested `?callee_004ab270@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004ab270(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 64 instructions, the body hash, 27 relocations (18 data operands and nine direct calls) and the single exit at `004ab35d`.

## Recovered behavior

A frame/audio teardown that ignores its register arguments:

1. The gate `00657c94` returns early with its value.
2. It pumps `005366e0(0)` while `00566380(00656034)` reports the channel active.
3. It calls `004afd30()`, `005663c0(0)` and `004ae3c0(0)`.
4. It walks the 73 eight-byte records at `00656180`: for each live first word it calls `00565d60(word)` and marks both words `-1`.
5. It copies `00657ca0..b0` back into `005d1740..50`.
6. When `00656868` is non-zero it calls `00565cd0(0,0)` and clears `00656869`/`00656868`.
7. It pumps `005663c0(i)` for `i = 0..127`.

Plain `ret`, no stack arguments.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body never reads ECX or EDX and takes no stack arguments; the exit is a plain `ret`. The request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004ab270@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004ab270(void *,void *)`).

## State ownership

- `004ae3c0`, `00565cd0`: **canonical** `frame_services_boundary_004ae3c0` and `frame_services_boundary_00565cd0` (`porsche/frame_services.hpp`).
- `00566380`: **canonical registry name** `audio_channel_is_inactive_00566380` (no header).
- `00656180`: **spelling alias.** Canonical `frame_services_records_00656180` (`std::array`, rejected by inline asm) is bound as `std::uint32_t[146]`; `006563c8` is its end (`+584`).
- `005d1740..005d1750`, `00657c94`, `00657ca0..00657cb0`: canonical storage is `frame_services_words_005d1740[5]` and the `application_state_006573e8` arena; bound as exact 4-byte cells.
- `00656034`: canonical `sim_audio_word_00656034` (Run981).
- `00656868`/`00656869`: **owner conflict recorded.** `application_audio_init.hpp` declares plain `std::uint8_t` objects while `application_audio_lifecycle.hpp` and `frame_services.hpp` declare `std::uint8_t&` references. Bound as byte cells.
- `005366e0`: **ABI conflict recorded.** Six headers declare cdecl `(std::uint32_t)` spellings (`application_main.hpp`, `file_wait.hpp`, `splash_progress.hpp`, `window_create.hpp`, `window_position.hpp`, `window_runtime.hpp`), while the a1600 link requests `?application_main_function_005366e0@porsche@@YIIPAX0@Z` (`__fastcall` two pointers). This body calls it cdecl with one stack word, so it is bound as an unclaimed `sink_005366e0`.
- `005663c0`: **no owner** anywhere in the tree; bound as `sink_005663c0`.
- `004afd30`, `00565d60`: registry-owned cdecl boundaries; bound as `boundary_004afd30()` and `audio_stop_00565d60(std::uint32_t)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-004ab270-1661/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`gate-branch`, `first-test`, `table-stride`, `table-clear`, `final-count`, `byte-source`, `restore-cell`). Four x87 control words cross 20 scenarios that vary the gate, the channel activity count, the live-record pattern, the saved cells and both bytes. Each case compares every cell, the byte pair, the whole record table, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001 and 002: fixture compile error. `frame_services_boundary_004ae3c0` was defined returning `std::int32_t` instead of the canonical `std::uint32_t`.

## Admission

`005663c0` would be exposed as unowned; `005366e0` has an ABI conflict and `00656868/69` an owner conflict. The table and cell bindings are finer-grained aliases of existing owners, not new storage. No startup or gameplay acceptance.
