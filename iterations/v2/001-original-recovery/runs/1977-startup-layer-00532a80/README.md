# Run1977: startup layer 00532a80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 86-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 18 mutations detected.

One 86-byte body at `00532a80..00532ad5` (automatic-index extent `body_bytes=86`, checked against the SHA-checked file-backed PE bytes; body hash `97008b78bd80ae1df2b9997db970127bc6fd30596a8857f687746710aa20e352`), requested in `build-1966.log` as `?startup_vtable_callee_00532a80@porsche@@YAXHPAX000H@Z` (`void __cdecl porsche::startup_vtable_callee_00532a80(int, void *, void *, void *, void *, int)`). The body matches that ABI: six cdecl stack arguments are read, the single exit is plain `ret` at `00532ad5` (caller cleans 24 bytes), and the return is void (EAX is the final callee's result and is ignored). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1465 and Run1467 only declare/call it), and unresolved in `build-1966.log` / `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash, the `ret` exit, no data relocations, and seven direct-call relocations: `00559a40` at `+0x009/+0x03f`, `00559a10` at `+0x015/+0x045`, `00559ab0` at `+0x021/+0x04b`, and `0055a930` at `+0x039`; [relocation table](relocation_table.inc) patches all seven call opcodes (`+0x008`, `+0x014`, `+0x020`, `+0x038`, `+0x03e`, `+0x044`, `+0x04a`). `dumpbin /symbols` confirms the exact symbol `?startup_vtable_callee_00532a80@porsche@@YAXHPAX000H@Z` in both `/Od` and `/O2` body objects.

## Recovered behavior

`void __cdecl startup_vtable_callee_00532a80(int count, void* src, void* a, void* b, void* dst, int size)`: saves EBX/ESI/EDI. With the caller's six stack arguments at entry `[esp+4..+0x18]` = `(count, src, a, b, dst, size)`:

1. Loads `arg3 = a` (`[esp+0xc]`), pushes it and calls cdecl `set_transform_matrix_00559a40(a)`; saves the returned previous matrix in ESI.
2. Loads `arg4 = b` (`[esp+0x20]` after the three saved-register pushes and the first argument push), pushes it and calls cdecl `set_transform_src_flag_00559a10(b)`; saves the returned previous value in EDI.
3. Loads `arg6 = size` (`[esp+0x2c]` after the next push), pushes it and calls cdecl `set_transform_destination_stride_00559ab0(size)`; saves the returned previous stride in EBX.
4. Loads `src = arg2` (`[esp+0x20]`), `count = arg1` (`[esp+0x1c]`), and `dst = arg5` (`[esp+0x2c]`); pushes `dst`, `src`, `count`, and literal `6`, and calls cdecl `transform_vector_dispatch_0055a930(6, count, src, dst)`.
5. Restores the saved setters in order: pushes ESI and calls `set_transform_matrix_00559a40(previous_matrix)`, pushes EDI and calls `set_transform_src_flag_00559a10(previous_flag)`, pushes EBX and calls `set_transform_destination_stride_00559ab0(previous_stride)`.
6. Cleans all ten pushes with `add esp, 0x28`, restores EDI/ESI/EBX and returns plainly.

It reads/writes no absolute data cells directly and makes no x87 use; all stack traffic is cdecl-balanced.

## State ownership

Owner declarations are in [startup_layer_00532a80_1977_owner.hpp](startup_layer_00532a80_1977_owner.hpp). Run1465 `startup_vtable_0043b220_1465.hpp` and Run1467 `startup_vtable_0043bb40_1467.hpp` declare exactly the requested six-argument symbol and clean 0x18 bytes; no caller declaration needs alignment. Ghidra's provisional `prototypes.h` infers `__stdcall` for `FUN_00532a80`, in conflict with the plain `ret` and the cdecl call sites; cdecl is used.

Reused accepted/proved callees:

- `00559a40 set_transform_matrix_00559a40(const void*)` (Run848 `camera_transform_848.hpp/.cpp`, real definition; admitted bridge library defines `?set_transform_matrix_00559a40@porsche@@YAPBXPBX@Z` SECT6).
- `00559ab0 set_transform_destination_stride_00559ab0(std::uint32_t)` (Run848 `camera_transform_848.hpp/.cpp`, real definition; admitted bridge library defines `?set_transform_destination_stride_00559ab0@porsche@@YAII@Z` SECT5).
- `0055a930 transform_vector_dispatch_0055a930(std::uint32_t, std::int32_t, const float*, float*)` (Run848/Run986 declarations; real proved body in Run986 `transform_kernel_select_986.cpp`; admitted bridge library defines `?transform_vector_dispatch_0055a930@porsche@@YAIIHPBMPAM@Z` SECT8).
- **Unowned direct callee admission would expose:** `00559a10`. No real definition exists in non-probe `runs/*/*.cpp` or `source/recovered`, and `functions.json` has no owner. Its 41-byte body at `00559a10..00559a38` (disassembled from the SHA-checked PE, not recovered by this packet) is a cdecl setter taking one dword `[esp+4]`, returning previous dword `[006a3b34]` in EAX, storing the new value at `006a3b34`, writing `1` to `006a3b58` when non-zero, or writing `0xffffffff` to `005df358` when zero, ending in plain `ret`. This packet declares the transport boundary `std::uint32_t __cdecl set_transform_src_flag_00559a10(std::uint32_t)` matching that machine ABI. Candidate conflict recorded: `porsche/application_context_core_candidate.hpp` declares `application_core_effect_00559a10(ApplicationCoreCallState&)` as a void-returning compile-candidate effect at the same VA (used by candidate-only `application_context_core_candidate.cpp`); a future provider must align whichever spelling admission binds.

This body has no absolute data relocations of its own; the cells touched by `00559a10` belong to that unowned callee and are not owned here. No data-cell owner conflicts arise directly; no new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00532a80-1977/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 18/18 mutations detected** (`matrix-arg-offset`, `flag-arg-offset`, `stride-arg-offset`, `vector-source-offset`, `vector-count-offset`, `vector-destination-offset`, `vector-mode`, `matrix-first-call-skip`, `flag-first-call-skip`, `stride-first-call-skip`, `vector-call-skip`, `matrix-restore-arg`, `flag-restore-arg`, `stride-restore-arg`, `matrix-result-receiver`, `flag-result-receiver`, `stride-result-receiver`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating input/initial-state offsets, counts `{-2,0,1,8,-1,3,100,-100}`, sizes `{0,12,32,-4,0x100,1}`, null and non-null `src`/`a`/`b`/`dst` arguments, distinct initial setter state, and deterministic logging stubs for `00559a40` / `00559a10` / `00559ab0` / `0055a930` that preserve setter previous-value return/state semantics and the dispatch destination write. Each case resets the arena, setter globals and ordered log between original and C++ invocations, pushes all six cdecl arguments and cleans 0x18 bytes, asserts all seven raw call opcodes/targets, and compares the whole arena, setter globals, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: compiled and passed the baseline `/Od` and `/O2` cases, then the first three mutation controls diverged normally, but the fourth mutation executable name (`mutation-dispatch-source-offset.exe`) failed to launch with WinError740 (the known launch error for names containing `dispatch`; not an antivirus detection and not a divergence). Attempt 001 is preserved. All five mutation names containing `dispatch` were renamed to `vector-*` without changing their source anchors/semantics; attempt 002 passed all 18 material controls. No dropped controls.

## Admission

This packet provides the requested exact symbol `?startup_vtable_callee_00532a80@porsche@@YAXHPAX000H@Z` and reuses admitted providers `set_transform_matrix_00559a40`, `set_transform_destination_stride_00559ab0` and `transform_vector_dispatch_0055a930`. Admitting it would expose one unowned callee, `00559a10` (`set_transform_src_flag_00559a10` transport spelling, candidate `application_core_effect_00559a10` conflict recorded). No data owner changes. No startup or gameplay acceptance.
