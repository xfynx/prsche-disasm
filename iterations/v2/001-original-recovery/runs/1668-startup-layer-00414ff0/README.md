# Run1668: startup layer 00414ff0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 280-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 10 mutations detected.

One 280-byte body at `00414ff0..00415107`, the requested `?callee_00414ff0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00414ff0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 70 instructions, the body hash, 36 relocations (20 data operands and 16 direct calls) and the single `ret` exit at `00415107`.

## Recovered behavior

The body ignores ECX/EDX, calls `004b0fa0()`, reads the gate `00606ac0`, and:

1. When the gate is zero it sign-extends byte `00656858`, compares dword `00606ac4` against the indexed table entry `005cc7c4[byte]`; if not below the entry, and `00657424 <= 1`, and `006573e8` is not 6/7/8, it calls `004a6240(index)`, increments the byte modulo 256 and reloads `00606ac4`.
2. It latches `00606ac0=1` when signed `00606ac4 >= 0x1c0`; for `eax==0` it moves `005d1744` into `00657ca4` and zeroes `005d1744`; for `0x10 < eax <= 0x50` it stores `((eax-0x10)*00657ca4) >> 6` into `005d1744`; other values skip. (These steps are skipped when the original gate was non-zero.)
3. On even low byte of `00606ac4` it calls `00416140`, `00498220`, `00406720`, `00414d30(00606ad0)` and `00417800`; then always calls `00414d30(00606acc)`.
4. On odd low byte of `00606ac4` it calls `00417010`, `00415fc0`, `004a8120`, `00479e90`, `00443640`, `0043f660` and `00470bb0`.
5. It always calls `0048edf0()` (its EAX is the returned value), increments dword `00606ac4` and returns with plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body ignores both registers and takes no stack arguments; the exit is plain `ret`. The request is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00414ff0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00414ff0(void *,void *)`).

## State ownership

- `00606ac0`: canonical `porsche/startup_sequence.hpp` `startup_sequence_word_00606ac0` (`std::uint32_t`); `004b0fa0` uses canonical `startup_sequence_call_004b0fa0`.
- `00656858`: canonical Run400/Run692 tree owner `frame_reset_byte_00656858` (`std::uint8_t`).
- `00606ad0`/`00606acc`: canonical tree owners `startup_frame_tick_table_00606ad0` / `startup_sorted_table_00606acc` (`void*`; Run779/976/1186).
- `005d1744`: exact 4-byte cell of canonical `frame_services_words_005d1740[5]` storage (index 1).
- `00657ca4`: exact 4-byte cell of canonical `application_state_006573e8` arena.
- `00606ac4`: **owner conflict recorded.** Admitted build has `startup_sequence_word_00606ac4` as both `std::uint32_t` (`3IA`) and pointer/array (`3PAIA`), `startup_time_00606ac4` as `std::uint32_t`, and `session_cell_00606ac4` as `unsigned char` pointer/array (`3PAEA`); bound here as neutral cell `data_00606ac4`.
- `00657424`: **owner conflict recorded.** Canonical storage is the `application_state_006573e8` arena word; `global_00657424` also appears as a reference (`3AAIA`) and pointer (`3PAIA`) spelling; bound here as neutral cell `data_00657424`.
- `006573e8`: **owner conflict recorded.** Canonical `application_state_006573e8` arena base, `global_006573e8` reference and `application_core_address_006573e8` address view all target this VA; bound here as the exact 4-byte base cell `data_006573e8`.
- `005cc7c4`: **no canonical owner found**; bound as the offset-zero member of a fixed-layout 256-dword struct so the sign-extended int8 index range -128..127 remains inside fixture storage.
- Unowned callees (no definition anywhere in the tree): `004a6240`, `00416140`, `00498220`, `00406720`, `00414d30`, `00417800`, `00417010`, `00415fc0`, `004a8120`, `00479e90`, `00443640`, `0043f660`, `00470bb0`, `0048edf0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00414ff0-1668/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`gate-branch`, `table-branch`, `max-one-branch`, `state-six`, `index-arg`, `byte-step`, `low-range`, `high-range`, `scale-shift`, `zero-tail-source`). Four x87 control words cross 20 scenarios covering gate non-zero/zero, signed int8 table indices -128..127 with below/not-below entries, `00657424`/`006573e8` branches, call/byte-increment path, threshold bins 0/1..16/17..80/>80/>=0x1c0, even/odd call chains and varied cells; each case compares the whole index table, all cells/byte/pointers, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: `od-link` failed LNK2019/LNK1120 because the fixture omitted the definition of canonical `startup_sequence_word_00606ac0`; the definition was added and attempt 002 passed.

## Admission

Unowned callees admission would expose: `004a6240`, `00416140`, `00498220`, `00406720`, `00414d30`, `00417800`, `00417010`, `00415fc0`, `004a8120`, `00479e90`, `00443640`, `0043f660`, `00470bb0`, `0048edf0` (14 distinct). Data-cell conflicts at `00606ac4`, `00657424`, `006573e8`, plus unowned table `005cc7c4`, remain recorded. No startup or gameplay acceptance.
