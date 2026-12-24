# Run1941: startup layer 00420c20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 47-byte body at `00420c20..00420c4e` (automatic-index extent `body_bytes=47`, checked against the SHA-checked file-backed PE bytes `83ec08db0568c86000da3500c96000d95c2400db056cc860008b442400da351cc86000d95c24048b54240483c408c3`, body hash `70d72e6f89c3779ba32550110fbe949b6c4d6f37d6b5c87ad177460ab95ab400`), the requested `?sink_00420c20@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420c20(void)`). Eleven instructions ending at the plain `ret` at `00420c4e`; one `0x90` pad byte precedes the next indexed body at `00420c50`. No index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1670 and 1778 are call sites and declarations only), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls, no internal branches and no callees. `dumpbin /symbols` confirms the exact symbol `?sink_00420c20@porsche@@YA_KXZ` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all eleven instructions, body hash, four absolute data relocations at `+0x005` (`0060c868`), `+0x00b` (`0060c900`), `+0x015` (`0060c86c`) and `+0x01f` (`0060c81c`), and the single plain `ret` exit at `00420c4e`. [Relocation table](relocation_table.inc) patches all four data operands.

## Recovered behavior

A no-argument cdecl pair getter with plain `ret`. It pushes two temporary stack slots (`sub esp,8`), loads signed int32 `0060c868` with `fild`, divides ST0 by signed int32 `0060c900` in place with `fidiv`, and stores the single-precision quotient bits at `[esp]`. It then loads signed int32 `0060c86c` with `fild`, fetches the first float bits into EAX from `[esp]`, divides ST0 by signed int32 `0060c81c` with `fidiv`, stores the second single-precision quotient bits at `[esp+4]`, loads them into EDX, balances `add esp,8` and returns the `EDX:EAX` pair named by the requested `unsigned __int64` symbol. The x87 control word governs both division and single-precision store rounding. It writes no memory, reads no stack arguments, makes no calls and preserves incoming live x87 registers.

## State ownership

Owner declarations are in [startup_layer_00420c20_1941_owner.hpp](startup_layer_00420c20_1941_owner.hpp). Reused existing data owners:

- `0060c868`: `data_0060c868` (`std::uint32_t`; Run1875 `startup_data_corrected.cpp` definition).
- `0060c86c`: `data_0060c86c` (`std::uint32_t`; Run1875 definition).
- `0060c900`: `data_0060c900` (`std::uint32_t`; Run1672 declaration/Run1712 data-owner definition).
- `0060c81c`: `data_0060c81c` (`std::uint32_t`; Run1672 declaration/Run1712 data-owner definition).

Recorded data-cell identity conflicts (Ghidra Run179 `globals.jsonl`; no competing C++ owner found in the registry, `source/recovered` or any run/source):

- `0060c868`: `int` for consumers `0041fed0` and `00420c20` versus `undefined4` for `0041fb40`, `004207e0` and `00420bf0`; one C++ owner `std::uint32_t data_0060c868`.
- `0060c86c`: `int` for `0041fed0` and `00420c20` versus `undefined4` for `0041fb40`, `004207e0` and `00420bf0`; one C++ owner `std::uint32_t data_0060c86c`.
- `0060c900`: `int` for `00420990`, `004209f0`, `00420c20` and `00420c50` versus `undefined4` for `0041e170` and `0041ebf0`; one C++ owner `std::uint32_t data_0060c900`.
- `0060c81c`: `int` for `00420990`, `004209f0`, `00420c20` and `00420c50` versus `undefined4` for `0041e170`, `0041ebf0` and `0041fb40`; one C++ owner `std::uint32_t data_0060c81c`.

No new data owner, no new storage and no unowned direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00420c20-1941/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`low-numerator-cell`, `low-divisor-cell`, `high-divisor-cell`, `high-return-swap`, `low-divide-to-multiply`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with distinct signed int32 numerator and nonzero divisor patterns in all four cells, a non-periodic arena, varied incoming EAX/ECX/EDX, and two live 80-bit x87 registers. Each case resets the arena and all four globals between original and C++ invocations, asserts all four raw absolute operands are `0060c868`, `0060c900`, `0060c86c` and `0060c81c`, patches all four data operands, and compares the whole arena, all four globals, the empty ordered log, return EAX and EDX (the used 64-bit return pair), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 failed at `od-link` (exit 1120, four LNK2019 unresolved data symbols) because the first fixture omitted the fixture-side definitions of the four `porsche::data_0060c8xx` globals; attempt 001 is preserved as an immutable failed attempt. The fixture then defined all four globals, and attempt 002 passed all 6 material controls. No mutation controls were dropped.

## Admission

No unowned direct callees; no data cells without a C++ owner; four recorded Ghidra identity conflicts need no new C++ owner and no new storage. `build-1877.log` baseline: 348 unresolved names / 455 references (325 unique function VAs, 316 in the automatic index); `build-1878.log` baseline: 336 unresolved names. Live-tree scan at handoff found real definitions for 155 of the 316 automatic-index VAs including these four packets, leaving **161 unprovided** (157 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). No startup or gameplay acceptance.
