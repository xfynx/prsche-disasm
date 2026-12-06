# Run974: tiny leaves 14

Recovers seven leaves (23B each) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `00478670` (indexed table lookup at `+0x38`), `004d63a0` (aligned span `== 4` check via `+0xd8`, returning `al`), `004e0dc0` (two-field store at `+0x130`/`+0x12c`), `004e2b70` (tree sum at `+0x3c`), `004e39d0` (triple field init `{0, 1, 0}`), `00514a90` (test-and-clear byte flag at `+0xf0`, returning `al`) and `0052e5a0` (ASCII digit check). [Source](tiny_leaves_14_974.cpp), [declarations](tiny_leaves_14_974.hpp), [native configuration](native-config.json).

`00529a20` (originally drafted as an eighth leaf) was dropped because it is already `native-differential-verified` in `functions.json` (`source/recovered/Porsche.exe/application_context_base.cpp`, `application_context_range_link_00529a20`). None of the seven retained leaves overlap `functions.json` or `body_ranges`.

## Result

Attempt004 (authoritative) PASS: **224 original/C++ comparisons** (`/Od` and `/O2`, 7 operations x 8 scenarios x 2 x87 control words = 112 cases per build) and **9 material controls**. Whole 64 KiB arena, returned values (`al` for `004d63a0`/`00514a90` matching callers `004d81ff`/`00514860`), x87 raw/status/control, stack balance and preserved registers agree. Receipt: `local/experiments/v2-tiny-leaves-14-974/004/receipt.json`.

Attempts 001-003 are preserved; they predated the fixture runner type fixes (`int` index, `std::uint8_t` `al`-only returns, `const unsigned int*` extra), arena/field setup, and removal of duplicate `00529a20`.

## Boundaries

Object fields and pointed-to structures are bounded fixture state; `004d63a0` and `00514a90` define `al` only and leave upper bits of `EAX` untouched. No registry, CMake or shared-build change.
