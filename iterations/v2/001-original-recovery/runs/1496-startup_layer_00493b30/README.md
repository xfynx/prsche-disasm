# Run1496: startup-layer averaging accumulator 00493b30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, records and coefficient table with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`float __cdecl startup_frame_float_00493b30(std::uint32_t address)`: loads `rectangle_zero_005b23f8` once, then walks the twenty record pointers at `address + 0x768`. For a record whose word `+0x26` equals 6, it scales `record[0x60]` by `startup_scale_005b3284`, subtracts it from `startup_bias_005b246c`, counts the non-zero flag bytes `record[0x48..0x52)`, accumulates the matching `address[0x4e4]` coefficients, divides by the count when it exceeds one, multiplies by `record[0x164]` and folds the result into an accumulator. It is `__cdecl` (plain `ret`); the float accumulator is returned in `st(0)`.

The parameter is a byte address held in an integer slot: the body immediately dereferences it. The requested mangling `?startup_frame_float_00493b30@porsche@@YAMI@Z` (one `unsigned int`, float return) is kept exactly; `dumpbin /symbols` confirms the packet header emits it.

## State ownership

- The three globals `rectangle_zero_005b23f8`, `startup_scale_005b3284` and `startup_bias_005b246c` are read, never written; the fixture reproduces the original PE constant bytes. The receiver and records are arena-backed. No production data ownership is claimed and there is no owner conflict.
- No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-493b30-1496/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, builds twenty records with varying state words, flag bytes and coefficients, invokes the original page and the C++ body on the same object address, and compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: record state test `6` -> `3`; coefficient stride `[eax]` -> `[eax + 4]`; flag count `0xa` -> `9`.

## Admission

Admission exposes no new unowned callee from this body.
