# Run1645: startup layer 00413800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 112-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 12 mutations detected.

One 112-byte body at `00413800..00413870`, the requested `?callee_00413800@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00413800(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash and ten absolute operands plus four direct calls (three `call`, one tail `jmp`).

## Recovered behavior

Early exits: if the byte at `005cc81c` is non-zero, or the dword at `00606a8c` is non-zero, the body just returns. Otherwise it reads `mode=[00657404]`. If `mode>1` it tail-jumps to `0048ca00`. If `[00658084]<=1` it goes to the second exit path: when `mode==0` it calls `00415e80([0065741c], 005e99dc)`, then increments `[005cc818]` and returns. Otherwise (`[00658084]>1`) it calls `00415e80(0, 005e99dc)` and, only if the byte result is non-zero, calls `00415e80(1, 005e99e0)`, then returns. Both call sites pass the tag address as the second stack argument.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs and returns with plain `ret`s, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00413800@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00413800(void *,void *)`).

## State ownership

- Flags `005cc818/005cc81c`: **owner conflicts recorded (unchanged from Run1641).** [Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.hpp) declares `data_005cc818[0x400]`, [Run1580](../1580-startup-data-owners/startup_data_corrected.cpp) declares a reference, [Run1089](../1089-sky-child-415e70/sky_child_415e70.hpp) and Run1133 name `sky_flag_005cc81c/005cc81d`, and [Run481](../481-startup-gates/startup_gates_481.hpp) names `startup_gate_byte_005cc81c/005cc81d`. The fixture binds the exact bytes as one fixed-layout struct; none of the spellings is silently preferred.
- Tag `005e99dc/005e99e0`: **no canonical owner** (only Ghidra `DAT_`); modelled as a two-word fixture struct.
- Cells `00606a8c`, `00657404`, `0065741c`, `00658084`: exact 4-byte bindings. `00657404`, `0065741c` and `00658084` have canonical reference owners in [application_globals.cpp](../../../source/recovered/application_globals.cpp) / [application_services_next.cpp](../../../source/recovered/application_services_next.cpp) into the application-state arena ([application_state.hpp](../../../source/include/porsche/application_state.hpp)); references cannot be named as data operands in inline asm. `00606a8c` has no canonical owner.
- Callees `00415e80` and `0048ca00`: **unowned stand-ins.** No registry entry and no run or `porsche/` declaration. This run declares `callee_00415e80` as two-argument cdecl with a char result in AL, and `callee_0048ca00` as a fastcall tail target (ECX/EDX live).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00413800-1645/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`mode-bound`, `count-bound`, `first-arg`, `second-arg`, `mode-source`, `flag-step`, `flag-store`, `result-byte`, `early-byte`, `gate-source`, `tail-target`, `third-arg-source`). Four x87 control words cross 20 scenarios with randomized flag, tag and gate values. Each case compares the flag struct, the tag struct, all exact cells, the ordered call log (kind, both arguments), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the tail `jmp` is patched through the call table but its opcode is `E9`; the fixture's identity check accepted only `E8`. The check now accepts either rel32 opcode.
- 002: the `result-byte` anchor `test al, al` occurs twice; it was extended with the following `je`.

## Admission

Callees `00415e80` and `0048ca00` are unowned, so admission would expose both. The `005cc818` flag pair, the `005e99dc` tag and `00606a8c` remain unresolved owners; the `0065xxxx` cells have reference owners only. No startup or gameplay acceptance.
