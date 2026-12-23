# Run1658: startup layer 00468e60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 198-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 7 mutations detected.

One 198-byte body at `00468e60..00468f25`, the requested `?callee_00468e60@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00468e60(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 61 instructions, the body hash, nine relocations (five data operands and four calls) and the single exit at `00468f25`.

## Recovered behavior

A constructor-like initializer that receives `this` in ECX. It reads the global display object `00628130` and builds three render objects through `004672f0`, forwarding the display fields `+4`/`+8` as float stack arguments and constant argument sets (selector `0` with `0xff77bbff`, selector `3`, selector `4`). The three results are stored at `[this+4]`, `[this+8]` and `[this+0xc]`. Between the first and second call it feeds `00466eb0` a float pair chosen by the cell `00657d5c` (`0x3e19999a`/`0x3f59999a` when non-zero, `0.0f`/`1.0f` otherwise). Finally it publishes `this` at `00628140` and returns `this` in EAX. Plain `ret`, no stack arguments.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads ECX as the receiver, never reads a stack argument and ends in a plain `ret`; EDX is unused. The request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00468e60@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00468e60(void *,void *)`).

## State ownership

- Global `00628130`: **canonical** `porsche::render_display_00628130` (`RenderDisplay*`) from `porsche/render_startup.hpp`.
- Cell `00657d5c`: **spelling conflict recorded.** The canonical owner is the reference `render_mode_setting_00657d5c` (`porsche/render_mode.hpp`, defined as a reference to an arena cell). This run binds the exact 4-byte cell as `data_00657d5c` because a reference adds an indirection the original `[0x657d5c]` addressing does not perform.
- Cell `00628140`: **owner conflict recorded.** Run1567 declares `std::uint32_t data_00628140[0x400]`, Run1580 declares `std::uint32_t* data_00628140`; both mangle to `?data_00628140@porsche@@3PAIA` and the admitted build defines a 4-byte pointer. This run binds the exact 4-byte cell, matching the original dword store.
- Callee `004672f0`: **no linkable owner.** Its body reads ECX as a receiver, takes eight stack words and ends in `ret 0x20`; declared `unsigned int __fastcall sink_004672f0(void*, void*, eight unsigned int)` for transport. A reconstructed `application_core_effect_004672f0(ApplicationCoreCallState&)` exists in `application_context_core_candidate.hpp`, but it is an interpreter abstraction, not the original ABI.
- Callee `00466eb0`: **no owner.** Its body reads ECX as a receiver, takes two float stack words and ends in `ret 8`; declared `unsigned int __fastcall sink_00466eb0(void*, void*, float, float)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00468e60-1658/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`field4-target`, `branch-invert`, `first-constant`, `third-selector`, `branch-constant`, `publish-value`, `return-register`). Four x87 control words cross 20 scenarios that vary the display object, the float fields, the branch cell and the receiver fields. Each case compares the whole 0x10000-byte arena, the display pointer, both cells, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: fixture compile error (`RenderDisplay` used unqualified outside `namespace porsche`).
- 002: `raw call identity` failed because the call patch offsets were scope relocation offsets instead of opcode offsets.
- 003: access violation at the second `00628130` read because two later data operands were missing from the relocation table.

## Admission

Unowned callees `004672f0` and `00466eb0` would be exposed on admission; `00628140` has a recorded owner conflict and `00657d5c` has a reference-versus-cell spelling conflict. No startup or gameplay acceptance.
