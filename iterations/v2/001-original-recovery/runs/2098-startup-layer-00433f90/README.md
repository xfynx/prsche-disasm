# Run2098: startup layer 00433f90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 205-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 33 mutations detected.

One 205-byte body at `00433f90..0043405c` (automatic-index `body_bytes=205`, checked against the SHA-checked file-backed PE bytes; 56 instructions, body hash `36be189a124ca3faa095a3023e69735d3728849c48325cc9b4b2141aea1b5298`, single `ret 0x24` exit at `0043405a`), the build-2044 unresolved VA `00433f90` with two spellings: `?sink_00433f90@porsche@@YIIPAX0IIIIIIIII@Z` (`unsigned int __fastcall(void*, void*, 9 x unsigned int)`) and `?sink_00433f90@porsche@@YIXPAX0IIIIIIIII@Z` (`void __fastcall(...)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs 1670/1687/1693/1704/1705/1707/1727/1728 only declare and call it), and unresolved in `build-2044.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry and no absolute data relocation. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, four direct call relocations and the single exit. `dumpbin /symbols` confirms the recovered symbol `?sink_00433f90@porsche@@YIIPAX0IIIIIIIII@Z` in both `/Od` and `/O2` body objects.

## ABI decision and caller alignment

The body explicitly executes `mov eax, esi` before restoring EBX/ESI/EDI/EBP and returning `ret 0x24`, so it returns `EAX=self` (the receiver pointer truncated to 32 bits); both register/stack shapes match `unsigned int __fastcall(void*, void*, 9 x unsigned int)`. Seven existing caller headers (Runs 1670, 1687, 1693, 1704, 1705, 1727, 1728) already declare that returning YII spelling, while Run1707 declares the non-returning YIX spelling. This packet recovers the returning YII spelling; the YIX spelling is not disproved as a call frame (its callers ignore EAX) but does not match the observable explicit return.

**Caller alignment required (recorded, not applied):** Run1707 (`00417a60`) must change its declaration to the YII return type and be re-proved separately:
- `iterations/v2/001-original-recovery/runs/1707-startup-layer-00417a60/startup_layer_00417a60_1707_owner.hpp:49`: `void __fastcall sink_00433f90(void* self, void* unused_edx, std::uint32_t a1, ... a9);` -> `unsigned int __fastcall sink_00433f90(...)`.
- `iterations/v2/001-original-recovery/runs/1707-startup-layer-00417a60/native-fixture.cpp.in`: transport stub `void __fastcall sink_00433f90(void* self, void* unused_edx, ...)` -> `unsigned int __fastcall sink_00433f90(...)` (call site `call sink_00433f90` and its stack cleanup need no text change).
The seven YII caller declarations and call sites need no alignment.

## Recovered behavior

`unsigned int __fastcall sink_00433f90(self, unused_edx, a1..a9)`: ECX is receiver `self`, EDX is ignored, the nine stack dwords are read at entry `[esp+4]`..`[esp+0x24]`, and the exit is `ret 0x24` (callee cleans all nine stack dwords). The body saves EBX/EBP/ESI/EDI, sets EBX=0, saves ESI=self, pushes EBX=0 as the single stack argument to `callee_0042a360(self, 0)` (callee `ret 4`), then stores:

- `a3` (`[esp+0x1c]`) -> `[self+0x10]`, `a4` -> `[self+0x14]`, `a5` -> `[self+0x9c]`, low byte of `a6` -> `[self+0xa0]`, `a7` -> `[self+0xbc]`, low byte of `a8` -> `[self+0xc0]`, low byte of `a9` -> `[self+0xc1]`;
- `a1` (`EDI`) -> `[self+0x24]`, zero -> `[self+0x18]`, `a2` (`EBP`) -> `[self+0x28]`, zero -> `[self+0xb4]`, zero byte -> `[self+0xb8]`;
- literal vtable value `0x5b3318` -> `[self]`.

It calls `sink_004204f0()` twice. The first return has its low 24 bits ORed with `0x3f000000` and stored as float bits at `[self+0x94]` (the raw return is first stored, then overwritten); the second return is masked the same way and stored at `[self+0x98]`. It then compares byte `[self+0xb8]` with BL (both zero in this body) and, when equal (not-jump), stores `a1` at `[self+0x2c]` and `a2` at `[self+0x30]`. Finally it pushes `a2` then `a1` and calls `sink_00434310(self, a1, a2)` (`ret 8`), writes zero byte to `[self+0xb8]`, sets `EAX=self`, restores EDI/ESI/EBP/EBX and returns `ret 0x24`. No x87 activity and no absolute data cells.

## State ownership

Owner declarations are in [startup_layer_00433f90_2098_owner.hpp](startup_layer_00433f90_2098_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Reused provided direct callees (exact symbols defined in admitted `porsche_game_entry_bridges.lib`):
- `0042a360` `callee_0042a360` (Run1931: `void __fastcall(void*, void*, u32)`, `ret 4`). Naming conflict recorded: `build-2044.log` also lists an unresolved `?sink_0042a360@porsche@@YIXPAX0I@Z` from Run1702 at the same VA; the admitted provider is `callee_0042a360`, which this body's call uses. No calibration of the competing `sink_0042a360` spelling is added here.
- `004204f0` `sink_004204f0` (Run1914: `unsigned int __cdecl()`, plain ret).
- `00434310` `sink_00434310` (Run2017: `void __fastcall(void*, void*, u32, u32)`, `ret 8`).

Literal-only vtable address `005b3318`: the body stores the immediate `0x5b3318` into `[self]`; it is not an absolute memory operand and has no C++ data-cell owner (Ghidra identity `Global::PTR_FUN_005b3318` in Run184/Run692), so it is left as the original literal with no data cell. There are no absolute data cells, no data-cell owner conflicts and no unowned direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00433f90-2098/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 33/33 mutations detected** (`receiver-load`, `zero-flag-init`, `callee-arg-push`, `arg3-slot`, `arg4-slot`, `arg5-slot`, `arg1-slot`, `arg2-slot`, `arg3-store`, `arg4-store`, `arg5-store`, `arg6-slot`, `arg6-store`, `arg7-slot`, `arg8-slot`, `arg9-slot`, `arg9-store`, `a1-store`, `a2-store`, `zero-18-store`, `zero-b4-store`, `vtable-literal`, `first-rand-mask`, `first-rand-or`, `second-rand-mask`, `second-rand-or`, `second-float-store`, `branch-invert`, `callee-args-swap`, `callee-receiver`, `post-flag-store`, `return-reg`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, rotating self and decoy-self offsets, distinct a1..a9 stack arguments with non-zero high bytes for the byte-loaded args, distinct EDX/EAX inputs, deterministic per-call `004204f0` returns with non-zero upper bits, and four raw-identity call relocations patched before execution. Each case resets arena, logs and call sequence between original and C++ invocations and compares the whole arena, ordered call log with arguments from all three stubs, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 33 material controls. No controls were dropped.

## Admission

Provided callees reused (`callee_0042a360`, `sink_004204f0`, `sink_00434310`); no unowned direct callees. No absolute data cells and no data-cell conflicts. Provides the returning YII spelling; Run1707 caller declaration/fixture stub alignment to YII is required and must be re-proved separately. The separate `sink_0042a360` spelling at VA `0042a360` remains recorded. No registry update, commit or push; no startup or gameplay acceptance.
