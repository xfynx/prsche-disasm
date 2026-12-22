# Run1523: startup-layer basis transform 004a4810

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) owns the object in the arena and the 19-float contiguous data block. Attempt 002: **3 mutations detected**.

## Recovered behavior

`void __cdecl callee_004a4810(void* object)`. It runs four passes. Each pass normalizes `object` into a stack scratch vector (`vec3_normalize_00532a00`), copies the 9-float basis block at `005d1068` to the stack twice, subtracts it from `object`-derived values, and enters a three-step inner loop bounded by `005d104c`: each step calls `callee_00532470` and multiplies the running 9-float vector by one row-scale float from `005d1040`, `005d1044`, `005d1048` in turn. The final call passes the accumulated vector and `object` back to `callee_00532470`.

The header declares both requested spellings of the same one-dword ABI: `?callee_004a4810@porsche@@YAXPAX@Z` (`void __cdecl(void*)`, the instruction-preserving body) and `?startup_frame_call_004a4810@porsche@@YAXI@Z` (`void __cdecl(unsigned int)`, a one-instruction tail jump to the body). `dumpbin /symbols` on the proved object shows both exact decorated names; the fixture additionally executes the alias and compares it with the original page.

## State ownership

- Callees reused by declaration: `vec3_normalize_00532a00` and `callee_00532470` (both have NO `functions.json` owner; admission would expose them).
- New data owner (one contiguous block, no definition anywhere): `startup_data_005d1040` covering `005d1040..005d108c`. The original code walks `005d1040..005d104c` through a register and copies 9 dwords from `005d1068`, so the members are laid out in one struct to preserve adjacency.
- No `functions.json` entry or `body_ranges` overlap for `004a4810`.

### Data-cell owner conflicts (multiple spellings)

- `005d1040`: `DAT_005d1040` (Ghidra export only, chosen member `row_scale_x`); `005d1044`, `005d1048` and `005d1068..005d1088` have only `DAT_` mentions in `runs/179-ghidra-declarations/export/globals.h` and no definition anywhere.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-4a4810-1523/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the object vector and the x87 control word, invokes the original page (calls patched to the two endpoint stubs) and the C++ body with identical arguments, and compares the whole arena, the return register, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. The tail-jump alias is invoked and compared in every case.

Mutants kept: pass count `4` -> `3`; basis-0 subtract -> add; product slot `[esp+0x34]` -> `[esp+0x38]`.

## Admission

Unowned callees exposed: `00532a00`, `00532470`. New data owner: `startup_data_005d1040`.
