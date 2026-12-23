# Run1666: startup layer 004ab360

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 272-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 272-byte body at `004ab360..004ab46f`, the requested `?callee_004ab360@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004ab360(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 84 instructions, the body hash, 26 relocations (14 data operands and 12 call/tail-jump relocations) and the `ret` exit at `004ab46f` plus the patched tail jump to `004a8660`.

## Recovered behavior

The body ignores ECX and EDX and returns with a plain `ret` or the tail callee's EAX:

1. Gate `00657c94`: when non-zero, return immediately with its value.
2. Otherwise pump `005366e0(0)` while `00566380(00656034)` reports inactive (zero).
3. Call `004afd30()`, then `005663c0(0)`.
4. Walk the 32 fixed-layout records of `0065652c..0065683c` (stride `0x18`, base at `0065652c`, accessed from the `0065653c` anchor): a `-1` first word skips the record entirely; otherwise the first word is finally set to `-1`. If the second word is not `-1`, it calls `005659f0(second)`, clears the second word, then a non-zero third word at `+0x10` is passed to `free_00531f90` and cleared to zero; a `-1` second word jumps directly to the first-word clear without touching the third word.
5. Call `004ae3c0(0)`.
6. Walk the 73 two-dword records at `00656180..006563c8`: for a non-`-1` first word call `00565d60(first)`, then mark both words `-1`; a `-1` first word leaves both untouched.
7. Pump `005663c0(i)` for `i = 0..127`.
8. If byte `00656868` is non-zero, call `00565cd0(0,0)` and clear bytes `00656869` and `00656868` to zero.
9. Copy dword `005d1744 -> 00657ca4` and dword `005d1740 -> 00657ca0`, then tail-jump to `004a8660`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body ignores both registers and takes no stack arguments; both exits preserve the incoming stack (`ret` and tail jump). The request is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004ab360@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004ab360(void *,void *)`).

## State ownership

- `00656180` uses canonical `porsche/frame_services.hpp` storage `frame_services_records_00656180` (`std::array`, rejected by inline asm), bound as a 146-dword struct alias with its `limit` member at the original end `006563c8`.
- `0065652c..0065683c`: **no canonical owner found**; bound as one fixed-layout 32-record struct preserving the original relative offsets (`before[4]`, `anchor[188]`, `gap[4]`, `limit` at `0065683c`).
- Cells `005d1740`, `005d1744`: canonical `frame_services_words_005d1740[5]` storage (indices 0 and 1), bound as exact 4-byte cells.
- Cells `00657c94`, `00657ca0`, `00657ca4`: canonical `application_state_006573e8` arena cells, bound as exact 4-byte cells.
- Cell `00656034`: canonical `sim_audio_word_00656034` (Run981), `std::int32_t`.
- Bytes `00656868`/`00656869`: **owner conflict recorded.** `application_audio_init.hpp` declares plain `std::uint8_t` objects while `application_audio_lifecycle.hpp` and `frame_services.hpp` declare `std::uint8_t&` references; bound as neutral byte cells `data_00656868`/`data_00656869`.
- Callees: canonical `porsche/window_runtime.hpp` `timed_callbacks_005366e0`, `porsche/application_audio_lifecycle.hpp` `application_audio_stop_channel_005659f0` (alternate `application_audio_shutdown_channels_005659f0`), `porsche/frame_services.hpp` `frame_services_boundary_004ae3c0`/`00565cd0`, `porsche/fe_stream.hpp` `free_00531f90`; tree providers `audio_channel_is_inactive_00566380` (Run991), `child_004afd30` (Run794), `audio_channel_stop_00565d60` (Run435) and `application_sim_boundary_004a8660` (Run981). `005663c0` has **no owner anywhere in the tree**.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004ab360-1666/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`gate-branch`, `pump-branch`, `pump-arg`, `record-first-cmp`, `record-free-clear`, `stop-loop-clear`, `pump-count`, `close-args`, `copy-source`). Four x87 control words cross 20 scenarios covering the early gate, one/multiple pump iterations, all record skip/call/free combinations, live/dead table pairs, both flag-byte values and copied cells; each case compares both whole record regions, all cells/bytes/pointers, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture patches the tail jump opcode (`0xe9`) alongside every call.

## Failed attempts

None.

## Admission

Unowned callees admission would expose: `005663c0`. The `00656868`/`00656869` owner conflict remains recorded; no startup or gameplay acceptance.
