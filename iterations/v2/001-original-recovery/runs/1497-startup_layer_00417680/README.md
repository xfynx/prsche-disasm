# Run1497: startup-layer vector transform 00417680

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with the arena and the float constant with proof-only storage. Attempt 002: 3 mutations detected (attempt 001 was an immutable non-material control: one mutation anchor was not unique, so nothing diverged).

## Recovered behavior

`float __cdecl callee_00417680(void* object)`: dots `object + 0x3b8` with `object + 0x364` through `vec3_dot_00532910`, normalizes the sign of the result against `rectangle_zero_005b23f8`, scales it by `object[0x3a8]`, and repeats for the sources `object + 0x370` and `object + 0x37c` scaled by `object[0x3ac]` and `object[0x3b0]`, accumulating the three products. It then pops its saves and adds the float reinterpretation of its own argument slot at `[esp + 4]` before the plain `ret`, returning the sum in `st(0)`.

The requested mangling `?callee_00417680@porsche@@YAMPAX@Z` matches the body: one pointer argument and a float return in `st(0)`; `dumpbin /symbols` confirms it.

## State ownership

- `rectangle_zero_005b23f8` is a read-only float constant reproduced from the original PE bytes in the fixture. The receiver is arena-backed. No production data ownership is claimed and there is no owner conflict.
- The callee `vec3_dot_00532910` is already owned by `runs/849-view-route-direction/entry_fe_service_849.cpp`; the fixture provides a logging endpoint stub only.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-417680-1497/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, seeds the receiver components, invokes the original page and the C++ body on the same object address, and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: first scale source `[esi + 0x3a8]` -> `[esi + 0x3ac]`; final accumulate `fadd [esp + 4]` -> `fsub [esp + 4]`; third dot source `[esi + 0x37c]` -> `[esi + 0x380]`.

## Admission

Admission exposes no new unowned callee: `00532910` already has an owner.
