# Run2141: startup layer 0053eee0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 51-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 10/10 material mutations detected.

One 51-byte body at `0053eee0..0053ef12` (absent from the automatic index; supplemented in [original-index-supplement.jsonl](original-index-supplement.jsonl) from the SHA-checked raw PE extent; body hash `9985e545338fc749f91d6ab3b2ea3c919a525d5c8ff1e3e29b14a00b60686ec4`, 19 instructions, exits at `0053ef03` and `0053ef12`), the build-2135 unresolved symbol `?compare_0053eee0@porsche@@YAHPBX0@Z` (`int __cdecl porsche::compare_0053eee0(void const *, void const *)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2107 only declares and calls it), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry (neighbors `0053eea0..0053eeb2` and `0053eff0..0053f024` are disjoint). [Scope evidence](scope-evidence.json) pins all 19 instructions, the body hash, zero relocations and both exits.

## Recovered behavior

`int __cdecl compare_0053eee0(const void* a, const void* b)`: loads `a` and `b`, compares the unsigned 16-bit word at `+2` first with `cmp ax,cx` (`jne` tests only equality). When the `+2` words differ, it zero-extends both `+2` words and returns their difference (`(int)u16(a+2) - (int)u16(b+2)`); when they are equal, it zeroes both registers and returns the zero-extended difference of the `+0` words (`(int)u16(a+0) - (int)u16(b+0)`). It preserves ESI, uses plain `ret` (caller-cleaned two-argument cdecl), touches no globals and makes no calls. The requested build-2135 cdecl const-pointer ABI matches the body and Run2107's actual declaration in `startup_layer_0053e220_2107_owner.hpp`; no caller declaration needs alignment. (Run2107's comment text wrote the mangled name with `PAX0`, but its declaration uses `const void*` and its object references the exact `PBX0` symbol.)

## State ownership

No canonical `porsche/` declaration exists for this VA; the exact build symbol is declared in [startup_layer_0053eee0_2141_owner.hpp](startup_layer_0053eee0_2141_owner.hpp). No data cells, no data-cell owner conflicts and no unowned callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053eee0-2141/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`hi-field-load`, `hi-field-cx`, `equal-branch-flip`, `equal-sub-order`, `equal-low-offset`, `differ-mask-ecx`, `differ-mask-eax`, `differ-sub-order`, `second-arg-slot`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering equal and unequal `+2` words, equal records, high-bit/zero-extension values, odd-aligned pointers and aliased pointers over a non-periodic 0x4000-byte arena. Each case resets the arena and log between original and C++ invocations and compares the whole arena, empty callee log, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 10 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?compare_0053eee0@porsche@@YAHPBX0@Z`, reuses no data cells, exposes no unowned callees and introduces no data owner conflict. No registry update, commit or push; no startup or gameplay acceptance.
