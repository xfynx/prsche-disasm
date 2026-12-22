# Run1489: startup-layer extension threshold scan 00403120

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the extension list with the arena and patches the single call and four data references. Attempt 001: 3 mutations detected.

## Recovered behavior

`int __cdecl startup_403e40_call_00403120(unsigned int object, unsigned int threshold)`: loads the global count at `session_ext_active_count_005e8abc`; when it is not positive it returns 1. Otherwise it walks `session_ext_active_list_005e8ac4[i]`, skips entries whose byte at `+0xecc` has bit 2 set, and otherwise calls `startup_403e40_call_0040e740(entry, object)`. It takes the absolute value of the returned float (negated when `fcom rectangle_zero_005b23f8` reports C3 or C0), compares it with `threshold` and returns 0 as soon as the magnitude is below it. If no entry qualifies it returns 1. It is `__cdecl` (plain `ret`).

The requested mangling `?startup_403e40_call_00403120@porsche@@YAHII@Z` matches the body (two 4-byte arguments, `int` return); `dumpbin /symbols` confirms it.

## State ownership

- No production globals. `session_ext_active_count_005e8abc`, `session_ext_active_list_005e8ac4` and `rectangle_zero_005b23f8` are proof-only transport defined by the fixture; the list entries point into the arena so every load is observed.
- The callee `startup_403e40_call_0040e740` (0x0040e740) is unowned; the fixture defines it as a logging stub returning a deterministic float. Its declaration reuses the established `float __cdecl(std::uint32_t, std::uint32_t)` shape. There is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-403120-1489/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the count/list/skip flags and the float threshold argument, invokes the original page (call and data references patched to the fixture) and the C++ body, and compares the `eax` return, the whole arena, the ordered stub log, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: loop entry `jle` -> `jg`; skip flag offset `+0xecc` -> `+0xec8`; final branch `jne` -> `je`.

## Admission

Admission would expose `startup_403e40_call_0040e740` (0x0040e740) as still unowned.
