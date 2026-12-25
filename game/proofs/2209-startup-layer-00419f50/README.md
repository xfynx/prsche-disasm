# Run2209: startup layer 00419f50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 56-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 15/15 material mutations detected.

One 56-byte body at `00419f50..00419f87` (automatic-index `body_bytes=56`, checked against the SHA-checked file-backed PE bytes; body hash `04fb30b2f7b2e554152663ad8ad7e9a7f8a3d9fe0a9f2b8cc669602509d6f4a1`, 17 instructions, one plain `ret` at `00419f87`), the build-2193 unresolved target `?sink_00419f50@porsche@@YAXII@Z` (`void __cdecl porsche::sink_00419f50(unsigned int, unsigned int)`). [Symbol audit](symbol-audit.txt) (from `dumpbin /symbols` on both body objects and the fixture object of attempt 003) confirms the exact target definition in `od-0.obj`/`o2-0.obj`, the UNDEF reference to `?sink_00420e00@porsche@@YAEXZ` (`unsigned char __cdecl porsche::sink_00420e00(void)`) and the UNDEF reference to `?callee_00419f90@porsche@@YAXPBXPBI@Z` (`void __cdecl porsche::callee_00419f90(void const *, unsigned int const *)`), plus the fixture definitions of the two proof-only endpoints. The target was unprovided: absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries. No 3DNow!, no external handler jump, no mid-function entry, no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 17 instructions, the body hash, 2 call relocations (displacement offsets `0x04` -> `00420e00`, `0x30` -> `00419f90`; opcode offsets `0x03` and `0x2f`) and the single exit.

## Recovered behavior

`void __cdecl sink_00419f50(unsigned int arg1, unsigned int arg2)`: ECX/EDX are ignored on entry; two caller-cleaned stack dwords at `[esp+4]` (arg1) and `[esp+8]` (arg2) are read after the `sub esp,0x10` frame (as `[esp+0x14]`/`[esp+0x18]`); the body ends in plain `ret` and returns void. Ghidra's empty parameter prototype is disproved by the body. Callers agree with cdecl two-argument caller cleanup: Run2159 `00427b00` pushes two dwords at `00427c34`/`00427c43` and cleans with `add esp`; the other indexed call sites likewise supply two stack arguments and clean the stack.

- Calls owned `sink_00420e00()` (Run2026, 6-byte `mov al,[0060c820]; ret`, cdecl no args, reads data cell `0060c820` inside the endpoint).
- `EAX = arg2`; if `AL != 0`, `EAX |= 0xff000000`.
- `ECX = arg1`; stores `EAX` into all four local dwords `[esp]`, `[esp+4]`, `[esp+8]`, `[esp+0xc]`; `lea eax,[esp]`; pushes `eax` then `ecx`; calls `callee_00419f90(arg1, &local_block)` (cdecl two stack dwords, plain `ret`, void).
- `add esp,0x18` cleans the 0x10-byte local block plus both arguments; `ret`.

No x87 instructions and no direct absolute data operand in this body; the only data read behind the boundary is `0060c820` inside the `00420e00` endpoint.

## State ownership

Owner declarations are in [startup_layer_00419f50_2209_owner.hpp](startup_layer_00419f50_2209_owner.hpp). No canonical `porsche/` declaration exists for `00419f50`; the exact build symbol and cdecl two-`unsigned int` ABI are used.

Owned direct callee reused:
- `00420e00` `sink_00420e00` (`unsigned char __cdecl()`, plain RET; Run2026 proof packet owns the 6-byte body; symbol `?sink_00420e00@porsche@@YAEXZ`). Its data cell `0060c820` `data_0060c820` (`std::uint8_t`, Run1672 declaration / Run1712 definition) is read only inside that callee and is not redeclared here. No conflicting owner found.

**Unowned direct callee exposed on admission** (transport declaration only; no provider definition created):
- `00419f90` `callee_00419f90(const void* record, const std::uint32_t* block)`, symbol `?callee_00419f90@porsche@@YAXPBXPBI@Z`: 494-byte body `00419f90..0041a17d`, cdecl with two stack dwords, plain RET at `0041a17d`, void result. It dereferences arg1 as a record and arg2 as the four-dword block, calls `00420e00`, and touches many data cells/other unowned callees beyond this body boundary. Absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries under this VA; no prior C++ owner found. No 3DNow!, no mid-function entry, no overlapping/interior index entry.

No new data-cell declarations; no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-00419f50-2209/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`skip-flag-call`, `branch-invert`, `arg2-offset`, `or-constant`, `or-mask`, `arg1-offset`, `store0-source`, `store1-source`, `store2-source`, `store3-source`, `block-pointer-offset`, `arg-order`, `call-skip`, `flag-test-mask`, `ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, varied stack arguments (including `0`, `0x7fffffff`, `0x80000000`, `0xffffffff`, masked/unmasked values), alternating `00420e00` return gates, ignored ECX/EDX/EAX inputs and four high bits of `EAX` operations. The fixture asserts and patches both raw call displacements: opcode offset `0x03` (`0x00420e00` -> `porsche::sink_00420e00`) and `0x2f` (`0x00419f90` -> `porsche::callee_00419f90`). The `sink_00420e00` endpoint logs marker `00420e00` and the returned byte; `callee_00419f90` logs marker `00419f90`, the raw first argument, a stack-relative block pointer and all four block dwords (guarded so wrong-pointer mutations log sentinels instead of faulting). Each case resets arena and log between original and C++ invocations and compares whole arena, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance after caller `add esp,8` and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 preserved:** `mutation-cleanup-short` (`add esp,0x18` -> `add esp,0x14`) corrupted the return-address stack position; the mutated executable faulted with exit 11 (`fault at ... code=c0000005`) instead of the configured divergence exit 10.
- **Attempt 002 preserved as incomplete:** it replaced that control with `flag-test-mask` but still included `mutation-local-size` (`sub esp,0x10` -> `sub esp,0x14`), which shifted the frame onto the return address and hung/faulted during the mutation run; the verify command was terminated by the outer timeout before writing `receipt.json`. Both failed attempts remain immutable.
- **Attempt 003 passed:** both crashing stack-frame controls (`cleanup-short`, `local-size`) were dropped as non-clean controls (their material effect is corrupting the return address rather than a divergence report); `flag-test-mask` was kept. 15/15 clean material mutations passed both variants.

## Admission

This packet provides `?sink_00419f50@porsche@@YAXII@Z`, reuses owned `00420e00` `sink_00420e00` (`?sink_00420e00@porsche@@YAEXZ`), and exposes one unowned direct callee admission would list (`00419f90` `?callee_00419f90@porsche@@YAXPBXPBI@Z`). No data-cell owners/conflicts, no registry or CMake/manifest change, no commit or push; no startup or gameplay acceptance.
