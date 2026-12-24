# Run1692: startup layer 0046d600

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 617-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 32 mutations detected.

One 617-byte body at `0046d600..0046d868`, requested as `?callee_0046d600@porsche@@YAXPAX@Z`. The body disproves that one-argument declaration: it reads a second cdecl stack argument at `[esp+0x33c]` (and the first at `[esp+0x338]`). The corrected header symbol is `?callee_0046d600@porsche@@YAXPAXH@Z` (`void __cdecl callee_0046d600(void*, int)`). [Scope evidence](scope-evidence.json) pins all 215 instructions, body hash `0c0b415bf7627b2426167420c6fa333cec4bcdc1f44d4d97249d73224d8d6316`, 20 relocations (8 absolute-data occurrences and 12 direct call sites) and the single plain `ret` exit at `0046d868`.

## Recovered behavior

The body is a cdecl procedure taking a string pointer (`arg1`) and an integer selector (`arg2`), returning no defined value (final EAX is the last stub result) and using no x87 instructions.

1. It reads the global pointer `scene_elem_vector_00628168`. If null, it calls `startup_network_allocate_0059ef90(0xc)`; on a non-null allocation it passes ECX=allocation, stack arg `&local_byte` to `context_empty_range_00505810` (which zeroes the 12-byte range), returns the allocation and stores it in `scene_elem_vector_00628168`; on null allocation it stores null. It then computes `ebp = ([allocated+4]-[allocated])/4` from the global range.
2. It computes `strlen(data_0065b2b8)` and copies the string including its terminator into the stack buffer at `+0x234`.
3. It selects the literal `data_005cfc94` (`"_BStart.scn"`) when `selector == 1`, otherwise `data_005cfc88` (`"_FStart.scn"`), copies that literal into the stack buffer at `+0x134`.
4. It copies the `+0x234` string into the stack buffer at `+0x34`, appends `arg1` at the first string's terminator, then appends the literal buffer at the terminator. The result is a NUL-terminated concatenation of prefix + argument + selected suffix.
5. It calls `sink_0059e270(&local_0x1c, buffer_0x34)` (cdecl two stack arguments, cleanup `add esp,8`). The original callee initializes the local object at `+0x1c`; the body only passes that object onward.
6. It zeroes a 12-byte range object at `+0x10`, pushes `8`, sets ECX=`&object` and calls `game_setup_object_init_raw_00403520` (`__fastcall` ECX receiver + stack dword bytes, `ret 4`), which initializes the range to a block of 8 bytes. It then takes `[object+4]` as the block pointer, writes a zero byte at `[block]`, pushes `&object`, sets ECX=`&local_0x1c`, and calls `sink_0059ffe0(ECX=self, stack arg=&range)` (`thiscall`/fastcall shape, `ret 4`), testing the returned AL boolean.
7. If the boolean is false, it calls `formatter_entry_005a0fbf(output=buffer_0x134, format=data_005cfc64 ("Failed to load Start/End File:\n %s"), buffer_0x34)` (variadic cdecl, `add esp,0xc`). If true, it rebuilds the buffer with the `+0x234` prefix, the empty block string at `[object+0]` (its first byte was just zeroed), and calls `sink_0046c220(text=buffer_0x34, state=scene_elem_vector_00628168, count=ebp)` (cdecl three stack arguments, `add esp,0xc`).
8. It calls `sink_0046c8d0()` (cdecl no arguments), then performs post-call heap bookkeeping on the range object: for non-null begin and non-zero `size = end-begin`, it loads `heap_manager_005e4fe8`, computes `manager+0x28`; when `size > 0x100` it calls `context_table_release_0059ecd0(begin)` (cdecl), otherwise it locks `heap_enter_005322b0([manager+0x28])`, stores `[begin+4] = [manager+0x34+((size-1)>>3)*4]`, writes `[manager+0x34+((size-1)>>3)*4] = begin`, and unlocks `heap_leave_005322c0`.
9. It sets ECX=`&local_0x1c` and calls `sink_0059fe10` (`thiscall`/fastcall ECX receiver, no stack argument), restores EDI/ESI/EBP, adds `0x328` to ESP, and returns with plain `ret`. The stack argument cleanup is the caller's (cdecl).

## ABI

The corrected requested name is kept as `void __cdecl callee_0046d600(void*, int)` = `?callee_0046d600@porsche@@YAXPAXH@Z`. `dumpbin /symbols` of the compiled object shows the exact corrected symbol; the requested one-argument `?callee_0046d600@porsche@@YAXPAX@Z` is disproved by the body's two stack reads and is not emitted.

## State ownership

