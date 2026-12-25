# Run2170: startup layer 0047c2c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 211-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 19/19 material mutations detected.

One 211-byte body at `0047c2c0..0047c393` (automatic-index `body_bytes=211`, checked against the SHA-checked file-backed PE bytes; body hash `9e58d8caca0ddab148e9354482f5377bffd2a77660afe495ebec2a74db6a03c5`, 69 instructions, one exit at `0047c390`), the build-2153 unresolved symbol `?callee_0047c2c0@porsche@@YIXPAX0I00@Z` (`void __fastcall porsche::callee_0047c2c0(void*, void*, std::uint32_t, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2130 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. Gen-body needed no supplement: automatic-index `body_bytes=211` matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 69 instructions, the body hash, three call relocations (`0x16`, `0x26`, `0xb6`) and the exit.

## Recovered behavior

`void __fastcall callee_0047c2c0(self, unused_edx, a, b, c)`: ECX is the receiver `self`, EDX is ignored, and three stack dwords are consumed by `RET 0xc`; the return is void-typed. The requested mangled name is exact, but the body proves the semantics of the stack parameters: the third parameter `a` (declared `std::uint32_t` by Run2130 and by the symbol) is actually a pointer to a math object used as the ECX receiver for three endpoints, while `b` and `c` are output pointers to three-float triples. All three are 4-byte stack values, so no mangled-name/ABI change and no caller declaration alignment is needed.

The body saves EBX/ESI/EDI, puts the object pointer in EBX, `self` in EDI, and reads the packed state word `state = [self+8]`. It computes the top nibble `k = state >> 28`, calls `sink_0047bab0(object, unused, k)` (`RET 4`, returning a scale float) and stores that float into the first stack-argument slot. It then calls `sink_0047ba80(object, unused, &local)` (`RET 4`, returning the local pointer in EAX after copying three dwords `[object+4..+0xc]` to the local triple). It unpacks `field1 = ((state & 0x3fff) >> (14-k))` and `field2 = (((state >> 14) & 0x3fff) >> (14-k))`, then writes to `b`: `b[0] = float(field1)*scale + local[0]`, `b[1] = local[1]`, `b[2] = float(field2)*scale + local[2]`. Finally it calls `sink_0047baa0(object, unused)` (float `RET`, reading `[object+0x80]`) and writes to `c`: `c[0] = scale + b[0]`, `c[1] = bias + b[1]`, `c[2] = scale + b[2]`, restores the nonvolatile registers and returns through `ret 0xc`. No absolute data cells are accessed.

## State ownership

Owner declarations are in [startup_layer_0047c2c0_2170_owner.hpp](startup_layer_0047c2c0_2170_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (both admitted entry-289 definitions):
- `0047bab0` `sink_0047bab0` (Run1927; `float __fastcall(void*, void*, std::uint32_t)`, `RET 4`; reads `[self+0x10+index*4]`).
- `0047baa0` `sink_0047baa0` (Run1923; `float __fastcall(void*, void*)`, plain `RET`; reads `[self+0x80]`).

Unowned direct callee admission would expose (transport declaration only; no provider definition created):
- `0047ba80` `sink_0047ba80`: 30-byte body `0047ba80..0047ba9e`, fastcall ECX receiver + one stack out pointer, `RET 4`, returns the out pointer in EAX after copying three dwords `[self+4..+0xc]` to `[out]`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2153 libraries, and no canonical `porsche/` declaration.

Data cells: none; no data-cell owner conflicts. Receiver fields, the math object passed in the `a` slot, and both output triples are caller-owned memory.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0047c2c0-2170/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`state-field`, `top-shift`, `scale-store`, `first-field-mask`, `second-field-shift`, `second-field-mask`, `shift-count`, `vec1-store`, `b0-component`, `b0-store`, `b2-component`, `b2-store`, `c-pointer`, `c0-component`, `c1-store`, `c1-component`, `bab0-receiver`, `ba80-receiver`, `baa0-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, top nibbles 0..15, varied packed 14-bit fields, varied finite float triples/scale/bias values, rotating self/object/output placements and preset output sentinels. The three calls are raw-identity patched to deterministic endpoints that faithfully implement the endpoint arithmetic (`0047bab0`, `0047ba80` copy, `0047baa0`); arena and log are reset between original and C++ invocations. Each case compares the whole arena, ordered call log with arguments/returned floats, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 19 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_0047c2c0@porsche@@YIXPAX0I00@Z` and reuses `sink_0047bab0` and `sink_0047baa0`. It exposes one unowned boundary declaration (`0047ba80` `sink_0047ba80`), creates no provider definitions and no data cells, and introduces no data owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
