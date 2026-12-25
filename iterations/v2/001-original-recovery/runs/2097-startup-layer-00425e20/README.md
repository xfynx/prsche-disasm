# Run2097: startup layer 00425e20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 202-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 19 mutations detected.

One 202-byte body at `00425e20..00425ee9` (automatic-index `body_bytes=202`, checked against the SHA-checked file-backed PE bytes; 72 instructions, body hash `24d93fa011ee3409106417f93f125eb3e49d69891c87bce2ffc464f0f5e652d5`, single `ret` exit at `00425ee9`), the requested `?sink_00425e20@porsche@@YAXI@Z` (`void __cdecl porsche::sink_00425e20(unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1726/Run1801 only declare and call it), and unresolved in `build-2044.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, eight absolute data relocations to `0060c9f4`, one direct call relocation to `0041e840` and the single exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_00425e20@porsche@@YAXI@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __cdecl sink_00425e20(unsigned int arg)`: the single stack argument is read in the loop header as `[esp+0x10]` and only its low byte is kept in BL; return is void with plain `ret` (caller cleans 4). The body loads `frame_callback_vector_0060c9f4`, computes `count = (end - begin) >> 3` as a signed value (`sar edi,3`), and if `count <= 0` returns immediately after saving/restoring ESI/EDI.

For each index `esi = 0..count-1`, entries are 8 bytes `{object pointer at +0, active byte at +4}`. Inactive entries (byte == 0) skip to the next index. For active entries:

1. Calls cdecl `0041e840()` and tests AL. If AL == 0 it calls the object's vtable slot `+0x18` (no stack args); if the result is not 2 it skips the entry.
2. Calls vtable slot `+0x28` (no stack args) and tests AL. If AL != 0 it calls slot `+0x18` again and skips unless the result is 2.
3. Calls slot `+0x18` again and skips unless the result is 0.
4. If the low byte of `arg` is non-zero: pushes 3, calls vtable slot `+0x14` (one stack arg), then calls slot `+4` (no stack args). If the low byte is zero: pushes 1 and calls slot `+0x14` only.

The loop increments `esi` and repeats while `esi < count` (signed), then restores EBX/EDI/ESI and returns. No x87 activity, no absolute data writes and no direct calls other than `0041e840`.

## State ownership

Owner declarations are in [startup_layer_00425e20_2097_owner.hpp](startup_layer_00425e20_2097_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Reused admitted data cell: `0060c9f4` `frame_callback_vector_0060c9f4` (`FrameVector_400*`, `{begin,end}` dwords; Run400/Run1634/Run1676 spelling, admitted bridge SECT4 definition `?frame_callback_vector_0060c9f4@porsche@@3PAUFrameVector_400@1@A`). **Data-cell owner conflicts recorded:** Run1568 declares the same cell as `data_0060c9f4[0x400]` and the admitted bridge also lists an UNDEF `?data_0060c9f4@porsche@@3PAIA` alias. This packet reuses the admitted `frame_callback_vector_0060c9f4` symbol and adds no competing definition; the fixture definition is proof-only transport.

Reused provided callee: `0041e840` `sink_0041e840` (`unsigned int __cdecl()`, plain ret, Run1795; admitted bridge SECT3 definition).

No unowned direct callees; admission exposes none. Indirect calls dispatch vtable slots `+0x18` (no stack args, dword result compared with 2/0), `+0x28` (no stack args, AL tested), `+0x14` (one stack arg, `ret 4`) and `+4` (no stack args); the fixture supplies bounded fake vtable objects/logging stubs. Run1726 and Run1801 declare the exact same requested symbol/ABI; no caller alignment needed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00425e20-2097/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`count-end-load`, `count-start-load`, `count-shift`, `loop-index-start`, `count-sign-branch`, `flag-byte-const`, `active-byte-offset`, `sink-branch-invert`, `first-slot18-immediate`, `slot28-branch-invert`, `second-slot18-immediate`, `third-slot18-branch-invert`, `flag-branch-invert`, `slot14-push3`, `slot14-push1`, `slot04-target`, `loop-step`, `loop-branch`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, rotating vector/entry/object/vtable offsets, five valid entries and objects even for empty/negative counts, negative/zero/one/two/three-entry counts, active and inactive entries, slot return configurations covering all dword outcomes, deterministic `0041e840` AL sequences with both zero and non-zero values, and arg low bytes zero and non-zero reaching both `push 1` and `push 3` paths. Each case resets arena, logs and call sequence between original and C++ invocations and compares the whole arena, ordered call log with arguments from `0041e840` and every virtual stub, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All eight `0060c9f4` immediates and the `0041e840` call opcode/target are raw-identity checked before patching.

## Failed attempts and dropped controls

- Attempt 001 passed both variants and 15 of the configured controls, then `slot14-target` (`call dword ptr [eax+0x14]` -> `[eax+0x28]`) faulted (exit 11, fault at an arena address): the `+0x28` stub has no stack argument cleanup while the body pushed 3 for the `ret 4` slot, corrupting the frame. That mutation is an unsafe ABI-frame mismatch rather than a differential control, so it was dropped.
- Attempt 002 passed both variants and all 19 material controls. `slot14-target` was the only dropped control.

## Admission

Unowned direct callees: none. Data-cell conflict `0060c9f4` recorded above (`frame_callback_vector_0060c9f4` vs `data_0060c9f4[0x400]`/UNDEF alias); reused admitted owner with no competing definition. No registry update, commit or push; no startup or gameplay acceptance.
