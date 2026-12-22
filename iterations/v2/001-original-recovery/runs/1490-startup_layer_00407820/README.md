# Run1490: startup-layer object reset 00407820

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object with the arena and patches the six calls and four data references. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl startup_call_00407820(unsigned int object)`: advances the global LCG (`session_random_product_00655a0c = session_random_multiplier_005d102c * session_random_state_005d1028`, then `session_random_state_005d1028 = product & 0xffff`), calls `callee_00403000`, `callee_0040b330`, `callee_00407290`, `callee_004075a0` and `callee_0040af70` with `object`, copies `object[0xeb8]` to `object[0xec0]`, calls `callee_00407690(object, 0)` and clears ten dwords at `object + 0x4e4`. It returns nothing and is `__cdecl` (plain `ret`).

The requested mangling `?startup_call_00407820@porsche@@YAXI@Z` matches the body's ABI (one 4-byte argument, `void` return); the body uses the argument as a pointer, `dumpbin /symbols` confirms the requested symbol.

## State ownership

- No production globals. `session_random_state_005d1028`, `session_random_multiplier_005d102c` and `session_random_product_00655a0c` are proof-only transport defined by the fixture; the object is arena-backed.
- The six callees (0x00403000, 0x0040b330, 0x00407290, 0x004075a0, 0x0040af70, 0x00407690) are unowned; the fixture defines them as logging stubs. `callee_0040af70` and `callee_00407690` reuse established `void __cdecl(void*)` and `void __cdecl(void*,int)` declarations. There is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-407820-1490/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the random cells, invokes the original page (calls and data references patched to the fixture) and the C++ body, and compares the return register, the whole arena, the ordered stub log with arguments, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: state mask `0xffff` -> `0xfffe`; snapshot offset `+0xec0` -> `+0xec4`; clear count `10` -> `9`.

## Admission

Admission would expose `callee_00403000`, `callee_0040b330`, `callee_00407290`, `callee_004075a0`, `callee_0040af70` and `callee_00407690` as still unowned.