- Canonical `porsche/` declarations reused: `application_alloc.hpp` `startup_network_allocate_0059ef90`; `context_services.hpp` `context_empty_range_00505810`; `context_effects.hpp` `context_table_release_0059ecd0`; `heap.hpp` `heap_enter_005322b0`/`heap_leave_005322c0` (conflicts: `splash_progress_enter_lock_005322b0`/`splash_progress_leave_lock_005322c0`, `window_message_pump_005322b0`/`window_message_dispatch_005322c0`, `window_worker_game_pump_005322b0`/`window_worker_game_dispatch_005322c0`); `formatter_entry.hpp` `formatter_entry_005a0fbf` (admitted original library defines variadic cdecl; conflicts `file_format_005a0fbf` and the other same-VA format spellings).
- Existing boundary name with corrected body ABI: `game_setup_object_init_raw_00403520` (Run590/Run1151, `__fastcall` ECX receiver + one stack dword, `ret 4`). The canonical `game_setup.hpp` cdecl spelling `game_setup_object_init_00403520` is a bridge, not the ABI of this call site.
- Unowned direct callees with transport-only declarations: `sink_0059e270` (cdecl two args), `sink_0059ffe0` (fastcall ECX receiver + one stack arg, returns bool), `sink_0046c220` (cdecl three args), `sink_0046c8d0` (cdecl no args), `sink_0059fe10` (fastcall ECX receiver, no stack arg).
- Data cells with competing owners: `00628168` bound as `void* scene_elem_vector_00628168` (conflict: Run702 declares `uint32_t*`); `0065b2b8` bound as `char* data_0065b2b8` (conflicts: Run1198/Run1556/Run1573 declare `uint32_t` at the same cell; the body loads the cell value and scans it as a NUL-terminated string); `005e4fe8` bound as `void* heap_manager_005e4fe8` (conflicts: Run1573 `data_005e4fe8`, Run1644 `startup_heap_state_005e4fe8`, and the `application_context_heap_state_005e4fe8` function accessor view).
- New read-only string cells with no prior owner found: `data_005cfc94` (`"_BStart.scn"`), `data_005cfc88` (`"_FStart.scn"`), `data_005cfc64` (`"Failed to load Start/End File:\n %s"`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0046d600-1692/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 32/32 mutations detected** (`alloc-size`, `empty-arg`, `vector-count-shift`, `vector-count-sar`, `selector-load`, `selector-compare`, `literal-b`, `literal-f`, `arg1-string-load`, `copy-b-to-d`, `sink270-text-arg`, `obj-bytes`, `range-arg`, `range-byte-write`, `ffe0-branch`, `c220-count`, `c220-push-count`, `c220-text-arg`, `fmt-output-arg`, `fmt-format-arg`, `fmt-call-target`, `c8d0-call-target`, `post-begin-load`, `post-size-compare`, `post-threshold-branch`, `post-bucket-shift`, `post-prev-store`, `post-bucket-store`, `post-release-fallthrough`, `heap-manager-load`, `final-fe10-self`, `final-fe10-target`). Four x87 control words cross 20 scenarios varying lazy versus prepared `00628168` ranges with counts 0/1/3, five prefix strings, five argument strings, selector 0/1/2, false/true `0059ffe0` results, and `00403520` range modes 0-byte/8-byte/0x100-byte/0x101-byte/null-begin. Each case compares the whole 0x10000-byte arena, global cell snapshot, ordered call log including NUL-terminated buffer contents passed to endpoints, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempts 001 and 002 failed with exit `0xC0000005`: the fixture's `00403520` stub produced a null range-begin on true-`0059ffe0` scenarios; the true path scans the begin pointer as a string. Restricting the null-begin mode to even (false-branch) scenarios fixed the fixture.
- Attempt 003 passed baseline and all controls before `post-release-target` (exit 0): at that call EAX and EBP both hold the range begin pointer, so `push ebp` is identical to `push eax`; the non-material control was dropped.
- Removed non-material fixture/control experiments before the final config: an initial value store before `00403520` is overwritten by the callee; a prefix-pointer control that was not expressible as an instruction-preserving mutation anchor was omitted.
- Attempt 004 passed all 32 retained controls.

## Admission

Unowned direct callees admission would expose: `0059e270`, `0059ffe0`, `0046c220`, `0046c8d0`, `0059fe10` (5 distinct). Data owner conflicts recorded for `00628168`, `0065b2b8`, `005e4fe8`; new string cells `005cfc94`, `005cfc88`, `005cfc64`. The requested one-argument mangling is corrected to two cdecl arguments and caller sites using the old one-argument declaration are out of scope for this packet. No startup or gameplay acceptance.
