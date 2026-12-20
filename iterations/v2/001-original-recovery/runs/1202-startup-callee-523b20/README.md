# Run1202: startup branch callee 00523b20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 39-byte body at `00523b20..00523b46` (14 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has two call relocations (`005240a0`, `005a21b8`) and no data relocations. The registry had no owner for `00523b20`.

## Recovered behavior

`float __fastcall child_00523b20(void* self, void* unused_edx, void* text, float value)`; thiscall-shaped: receiver in ECX, two stack arguments, callee-cleaned stack (`ret 8`). The assigned frontier signature was `void __cdecl child_00523b20()`; the body fixes the receiver, a pointer and a float argument.

- Calls `005240a0(self->first_word, text)`.
- If the result is non-null, passes it to `005a21b8` (text-to-double) and returns its x87 result.
- Otherwise loads `value` (`fld dword ptr [esp+8]`).

The result is always in ST0; EAX is not part of the return (the two paths leave unrelated values there), so only ST0/ST1 are compared.

## State ownership

Boundaries (no registry owner): `child_005240a0` (`char* __cdecl(void*, void*)`) and `child_005a21b8` (`double __cdecl(const char*)`). The sky runs declare `005a21b8` run-locally as `sky_text_to_double_005a21b8`, but no shared header or registry entry owns it.

Admission would expose the two unowned direct callees `005240a0` and `005a21b8`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `float10 __thiscall FUN_00523b20(undefined4 *param_1,undefined4 param_2,float param_3)`; the receiver, two stack arguments and `ret 8` agree, but the repo convention spells a thiscall-shaped receiver as `__fastcall(void* self, void* unused_edx, ...)`.
- Run1198 declares the same address run-locally as `float __fastcall callee_00523b20(void* self, void* unused_edx, const char* text, float value)`; this packet uses the assigned `child_00523b20` name and a `void*` first stack argument. Admission must pick one declaration.
- `prototypes.h` also declares `005a21b8` as `__stdcall`; it is called with caller cleanup (`add esp, 4`), so it is `__cdecl` here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-523b20-1202/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`fallback-branch`, `fallback-offset`, `fallback-sign`, `receiver-word`). Four x87 control words cross 20 scenarios that vary the text buffer (five contents), the receiver's text pointer, the float fallback (1.5 + 0.25 per scenario) and the stub result (null every third scenario). The `005240a0` stub logs both arguments and returns the text or null; the `005a21b8` stub logs its argument, validates it against the arena before reading, and returns a deterministic double. Each case compares the ordered stub log with arguments, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
