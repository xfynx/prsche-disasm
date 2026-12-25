# Run1995: startup-vtable callee 00523b50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 108-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 13 mutations detected.

One 108-byte body at `00523b50..00523bbb` (automatic-index extent `body_bytes=108`, checked against the SHA-checked file-backed PE bytes; body hash `d1144d642aafc4f7cdb35e0d84b95d8e21ff2920f53ef680748dc86052e15396`), the requested `?startup_vtable_callee_00523b50@porsche@@YIPAXPAX00PBD0@Z` (`void* __fastcall porsche::startup_vtable_callee_00523b50(void*, void*, void*, char const*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 only declares/calls it), and unresolved in `build-1966.log` (`LNK2019` from `startup_vtable_00441a10_1470.obj`). No 3DNow!, no external handler jump, no mid-function entry and no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_00523b50@porsche@@YIPAXPAX00PBD0@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 36 instructions, the body hash, the single `ret 0xc` exit at `00523bb9`, two direct calls (`005240a0`, `005a283c`) and the `005dd990` format-string operand; [relocation table](relocation_table.inc) patches the data dword at `+0x03f` and the call opcodes at `+0x023` and `+0x044`.

## Recovered behavior

`void* __fastcall startup_vtable_callee_00523b50(void* self, void* unused, void* out, const char* name, void* values)`: ECX is the receiver `self`, EDX is overwritten before any read, and three stack dwords are read at entry `[esp+4]` (`out`), `[esp+8]` (`name`) and `[esp+0xc]` (`values`); the exit is `ret 0xc` returning `out` in EAX. The body copies the three dwords at `values` into a 12-byte local buffer (`local0/4/8`), calls `child_005240a0([self], name)` (first stack arg `[self]`, second `name`), and when the returned handle is non-null calls `child_005a283c(handle, data_005dd990, &local0, &local4, &local8)` where `data_005dd990` is the string `"%f,%f,%f"`. Whether or not the handle is null, it copies `local0/4/8` to `out[0..2]` and returns `out`. The requested ABI matches the body exactly.

## State ownership

Owner declarations are in [startup_layer_00523b50_1995_owner.hpp](startup_layer_00523b50_1995_owner.hpp). No canonical `porsche/` declaration exists for this VA or its callees.

- Data cell `005dd990`: **owner conflict recorded.** The body only pushes the address of the 9-byte string `"%f,%f,%f"`. Ghidra names it `s_%f,%f,%f_005dd990`; Run184's declaration is `char s_%f,%f,%f_005dd990[9]`; Run692's canonical map lists `f_005dd990`. No canonical `porsche/` header and no competing C++ storage owner exists; this run binds the exact bytes as `const char data_005dd990[]` (`%f,%f,%f`). No other data cells and no data-cell owner conflicts.
- Unowned callees with transport-only declarations: `005240a0` `child_005240a0` (`void* __cdecl(void* self, const char* name)`, reused accepted Run1203 spelling) and `005a283c` `child_005a283c` (`int __cdecl(char* buffer, const char* format, ...)`, reused accepted Run1204 spelling). Neither has a canonical `porsche/` declaration or a recovered definition.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00523b50-1995/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`val0-load`, `val1-load`, `val2-load`, `name-slot`, `self-source`, `branch-skip`, `p2-lea`, `p1-lea`, `p0-lea`, `out-copy0`, `out-copy2`, `out-pointer`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver/output/name/values/buffer/handle offsets, name lengths 0..11, distinct value dwords and deterministic logging stubs for both callees covering both zero (scenarios divisible by 5, skipping the format call) and non-zero handles. Each case pushes a decoy word above the three stack arguments, resets the whole arena and inputs between original and C++ invocations, and compares the whole arena, ordered call log with arguments (including the handle, format bytes, referenced value dwords and arg order), return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts; all 13 material controls were kept and none were dropped. Attempt 001 is authoritative.

## Admission

The requested mangled symbol matches the body exactly; no ABI correction is needed. Admission would expose the two unowned callees `005240a0` (`?child_005240a0@porsche@@YAPAXPAXPBD@Z`) and `005a283c` (`?child_005a283c@porsche@@YAHPADPBDZZ`). The recorded `005dd990` string owner conflict remains documented above. This packet closes `?startup_vtable_callee_00523b50@porsche@@YIPAXPAX00PBD0@Z`. No startup or gameplay acceptance.
