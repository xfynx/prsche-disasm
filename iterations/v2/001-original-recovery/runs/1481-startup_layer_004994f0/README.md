# Run1481: startup-layer frame helper 004994f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object in an arena and patches both calls. Attempt 002: 3 mutations detected (attempt 001 failed the stack-balance check because the harness did not clean the caller-owned argument).

## Recovered behavior

`void __cdecl startup_frame_helper_004994f0(void* object)`: reads the only argument from `[esp+4]`, keeps `object+8` in `edi` and `object+0x330` in `esi`, then calls `sector_track_relocate_00474440(&object[8], edx, object+0x330)` and `sector_track_step_00474060(&object[8], edx, object+0x330, 1)`. It writes no memory and ends with a plain `ret`.

## ABI correction

The requester declares `?startup_frame_helper_004994f0@porsche@@YAXI@Z` (`void __cdecl(unsigned int)`). The calling convention (cdecl) matches the body, but the parameter is not an integer: the body loads it from `[esp+4]` and dereferences it as an object base (`object+8`, `object+0x330`), and Run1432's call site is `push ebp; call ...`. The packet therefore declares `void __cdecl startup_frame_helper_004994f0(void* object)`; `dumpbin /symbols` confirms `?startup_frame_helper_004994f0@porsche@@YAXPAX@Z`.

## State ownership

- No global data cell; `object` is caller-owned and only read.
- Callees `00474440` and `00474060` are already owned (`sector_track_relocate_00474440`, `sector_track_step_00474060`), so no new boundary is exposed.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-4994f0-1481/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, invokes the original page and the C++ body with the same object, and compares the `eax` return, the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: `[eax+0x330]` -> `[eax+0x334]` (log divergence); `push 1` -> `push 2` (log divergence); `[eax+8]` -> `[eax+0xc]` (log divergence).

## Admission

No new callee, data owner or ABI binding would be exposed.
