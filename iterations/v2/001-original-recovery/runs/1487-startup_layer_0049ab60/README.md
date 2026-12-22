# Run1487: startup-layer record rotate 0049ab60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the object with the arena and patches the single call. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __cdecl callee_0049ab60(void* object)`: calls `startup_frame_call_0049ae30(object)`, copies the 12 bytes at `object+0x1dc` to `object+0x7f8`, then loops four times: copies the 12 bytes at `src = object+0x1dc` to `dst = object+0x7ec`, advancing `src` by 12 and `dst` by 0xc4. It returns nothing and is `__cdecl` (plain `ret`).

The requested mangling `?callee_0049ab60@porsche@@YAXPAX@Z` matches the body (one pointer argument, `void` return); `dumpbin /symbols` confirms it.

## State ownership

- No globals. The callee `startup_frame_call_0049ae30` has two requested shapes (`@@YAXI@Z` and `@@YAXPAX@Z`); the caller pushes the object pointer and cleans 4 bytes, so the header declares `void __cdecl startup_frame_call_0049ae30(void*)` (`?startup_frame_call_0049ae30@porsche@@YAXPAX@Z`) and the fixture defines it as a logging stub.
- The object is arena-backed; no production data ownership is claimed and there is no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-49ab60-1487/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, invokes the original page (with the call patched to the stub) and the C++ body, and compares the `eax` return, the whole arena, the ordered stub log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: loop count `4` -> `5`; destination stride `0xc4` -> `0xc0`; loop condition `jne` -> `je`.

## Admission

Admission would expose `startup_frame_call_0049ae30` as still unowned.
