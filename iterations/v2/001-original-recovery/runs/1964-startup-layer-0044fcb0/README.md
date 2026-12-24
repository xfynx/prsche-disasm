# Run1964: startup layer 0044fcb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 67-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 67-byte body at `0044fcb0..0044fcf2` (automatic-index extent `body_bytes=67`, checked against the SHA-checked file-backed PE bytes; body hash `cb03fb14d02d39dcbeecf6876adc51923691bd352f7faf81e5839983e7b53570`), requested in `build-1932.log` as `?sink_0044fcb0@porsche@@YGMH@Z` (`float __stdcall porsche::sink_0044fcb0(int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1669 only declares/calls it), and unresolved in `build-1932.log` and `providers-1932.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no internal branch to an outside handler. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 25 instructions, the body hash, the single data relocation at `+0x001` (`00657430`) and the direct-call relocation at `+0x032` (`0044fc30`); [relocation table](relocation_table.inc) patches both.

## Requested ABI correction

The requested `float __stdcall porsche::sink_0044fcb0(int)` symbol `?sink_0044fcb0@porsche@@YGMH@Z` is **disproved by the body**: it uses ECX as a receiver object pointer (`push esi; mov esi, ecx`, then dereferences `[esi]` and `[esi+4]`), loads the stack argument from `[esp+4]` into EDX, and exits with `ret 4`. The packet therefore corrects only the disproved calling convention, keeping the requested `float` return and the one stack `int` argument, to `float __fastcall sink_0044fcb0(void* self, void* unused_edx, int arg)`. `dumpbin /symbols` confirms the corrected symbol `?sink_0044fcb0@porsche@@YIMPAX0H@Z` in both `/Od` and `/O2` body objects. Run1669 `startup_layer_004689c0_1669_owner.hpp` still declares the disproved `float __stdcall sink_0044fcb0(std::int32_t)` symbol (its call site does set ECX=`scene_route_root_object_0061bc38`, pushes the argument and does not adjust ESP, matching this body's true fastcall receiver + stack argument + `ret 4` ABI); that caller declaration must be corrected before admission can pair it with this body.

## Recovered behavior

`float __fastcall sink_0044fcb0(void* self, void* unused_edx, int arg)`: ECX is the receiver `self`, EDX is ignored/overwritten with the stack argument at `[esp+4]`, and the body ends in `ret 4`. Let `flag = global_00657430`, `table = [self]`, `index = [self+4]`, and `edx = arg` (signed comparisons):

- When `flag == 0`: it goes to the call path if `table[index*8+8] >= arg` (signed); otherwise it returns the cached float `table[index*8+0xc]` if `arg <= table[index*8+0x10]`; otherwise it goes to the call path.
- When `flag != 0`: it goes to the call path if `table[index*8+0] > arg`; otherwise it returns the cached float if `arg < table[index*8+8]`; otherwise it goes to the call path.
- Call path: calls `scene_root_finish_0044fc30(self, arg)` with `ECX=self` and `arg` pushed (callee `ret 4`), reloads `index = [self+4]` and `table = [self]`, then returns `float table[index*8+0xc]` on the x87 stack (`fld`), pops ESI and returns with `ret 4`. The cached path leaves [self] and [self+4] untouched.

It reads only `global_00657430`, receiver/table memory and the stack argument; no other absolute data cells and no x87 arithmetic beyond the final `fld`.

## State ownership

Owner declarations are in [startup_layer_0044fcb0_1964_owner.hpp](startup_layer_0044fcb0_1964_owner.hpp). Reused proved callee `0044fc30` as `scene_root_finish_0044fc30(void*, void*, std::uint32_t)` from Run711 (`scene_root_finish_secondary_destroy_711.hpp`, real definition in `scene_root_finish_secondary_destroy_711.cpp`; fastcall ECX receiver + one stack dword, `ret 4`, void). No canonical `porsche/` declaration exists for this VA.

Data-cell owner conflicts recorded for `00657430`: admitted canonical `porsche/application_state.hpp` `application_state_006573e8` word index `0x00657430` (`source/recovered/Porsche.exe/application_globals.cpp` defines the `std::uint32_t&` alias `?global_00657430@porsche@@3AAIA`), Run1570 `std::uint32_t global_00657430 = 0`, Run1529/Run1556/Run1558 scalar `extern std::uint32_t global_00657430`, Run1574/Run1855/Run1873 `/alternatename` binding `?global_00657430@porsche@@3IA` to `?global_00657430@porsche@@3AAIA`, and Ghidra `DAT_00657430`. This packet prefers the admitted scalar spelling `global_00657430` (`std::uint32_t`), matching Run1529/Run1570. No new data owner and no unowned direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044fcb0-1964/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`flag-ignore`, `arg-stack-offset`, `flag-branch-swap`, `flag1-compare-offset`, `float-offset`, `call-skip`, `post-call-index-reload`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, two distinct 0x200-byte tables at `+0x3000`/`+0x3800`, rotating receiver offsets, initial index `0..4`, both flag values, argument positions covering call/cached branches for both flag modes, and a deterministic logging `scene_root_finish_0044fc30` stub that swaps `[self]` to the second table and advances `[self+4]` to `(index+1)%5`. Each case resets the arena, flag and log between original and C++ invocations, pushes a distinct decoy dword above the argument, asserts the raw absolute operand `00657430` and raw call opcode/target, and compares the whole arena, flag, ordered call log with arguments, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: base proof and the early controls passed, but the `call-skip` control (replacing only the 5-byte `call` with NOPs) left the pushed argument on the stack, corrupting the function epilogue and trapping with `0xC0000005` instead of diverging with exit 10. The control was corrected to NOP out the `push edx; mov ecx, esi; call` sequence so the stack stays balanced and the skipped call is detected as divergence. Attempt 001 is preserved; attempt 002 passed all eight material controls, no dropped controls.

## Admission

No unowned direct callees and no new data owner. This packet provides the corrected symbol `?sink_0044fcb0@porsche@@YIMPAX0H@Z`, references proved `0044fc30` and existing `global_00657430`, and leaves the disproved requested symbol `?sink_0044fcb0@porsche@@YGMH@Z` (still declared by Run1669) to be corrected in that caller before pairing. No startup or gameplay acceptance.
