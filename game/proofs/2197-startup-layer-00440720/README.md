# Run2197: startup layer 00440720

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 10/10 material mutations detected.

One 24-byte body at `00440720..00440737` (automatic-index `body_bytes=24`, checked against the SHA-checked file-backed PE bytes; body hash `4989fc0ae06fcdeefd6aedf9e8ccc20dbc914a0a10815baeb79f16c5ccdfb3d9`, 11 instructions, one plain `ret` exit at `00440737`), the unowned direct callee exposed by Run2189 (`004402f0`). The exact target symbol `?callee_00440720@porsche@@YAXPAXPBX@Z` (`void __cdecl porsche::callee_00440720(void*, void const*)`) is verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects of attempt 001 (`od-0.obj`, `o2-0.obj`). The target was unprovided: absent from `source/recovered/functions.json` (0 rows), no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2189 only declares and calls it), and unresolved at Run2189 handoff. The binary index `calls.jsonl`/`references.jsonl` lists only one reference, an unconditional call from `004402f0` at opcode `004403d8`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 11 instructions, the body hash, zero relocations (no calls, no data operands) and the exit.

## Recovered behavior

`void __cdecl callee_00440720(void* dst, const void* src)`: two stack pointer arguments (`dst` first at `[esp+4]`, `src` second at `[esp+8]` before the prologue), plain `ret` with caller cleanup, no return value. Run2189's call site agrees: it pushes `src` then `node+0x10` (`dst`), calls, and has no post-call stack cleanup by the callee (`ret`).

- Prologue saves EDI and loads `edi = [esp+8]` (entry `[esp+4]` = `dst`). It tests `edi` against zero and jumps directly to the epilogue `pop edi; ret` when `dst` is null, without reading or dereferencing `src`.
- Non-null path: saves ESI, loads `esi = [esp+0x10]` (entry `[esp+8]` = `src` after pushing EDI/ESI), sets `ecx=0x26`, and executes forward `rep movsd`, copying exactly `0x26` dwords = `0x98` = 152 bytes from `src` to `dst`. It then pops ESI and joins the epilogue (`pop edi; ret`). There is no overlap special-casing; semantics are the forward `rep movsd` copy (DF must be clear by the standard ABI; the fixture runs `cld`).
- Observable scratch state: for a non-null `dst`, `rep movsd` leaves `ecx=0`, `esi=src+0x98`, `edi=dst+0x98` before the pops (ESI/EDI are restored to their entry values); EAX and EDX are untouched. For a null `dst`, ECX/EAX/EDX/ESI are untouched and EDI is restored. No x87 instructions, no calls, no global cells and no memory accesses outside the copied destination range.

## State ownership

Owner declarations are in [startup_layer_00440720_2197_owner.hpp](startup_layer_00440720_2197_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact symbol `?callee_00440720@porsche@@YAXPAXPBX@Z` and cdecl ABI are retained. Run2189's owner header declares `void __cdecl callee_00440720(void* dst, const void* src);`, which mangles to the same symbol and matches the single call site; no caller declaration needs alignment.

**Unowned direct callees admission would expose:** none (the body has no call instructions and zero relocations). **Unowned data cells admission would expose:** none (no absolute data operands). **Owner conflicts:** none found — no other declaration, definition, caller or data reference exists in the registry (`functions.json`), shared source headers/recovered sources, archive runs or admitted build files; only Run2189's transport declaration/call exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00440720-2197/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`dst-arg-offset`, `src-arg-offset`, `null-branch-flip`, `null-test-mask`, `copy-count-short`, `copy-count-long`, `copy-element-size`, `copy-single-element`, `src-stack-return`, `ret-arg-width`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, non-null `dst`/`src` rotations with aligned and unaligned buffers, self-copy (`dst==src`), overlapping forward copies in both directions (`dst=src+4` and `dst=src-4`), and null-`dst` scenarios (indices 5, 11, 18; index 11 also passes a null `src` to prove it is never read). Each case resets arena and log between original and C++ invocations, copies the raw original body into executable memory, invokes through the cdecl ABI with caller `add esp,8` cleanup, and compares the whole arena, ordered log (empty), full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed both `/Od` and `/O2` variants and all 10 configured controls; there were no failed attempts and no controls were dropped.

## Admission

This packet provides `?callee_00440720@porsche@@YAXPAXPBX@Z`, exposes no unowned direct callee and no unowned data cell, and records no owner conflicts. No registry update, CMake/manifest change, commit or push; no startup or gameplay acceptance.
