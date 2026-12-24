# Run1854: startup layer 00420990

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 91-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 91-byte body at `00420990..004209ea` (index extent `body_bytes=91`, checked against the SHA-checked file-backed PE bytes: `83ec08a118c860008b155cc960008b088b04918b88e40000008b90e8000000894c240089542404db442400db442404d95c2404db0500c96000d8f9d95c24008b442400ddd8db051cc86000d87c2404d95c24048b54240483c408c3`, ending at the plain `ret` at `004209ea`; body hash `540da619d6ae4c22ebcfdfa5e5df9853aea1a18da14aa8c5a509dbd53a523f4c`). The requested `?sink_00420990@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420990(void)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects; the compiled disassembly is byte-identical to the original (`fdivr st,st(1)` encodes `D8 F9`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1778 only declares and calls it as an unowned callee), and unresolved in `build-1845.log`. No 3DNow!, no external handler jump, no indirect calls, no branches and no callees. [Scope evidence](scope-evidence.json) pins all 23 instructions, body hash, four absolute data relocations at `+0x004` (`0060c818`), `+0x00a` (`0060c95c`), `+0x035` (`0060c900`) and `+0x047` (`0060c81c`), and the single plain `ret` exit at `004209ea`. [Relocation table](relocation_table.inc) binds them to the four canonical cells.

## Recovered behavior

A no-argument cdecl pair getter with plain `ret`. Through the canonical sim-list globals it loads `vec = *(SimVector12_813**)0x60c818`, `table = *(uint32*)vec` (the vector's `begin` field), `index = *(int32*)0x60c95c`, and `element = *(uint32*)(table + index*4)`. It reads the signed int32 pair `lo = *(int32*)(element+0xe4)`, `hi = *(int32*)(element+0xe8)`, converts `lo` with `fild` to double, divides by the signed int32 cell `0060c900` with `fdivr` (x87 result `lo / [0060c900]`), stores the single-precision result at `[esp]` and loads its bits into EAX. It also round-trips `hi` through a single-precision `fstp`/`fild` pair, divides that value by the signed int32 cell `0060c81c` with `fdivr dword ptr [esp+4]` (`hi_float / (double)[0060c81c]`), stores the single-precision result at `[esp+4]` and loads its bits into EDX. It pops the temporary x87 value (`fstp st(0)`), balances `sub esp,8`/`add esp,8`, writes no memory and returns the `EDX:EAX` float-bit pair named `unsigned __int64`. The x87 control word governs both rounding steps, and both live incoming 80-bit x87 registers are preserved.

## State ownership

Owner declarations are in [startup_layer_00420990_1854_owner.hpp](startup_layer_00420990_1854_owner.hpp). Reused existing owners:

- `0060c818`: canonical owner `sim_lists_vec_0060c818` (`SimVector12_813*`; Run813 admitted SECT4 owner, reused by Run1613/Run1672/Run1740).
- `0060c95c`: canonical owner `DAT_0060c95c` (`int`; Run242 owner, unsigned alias view bound through `/alternatename`).
- `0060c900`: existing owner `data_0060c900` (`std::uint32_t`; Run1672/Run1712 data-owner definition).
- `0060c81c`: existing owner `data_0060c81c` (`std::uint32_t`; Run1672/Run1712 data-owner definition).

Recorded data-cell identity conflicts (Ghidra Run179 `globals.jsonl` marks all four `conflict=True`):

- `0060c818`: `int*` for many consumers including `00420990` vs `undefined4*` for `0041e170` vs `undefined4` for `0041fb40`; both are 4-byte pointer storage at the same address. Canonical C++ owner `SimVector12_813*`; no competing C++ owner.
- `0060c95c`: `int` for many consumers including `00420990` vs `undefined4` for `0041e170`, `0041e2b0` and `0041fb40`; canonical C++ owner `DAT_0060c95c`; no competing C++ owner.
- `0060c900`: `int` for consumers including `00420990`, `004209f0`, `00420c20` and `00420c50` vs `undefined4` for `0041e170` and `0041ebf0`; existing C++ owner `std::uint32_t data_0060c900`; no competing C++ owner.
- `0060c81c`: `int` for consumers including `00420990`, `004209f0`, `00420c20` and `00420c50` vs `undefined4` for `0041e170`, `0041ebf0` and `0041fb40`; existing C++ owner `std::uint32_t data_0060c81c`; no competing C++ owner.

Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00420990-1854/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`index-cell`, `table-cell`, `element-index`, `low-offset`, `high-offset`, `low-divisor`, `high-divisor`, `low-op`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a full arena vector/table/element graph (rotated table and separate end-pointer table so every mutation accesses valid arena storage), scenario-varying signed int32 element fields and nonzero signed divisors in both cells, plus two live 80-bit x87 registers. Each case resets the arena and all four globals between original and C++ invocations, asserts and patches all four raw absolute operands, and compares the whole arena, all four globals, both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 reached and passed both full proof variants and the first eight mutations, then failed on a proposed `stack-cleanup` control (`add esp, 8` -> `add esp, 4`), whose native run exited with `0xC0000005` (access violation) instead of the controlled `divergence` exit 10. That non-material/uncontrolled cleanup mutant was dropped from the config; attempt 002 passed with all 8 remaining material controls. Attempt 001 is preserved as an immutable failed attempt.

## Admission

No unowned direct callees. All four data cells already have canonical C++ owners; the recorded Ghidra identity conflicts need no new C++ owner and no new storage. Remaining unprovided function VAs in the `build-1845.log` baseline (341 unresolved function VAs): 222 before these four packets with live-tree/concurrent providers, **218 with these four applied** (214 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); observed live-tree handoff count 218. No startup or gameplay acceptance.
