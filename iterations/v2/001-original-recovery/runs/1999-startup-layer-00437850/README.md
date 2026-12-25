# Run1999: startup layer 00437850

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 115-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 13 mutations detected.

One 115-byte body at `00437850..004378c3` (automatic-index extent `body_bytes=115`, checked against the SHA-checked file-backed PE bytes; body hash `6d3dc2192a3d9ab63db03aff9cf1b95701cf55eeb632b5186891525e1ab17a7a`), requested in `build-1966.log` as `?startup_vtable_callee_00437850@porsche@@YIXPAX00@Z` (`void __fastcall porsche::startup_vtable_callee_00437850(void*, void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 only declares/calls it), and `NO-PROVIDER` in `providers-1953.txt`. No 3DNow!, no external handler jump, no mid-function entry, no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 39 instructions, the body hash, six data relocations (`005cd2b0`, `005cd2a8`, `0061108c`) and four call sites (`005a1e10`, `005a0fbf`, and two calls to `005239b0`); [relocation table](relocation_table.inc) patches every call and data operand. `dumpbin /symbols` confirms the requested symbol `?startup_vtable_callee_00437850@porsche@@YIXPAX00@Z` unchanged in both `/Od` and `/O2` objects.

## Recovered behavior

`void __fastcall startup_vtable_callee_00437850(void* self, void* unused_edx, void* arg)`: ECX is the receiver `self` (kept in EBX), EDX is ignored, and the single stack argument `arg` is read at `[esp+0xc]` after `push ebx; push edi` (original entry `[esp+4]`), ending in `ret 4`.

- Calls `formatter_search_substring_005a1e10(arg, ".tpg")` (arguments pushed as `arg`, `005cd2b0`). If the result is null, it calls `formatter_entry_005a0fbf(data_0061108c, "%s.tpg", arg)` with destination `0061108c`, format string `005cd2a8`, and the original argument.
- If the search result is non-null, it computes `len = strlen(arg) + 1` inline (`or ecx,-1; xor eax,eax; repne scasb; not ecx; sub edi,ecx;`), copies `len` bytes from `arg` to `data_0061108c` with `rep movsd` plus `rep movsb` remainder (saving/restoring ESI and EDX untouched), and skips `formatter_entry_005a0fbf`.
- Both paths converge on `child_005239b0(self+4, data_0061108c)` with ECX=`self+4` and the buffer pushed as the one stack argument, then restore EDI/EBX and return with `ret 4`.

It reads only the receiver-relative address `self+4`, the stack argument and the two read-only format strings; it writes only the global buffer `0061108c` and any effects of the endpoint calls.

## State ownership

Owner declarations are in [startup_layer_00437850_1999_owner.hpp](startup_layer_00437850_1999_owner.hpp). No canonical `porsche/` declaration exists for this VA. Canonical callees reused via headers: `formatter_search_substring_005a1e10` (`porsche/formatter_search.hpp`; real provider in `source/recovered/Porsche.exe/formatter_search.cpp`) and `formatter_entry_005a0fbf` (`porsche/formatter_entry.hpp`; real provider in `source/recovered/Porsche.exe/formatter_entry.cpp`). The third callee `005239b0` has a real proved body in Run1151 (`runs/1151-closure-callee-5239b0/closure_callee_5239b0.cpp`: `std::uint8_t __fastcall child_005239b0(void*, void*, void*)`, same declaration as Run1140) but is not present in the `functions.json` registry; admission exposes `005239b0` unless the Run1151 provider is swept in. No other unowned direct callees.

New data cells / owner conflicts:

- `005cd2b0`: `data_005cd2b0[8]` read-only string `".tpg"`; Ghidra `Global::DAT_005cd2b0`; no prior source owner found. Chosen: `char data_005cd2b0[8]`.
- `005cd2a8`: `data_005cd2a8[7]` read-only string `"%s.tpg"`; Ghidra `Global::s_%s.tpg_005cd2a8[7]`; no prior source owner found. Chosen: `char data_005cd2a8[7]`.
- `0061108c`: `data_0061108c` BSS scratch buffer; extent is not established by the original binary and no prior source owner exists (Ghidra `DAT_0061108c`). Proof transport uses a bounded `0x400`-byte buffer; admission must retain this unbounded/unknown-extent caveat or pick a proved extent owner.
- `005a0fbf` declaration conflict recorded: canonical `porsche/formatter_entry.hpp` `formatter_entry_005a0fbf(char*, const char*, ...)` (chosen, real provider `formatter_entry.cpp`) versus `porsche/startup_services.hpp` `startup_drive_format_005a0fbf` / `startup_command_format_005a0fbf` aliases and Run1135/Run1460 `startup_vtable_callee_005a0fbf` spellings.

Unowned direct callees admission would expose: `005239b0` (real Run1151 body exists, absent from the registry). `005a1e10` and `005a0fbf` are owned providers.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00437850-1999/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`arg-stack-offset`, `needle-swap`, `search-branch-swap`, `format-swap`, `match-copy-count-dwords`, `match-copy-remainder`, `match-copy-width`, `match-source-sub`, `match-count-zero`, `child-self-offset`, `child-arg-swap`, `match-child-arg-swap`, `stack-unwind-nomatch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena and `data_0061108c` fills, rotating receiver/argument/decoy offsets, input strings covering match and non-match paths and all four `strlen+1` remainder classes, and deterministic logging endpoints: `formatter_search_substring_005a1e10` performs the actual bounded substring search and logs both arguments plus the result offset; `formatter_entry_005a0fbf` logs output/format/text, writes `text + ".tpg"` into the bounded buffer and logs the length; `child_005239b0` logs self and the first two buffer dwords, writes derived receiver words into the arena and returns a derived byte. Each case resets the arena, buffer and log between original and C++ invocations, pushes a decoy word above the argument, asserts every raw call opcode/target and absolute data operand, and compares the whole arena, the whole buffer, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None. Attempt 001 passed; no dropped controls.

## Admission

Admission exposes the Run1151-bodied `005239b0` declaration and the unknown-extent `0061108c` scratch cell. This packet provides the requested symbol `?startup_vtable_callee_00437850@porsche@@YIXPAX00@Z`. No startup or gameplay acceptance.
