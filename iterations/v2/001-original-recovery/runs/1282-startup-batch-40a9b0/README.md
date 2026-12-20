# Run1282: startup-branch prepare `0040a9b0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 237-byte body at `0040a9b0..0040aa9c` (69 instructions, one exit at `0040aa9c`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1219 (`startup branch callee 004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040a9b0`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_0040a9b0` and Run1219's external declaration exist.

## Recovered behavior

`void __cdecl startup_prepare_0040a9b0(void* object)`; one stack pointer, caller-cleaned `ret`, unused EAX result.

- Reads `object[0x52c]` and returns immediately unless bit 1 is set.
- Chooses the first x87 factor from `005b240c` when bit 3 is clear and bit 5 is clear, otherwise from `005b263c`; multiplies by `[ [object+0xe38] + 0x20 ]` and keeps the clamped product.
- When bit 3 is set, multiplies in `0040b440(object[0x520])` (the original 7-byte body simply reloads `005b24a8`).
- Allocates `0x84` bytes through `0059ef90`; on failure stores null at `object[0x1014]` and returns.
- Otherwise stores the scale float at `table[0x80]`, then fills 128 bytes: for each index it squares the index, scales by `1/scale` and `005b23f0`, converts the value with `__ftol` (chop), shifts the low byte right by one and stores it at `table[abs(clamped index)]`; finally stores the table pointer at `object[0x1014]`.

## State ownership

No canonical declarations exist for the four raw float cells, so they are run-local `data_005b240c`, `data_005b263c`, `data_005b24a8`, `data_005b23f0` (Run1007 used `_DAT_005b24a8` and `render_surface_half_005b23f0` for the last two). The object, its inner structure and the allocated table live in the compared 64-KiB arena at the original offsets (`object` at `0x2000`, inner structure at `0x1000`, table at `0x8000`); every endpoint is a logging stub declared run-locally. No production layout is claimed.

## Owner conflicts

Run1219 declares `void __cdecl startup_prepare_0040a9b0(void* object);` and my header keeps that exact declaration. `0059ef90` reuses the shared canonical name `startup_network_allocate_0059ef90`; `0040b440` and `005a0f98` (`__ftol`) have no canonical declaration and are run-local. `prototypes.h` (Ghidra inference) has `FUN_0040a9b0(int param_1)` with an inferred `__stdcall` and extra pop 4; the body is a plain `ret` with one stack argument, so the Run1219 `__cdecl` declaration is kept. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-40a9b0-1282/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`flag-and`, `flag-test`, `inner-offset`, `allocation-size`, `clamp-limit`, `table-byte`, `table-scale-store`). Four x87 control words cross 20 scenarios that vary the `+0x52c` flag bits (including the early-return path), the `+0x520` argument, the inner `+0x20` float, the four raw float cells, and allocation success/failure. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the four data cells, the whole arena (object, inner structure and table), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
