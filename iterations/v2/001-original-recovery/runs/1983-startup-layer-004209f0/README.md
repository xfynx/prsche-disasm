# Run1983: startup layer 004209f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 91-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 91-byte body at `004209f0..00420a4a` (automatic-index extent `body_bytes=91`, checked against the SHA-checked file-backed PE bytes `83ec08a118c860008b155cc960008b088b04918b88fc0000008b9000010000894c240089542404db442400db442404d95c2404db0500c96000d8f9d95c24008b442400ddd8db051cc86000d87c2404d95c24048b54240483c408c3`, ending at the plain `ret` at `00420a4a`; body hash `d595d503504aa187c6c37d663f1d41bdbcc957e4fc0b655e854c18168d6297f9`). The requested `?sink_004209f0@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_004209f0(void)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`); the compiled disassembly is byte-identical to the original (`fdivr st,st(1)` encodes `D8 F9`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-1966.log` (`startup_layer_0042c510_1670.obj` LNK2019) and `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no indirect calls, no branches and no callees. [Scope evidence](scope-evidence.json) pins all 23 instructions, body hash, four absolute data relocations at `+0x004` (`0060c818`), `+0x00a` (`0060c95c`), `+0x035` (`0060c900`) and `+0x047` (`0060c81c`), and the single plain `ret` exit at `00420a4a`. [Relocation table](relocation_table.inc) binds them to the four existing cells. No ABI correction was needed.

## Recovered behavior

A no-argument cdecl pair getter with plain `ret`. Through the sim-list globals it loads `vec = *(SimVector12_813**)0x60c818`, `table = *(uint32*)vec` (the vector's `begin` field), `index = *(int32*)0x60c95c`, and `element = *(uint32*)(table + index*4)`. It reads the signed int32 pair `lo = *(int32*)(element+0xfc)`, `hi = *(int32*)(element+0x100)`, converts `lo` with `fild` to double, divides by the signed int32 cell `0060c900` with `fdivr` (x87 result `lo / [0060c900]`), stores the single-precision result at `[esp]` and loads its bits into EAX. It also round-trips `hi` through a single-precision `fstp`/`fild` pair, divides that value by the signed int32 cell `0060c81c` with `fdivr dword ptr [esp+4]` (`hi_float / (double)[0060c81c]`), stores the single-precision result at `[esp+4]` and loads its bits into EDX. It pops the temporary x87 value (`fstp st(0)`), balances `sub esp,8`/`add esp,8`, writes no memory and returns the `EDX:EAX` float-bit pair named `unsigned __int64`. The x87 control word governs both rounding steps, and both live incoming 80-bit x87 registers are preserved. This is the same shape as the already proved sibling `00420990` (Run1854), reading element fields `+0xfc/+0x100` instead of `+0xe4/+0xe8`.

## State ownership

Owner declarations are in [startup_layer_004209f0_1983_owner.hpp](startup_layer_004209f0_1983_owner.hpp). No canonical `porsche/` header declares these four cells; all four existing owners are reused:

- `0060c818`: canonical owner `sim_lists_vec_0060c818` (`SimVector12_813*`; Run813 admitted SECT4 owner, reused by Run1613/Run1672/Run1740/Run1854).
- `0060c95c`: canonical owner `DAT_0060c95c` (`int`; Run242 owner, unsigned alias view bound through `/alternatename`).
- `0060c900`: existing owner `data_0060c900` (`std::uint32_t`; Run1672/Run1712 data-owner definition).
- `0060c81c`: existing owner `data_0060c81c` (`std::uint32_t`; Run1672/Run1712 data-owner definition).

Recorded data-cell identity conflicts (Ghidra Run179 `globals.jsonl` marks all four `conflict=True`):

- `0060c818`: `int*` for many consumers including `004209f0` vs `undefined4*` for `0041e170` vs `undefined4` for `0041fb40`; canonical C++ owner `SimVector12_813*`, no competing C++ owner.
- `0060c95c`: `int` for many consumers including `004209f0` vs `undefined4` for `0041e170`, `0041e2b0` and `0041fb40`; canonical C++ owner `DAT_0060c95c`, no competing C++ owner.
- `0060c900`: `int` for consumers including `00420990`, `004209f0`, `00420c20` and `00420c50` vs `undefined4` for `0041e170` and `0041ebf0`; existing C++ owner `std::uint32_t data_0060c900`, no competing C++ owner.
- `0060c81c`: `int` for consumers including `00420990`, `004209f0`, `00420c20` and `00420c50` vs `undefined4` for `0041e170`, `0041ebf0` and `0041fb40`; existing C++ owner `std::uint32_t data_0060c81c`, no competing C++ owner.

Unowned callees admission would expose: none (no call instructions). No new data owners.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004209f0-1983/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`index-cell`, `table-cell`, `element-index`, `low-offset`, `high-offset`, `low-divisor`, `high-divisor`, `low-op`, `high-op`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a full arena vector/table/element graph (rotated table and separate end-pointer table), scenario-varying signed int32 element fields at `+0xfc/+0x100` with distinct neighbors at `+0xf8/+0x104`, and nonzero signed divisors in both data cells. Each case resets the arena and all four globals between original and C++ invocations, asserts and patches all four raw absolute operands, and compares the whole arena, all four globals, both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

None: attempt 001 passed with all 9 material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. All four data cells already have named C++ owners; the recorded Ghidra identity conflicts need no new C++ owner and no new storage. This packet closes `?sink_004209f0@porsche@@YA_KXZ`. No startup or gameplay acceptance.
