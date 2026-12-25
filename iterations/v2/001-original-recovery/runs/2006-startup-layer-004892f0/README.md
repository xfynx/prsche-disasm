# Run2006: startup layer 004892f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 122-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 16 mutations detected.

One 122-byte body at `004892f0..00489369` (automatic-index extent `body_bytes=122`, checked against the SHA-checked file-backed PE bytes, body hash `b630405b7ac808b7efec80428f573828391c9a97037ca59f094023b7225f3047`), 52 instructions ending at the plain `ret 8` at `00489367`; six `0x90` pad bytes follow before the next indexed body at `00489370`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect non-virtual calls. The requested symbol from `build-1966.log` is `?sink_004892f0@porsche@@YIXPAX0I0@Z` (`void __fastcall porsche::sink_004892f0(void *,void *,unsigned int,void *)`) from Run1860's caller declaration. The body disproves the stack-argument type order, so the corrected symbol is `?sink_004892f0@porsche@@YIXPAX00I@Z` (`void __fastcall porsche::sink_004892f0(void *,void *,void *,unsigned int)`), confirmed by `dumpbin /symbols` of both `/Od` and `/O2` body objects.

## Recovered behavior

ECX is the receiver (`ebx = ecx`), EDX is ignored. After `push ebx; push ebp; push esi`, the dword at entry `[esp+8]` (the second stack argument, fourth formal parameter) is loaded into EBP and used as the unsigned loop count; after `push edi`, the dword at entry `[esp+4]` (the first stack argument, third formal parameter) is loaded into EDI and used as the record-buffer base with stride 8 bytes. Hence the actual formal types are `(void* self, void* unused_edx, void* buffer, unsigned int count)`, not the requested `(…, unsigned int count, void* buffer)`. The body has 52 instructions with six internal branch targets, two virtual calls through receiver-supplied object vtables (`[obj1.vtable+0x18]` and `[obj2.vtable+8]`), no direct calls, no absolute data cells, no x87 use, and exits by `ret 8`.

For each `esi` in `[0,count)`:
1. If byte `[self+4] != 0`, load the record dword `[buffer+esi*8]`, OR 1 into its low byte (`or al,1`), and store it back.
2. If `[self+8] != 0`, load its vtable, call slot `+0x18` with the receiver object in ECX, the current stack-slot pointer in EDX, and two stack arguments `(out=&args.count, esi)`. The callee returns a `dword*`; the body ORs its dword at `[buffer+esi*8]`.
3. If `[self+0xc] != 0`, load its vtable, call slot `+0x08` with that receiver in ECX, the vtable in EDX, and two stack arguments `(out=&args.buffer, esi)`. The returned `dword*` is read and ORed into `[buffer+esi*8]`.
4. If `([ [self+0x1c] + esi*8 ] & 0x400000) != 0`, OR `0x400000` into `[buffer+esi*8]`.

If `count == 0`, the body skips the entire loop (including the EDI push) and returns immediately; EAX then retains its incoming value.

## ABI and state ownership

Owner declarations are in [startup_layer_004892f0_2006_owner.hpp](startup_layer_004892f0_2006_owner.hpp). No canonical `porsche/` declaration exists for this VA. No absolute data cells, no data-cell owner conflicts and no direct callees. The two call sites are virtual dispatch through receiver-object vtables; the fixture supplies logging virtual-method stubs as proof-only transport, not claimed owners.

**Caller declarations that must be aligned** because the body disproves the requested `(unsigned int count, void* buffer)` order:
- Run1860 `startup_layer_00482dd0_1860_owner.hpp` declares `void __fastcall sink_004892f0(void* self, void* unused_edx, unsigned int count, void* buffer)` (`?sink_004892f0@porsche@@YIXPAX0I0@Z`); it must be aligned to `(void* self, void* unused_edx, void* buffer, unsigned int count)` (`?sink_004892f0@porsche@@YIXPAX00I@Z`). Run1860's native-fixture stub symbol also uses the old mangling and must be re-declared with the corrected symbol. In Run1860's body the call pushes `[self+0x18]` first and `[self+0x1c]` second, so under the corrected ABI `[self+0x18]` is the count (second stack slot, arg4) and `[self+0x1c]` is the buffer (first stack slot, arg3).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004892f0-2006/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 16/16 mutations detected** (`count-constant`, `flag-offset`, `flag-mask`, `obj1-field`, `obj1-vtable-slot`, `obj1-outptr`, `obj1-or`, `obj2-field`, `obj2-vtable-slot`, `obj2-outptr`, `obj2-or`, `mask-field`, `mask-test-const`, `mask-or-const`, `loop-step`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, counts 0..6, null and non-null object pointers for both virtual calls (including both-null and both-non-null), alternating receiver flag byte, distinct mask-array hits, varied receiver/buffer/mask offsets, distinct nearby decoy bytes/fields for offset controls, and varied incoming EAX/ECX/EDX. Two fixture vtables fill alternate slots with distinct valid logging stubs so vtable-slot mutations reach a valid endpoint and diverge. Each case resets the arena, logs and result cell between original and C++ invocations and compares the whole arena, ordered call log with arguments, final endpoint result cell, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed all 16 unique-anchor controls; no failed attempts.
- `record-load-stride` was dropped from the config because its anchor (`mov eax, dword ptr [edi + esi*8]`) occurs twice in the generated source (flag and second-virtual-call branches), so it was not a unique-anchor control. The final 16 retained controls are all material and detected.

## Admission

No unowned direct callees, no data cells and no data-cell owner conflicts. The two virtual dispatch sites are receiver-supplied vtable calls (`+0x18` on `[self+8]`, `+0x08` on `[self+0xc]`) and introduce no new named unresolved callees. The ABI correction at `004892f0` requires aligning Run1860's caller declaration/fixture symbol before admission as described above. No startup or gameplay acceptance. No registry update, commit or push performed.
