# Run2166: startup layer 004662e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 92-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 20/20 material mutations detected.

One 92-byte body at `004662e0..0046633b` (automatic-index `body_bytes=92`, checked against the SHA-checked file-backed PE bytes; body hash `433d392410c0e82a59ae01a07af8ffe1170a5e460e65abd19b094e11d6f7dd80`, 36 instructions, plain `ret` at `0046633b`), the build-2153 unresolved symbol `?callee_004662e0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_004662e0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2133 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 36 instructions, the body hash, two relocations (direct calls to `00532a00` at +0x24 and `00532a40` at +0x50) and the single exit.

## Recovered behavior

`void __fastcall callee_004662e0(self, unused_edx)`: ECX is `self`, EDX is ignored, no stack arguments, plain `ret`, void return.

- It reserves `0xc` bytes of locals, saves ESI, sets `ESI = self`, then negates three receiver floats in place via x87 `fld`/`fchs`/`fstp`: `[self+0x48]`, `[self+0x4c]`, `[self+0x50]`.
- It pushes `dst=self` then `src=self+0x30` (right-to-left cdecl) and calls `vec3_normalize_00532a00(src, dst)`. Those two argument dwords stay on the stack until the final cleanup.
- It negates `[self+0x54]`, `[self+0x58]`, `[self+0x5c]` via x87 into a three-float local vector at `[esp+0xc]`, `[esp+0x10]`, `[esp+0x1c]` relative to the shifted ESP, then sets up `transform_vectors_00532a40(1, &local, self, self+0x24)` by pushing `arg4=self+0x24`, `arg3=self`, `arg2=&local`, `arg1=1`.
- After the transform call it cleans `add esp,0x18` (the six total argument dwords from both calls), restores ESI, releases the `0xc` local frame and returns. All x87 operations are balanced `fld`/`fchs`/`fstp` pairs, so the caller's x87 stack is preserved.

## State ownership

Owner declarations are in [startup_layer_004662e0_2166_owner.hpp](startup_layer_004662e0_2166_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2153 spelling and fastcall ABI are retained. Run2133's existing declaration/caller match the body, so no caller declaration needs alignment.

Reused provided callees (both admitted bridge definitions):
- `00532a00` `vec3_normalize_00532a00` (`void __cdecl(void* src, void* dst)`; Run1390; copies/reorders a `0x24`-byte record; the body's pushes pass `src=self+0x30`, `dst=self`).
- `00532a40` `transform_vectors_00532a40` (`void __cdecl(std::int32_t count, const float* source, const void* matrix, float* destination)`; Run848; the body pushes `count=1`, `source=&local`, `matrix=self`, `destination=self+0x24` and cleans in the final `add esp,0x18`).

**Unowned callees admission would expose:** none (both direct callees are provided by admitted bridge definitions).

Data cells: none (only receiver-owned floats and stack locals); no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004662e0-2166/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 20/20 mutations detected** (`neg48-load`, `neg48-store`, `neg4c-load`, `neg4c-store`, `neg50-load`, `neg48-op`, `normalize-src`, `normalize-dst-arg`, `normalize-arg-swap`, `normalize-skip`, `local54-load`, `local58-load`, `local5c-load`, `local5c-op`, `transform-dest-ptr`, `transform-count`, `transform-src-ptr`, `transform-dest-arg`, `transform-matrix-arg`, `transform-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating self placements, and diverse 32-bit float patterns (`+0`, `-0`, `+1`, `-1`, pi, `+inf`, `-inf`, denormal, NaN, 1/3) across the six negated fields. Endpoint stubs log both calls' receivers/arguments and the local source vector's three 32-bit values, and write deterministic markers through the destination pointers, so wrong shift/offset/argument paths modify the arena and log. Each case resets arena and log between original and C++ invocations, raw-identity patches both call sites, and compares the whole arena, ordered log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 20 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_004662e0@porsche@@YIXPAX0@Z` and reuses `vec3_normalize_00532a00` and `transform_vectors_00532a40`. It exposes no unowned callees, introduces no data cells and records no owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
