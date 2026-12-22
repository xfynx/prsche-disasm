# Run1201: startup branch callee 00523bc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 127-byte body at `00523bc0..00523c3e` (42 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has two call relocations (`005240a0`, `005a283c`) and one data relocation (`005dd99c`). The registry had no owner for `00523bc0`.

## Recovered behavior

`void* __fastcall child_00523bc0(void* self, void* unused_edx, void* out, void* needle, void* values)`; thiscall-shaped: receiver in ECX, three stack arguments, callee-cleaned stack (`ret 0xc`). EAX at return is `out`, and the caller Run1198 consumes it, so the result is typed `void*`. The assigned frontier signature was `void __cdecl child_00523bc0()`; the body fixes the receiver and three stack arguments.

- Copies `values[0..3]` into four stack slots.
- Calls `005240a0(self->first_word, needle)`; the receiver's first word is a text pointer.
- If the result is non-null, parses it with `005a283c(result, "%f,%f,%f,%f", &slot0, &slot1, &slot2, &slot3)`.
- Stores the four slots through `out`.

The format bytes at `005dd99c` were read from the PE: `%f,%f,%f,%f`.

## State ownership

Boundaries (no registry owner): `child_005240a0` (`char* __cdecl(void*, void*)`) and `child_005a283c` (`int __cdecl(char*, const char*, void*, void*, void*, void*)`).

Data: `format_005dd99c` (`char[]`, the four-float format). All are declared in this run's header and defined/stubbed in the fixture.

Admission would expose the two unowned direct callees `005240a0` and `005a283c`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `void __thiscall FUN_00523bc0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)`; the receiver and `ret 0xc` agree, but the repo convention spells a thiscall-shaped receiver as `__fastcall(void* self, void* unused_edx, ...)`.
- Run1198 declares the same address run-locally as `void* __fastcall callee_00523bc0(void* self, void* unused_edx, void* a, void* b, void* c)`; this packet agrees on `void*` (EAX at return is `out`) and differs only in the run-local base name. Admission must pick one declaration.
- `prototypes.h` also declares `005240a0`/`005a283c` as `__stdcall`; both are called with caller cleanup (`add esp, 8` / `add esp, 0x18`), so they are `__cdecl` here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-523bc0-1201/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`fourth-word-store`, `parse-text-argument`, `first-out-word`, `parse-branch`). Four x86 control words cross 20 scenarios that vary the receiver text, the needle, the stub result (null every third scenario), and the four input dwords. The `005240a0` stub logs both arguments and returns the text or null; the `005a283c` stub logs its arguments and writes deterministic floats through the four output pointers. Stack-slot addresses are never logged (they differ between the two frames); only arena-backed arguments are. Each case compares the ordered stub log with arguments, the whole arena (including the four output words), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 is preserved as a compile failure: the second `__fastcall` argument was passed as `unsigned int` against a `void*` parameter.

No startup or gameplay acceptance.
