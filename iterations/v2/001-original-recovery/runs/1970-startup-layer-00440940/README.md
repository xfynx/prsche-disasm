# Run1970: startup layer 00440940

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 71-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 71-byte body at `00440940..00440987` (automatic-index extent `body_bytes=71`, checked against the SHA-checked file-backed PE bytes `8b442408 83ec1c 53 8b5c2424 85db 899c81dc000000 7429 56 57 8d7338 b907000000 8d7c240c 6a01 f3a5 8d4c2410 e8fe700f00 8d4c240c 51 8bcb e8f25a0f00 5f 5e 5b 83c41c c20800`, body hash `953ab636e7d475f03b78ec8f439f7bc1008d2810acc95002ce58efa52d732dd0`), the requested `?startup_vtable_callee_00440940@porsche@@YIXPAX00@Z` in build-1966. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 only declares/calls it), and `NO-PROVIDER` in `providers-1953.txt` (line 164), unresolved in `build-1966.log` (line 3436). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no internal branch outside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 25 instructions, the body hash and the two call relocations; [relocation table](relocation_table.inc) patches both call opcode offsets (`0x02d` -> 00537a70, `0x039` -> 00536470). No absolute data cells.

## Requested ABI correction

The requested build-1966 symbol `?startup_vtable_callee_00440940@porsche@@YIXPAX00@Z` (`void __fastcall porsche::startup_vtable_callee_00440940(void*, void*, void*)`) is **disproved by the body**: it reads two stack arguments (`mov eax,[esp+8]` = index, `mov ebx,[esp+0x24]` after `sub esp,0x1c; push ebx` = entry pointer at entry `[esp+4]`) and exits with `ret 8`. ECX is the receiver; EDX is unused. The corrected declaration keeps the ECX receiver, ignored EDX and the requested pointer parameters while adding the second stack `int index`:

`void __fastcall porsche::startup_vtable_callee_00440940(void* self, void* unused_edx, void* entry, int index);`

Corrected mangled symbol: `?startup_vtable_callee_00440940@porsche@@YIXPAX00H@Z`. `dumpbin /symbols` confirms that exact symbol in both `/Od` and `/O2` body objects. **Caller declarations to align before admission:** `runs/1470-startup-vtable-441a10/startup_vtable_00441a10_1470.hpp` line 10 declares `void __fastcall startup_vtable_callee_00440940(void*, void*, void*)`; its `native-fixture.cpp.in` stub uses the same 3-argument, `ret 4` shape. The original 00441a10 call sites already prepare the index with an earlier `push 0/1/2` that survives the `0044d320` `ret 8` lookup, then push the returned entry pointer, matching this 4-argument `ret 8` body; the declaration and proof stub must add the fourth `int index` parameter.

## Recovered behavior

`void __fastcall startup_vtable_callee_00440940(void* self, void* unused_edx, void* entry, int index)`:

- Loads `index = [esp+8]` (second stack argument) and allocates a `0x1c`-byte local state area; loads `entry = [entry_esp+4]`.
- Unconditionally stores `entry` into `[self + index*4 + 0xdc]` (null included), tests `entry`.
- If `entry == 0`, skips the call path, restores EBX and returns with `ret 8`.
- If `entry != 0`, saves ESI/EDI, copies 7 dwords (28 bytes) from `entry+0x38` into the local buffer with `rep movsd`, pushes value `1` and calls provided `scene_blur_state_flag_00537a70(buffer, 1)` (fastcall ECX=buffer, one stack dword, `ret 4`), then pushes the local buffer address and calls provided `scene_blur_state_commit_00536470(entry, buffer)` (fastcall ECX=entry, one stack pointer, `ret 4`), restores EDI/ESI/EBX, adds `0x1c` and returns `ret 8`. No absolute data cells and no x87 use.

## State ownership

Owner declarations are in [startup_layer_00440940_1970_owner.hpp](startup_layer_00440940_1970_owner.hpp). No canonical `porsche/` declaration exists for this VA. Reused provided Run774 callees `00537a70 scene_blur_state_flag_00537a70` and `00536470 scene_blur_state_commit_00536470` with their accepted fastcall signatures. The body writes only receiver-relative memory and its stack frame; there are no absolute data cells, no new data owners, no data-cell owner conflicts and no unowned direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00440940-1970/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`store-index-offset`, `index-constant-one`, `guard-skip`, `source-offset`, `copy-count`, `copy-width`, `flag-arg`, `commit-self`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver/entry/decoy offsets, index 0-15, null entry on every fifth scenario and a nonzero entry otherwise with distinct 7-dword source and guard words. Both call rel32 targets are patched to logging fixture endpoints whose `word()` log records call identity, value/receiver offset and all seven buffer dwords; the flag stub mirrors the real `+0x14/+0x18` stores and the commit stub mirrors the 28-byte committed copy at `entry+0x38`. Each case resets the arena and log between original and C++ invocations, asserts both raw call opcode/target identities, and compares the whole arena, ordered call log with arguments, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all nine material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owner. Caller Run1470's declaration and proof stub must be aligned to the corrected 4-argument symbol `?startup_vtable_callee_00440940@porsche@@YIXPAX00H@Z`. No registry update, commit or push was performed. No startup or gameplay acceptance.
