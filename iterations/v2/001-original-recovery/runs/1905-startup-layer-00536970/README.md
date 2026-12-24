# Run1905: startup layer 00536970

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 40-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport for the call. Attempt 001: PASS, 8 mutations detected.

One 40-byte body at `00536970..00536997` (body hash `e315afa26ed7400c31be289bee5e023c91778d0f013e713602237c225840970d`), the requested `?sink_00536970@porsche@@YIXPAX0IIIII@Z` (`void __fastcall porsche::sink_00536970(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)`). The automatic-index extent matches the SHA-checked file-backed PE bytes: 15 instructions, one `ret 0x14` exit at `00536995`, one direct call relocation to `0053ece0` and no absolute data operands, no 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects.

## Recovered behavior

`void __fastcall sink_00536970(void* self, void* unused_edx, unsigned int a1, a2, a3, a4, a5)` with `ret 0x14`: ECX is the receiver, EDX is ignored, and the five stack arguments arrive at `[esp+4..0x14]`. The body loads `R = [self+4]`, pushes `R` followed by `a1..a5` in stack order (six cdecl stack dwords), calls `0053ece0`, cleans `0x18` bytes with `add esp, 0x18` and exits with `ret 0x14`. The declared return type is `void`; no memory is written. The Ghidra name `CDC::PatBlt` is an inference, not a C++ owner.

## State ownership

No canonical `porsche/` declaration exists for `00536970` or `0053ece0`. The requested mangling matches the body, so no ABI correction was needed. There are no data cells, no data relocations and no data-cell owner conflicts.

Unowned direct callee (declared only as run-local proof transport in [the owner header](startup_layer_00536970_1905_owner.hpp)):

- `0053ece0` `endpoint_0053ece0` — cdecl six stack dwords, caller cleans `0x18`, deterministic return in EAX; no canonical `porsche/` owner, no definition in `source/recovered`, `runs` or admitted libraries (Ghidra `FUN_0053ece0`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00536970-1905/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`arg5-load`, `arg4-load`, `receiver-field`, `arg3-load`, `arg2-load`, `arg1-load`, `receiver-push`, `ret-cleanup`). The direct call relocation is patched at opcode offset `0x1d` (relocation offset `0x1e`) after verifying the raw `0xe8` opcode and original displacement identity. The `0053ece0` stub logs `0x0053ece0`, all six stack arguments and its deterministic return value through `word()`. Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic `0x1000`-byte arena fills and rotated receiver placement; each case resets the arena, globals and ordered log between original and C++ invocations and compares the whole arena, globals, ordered log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all eight material controls; no control was dropped.

## Admission

Admission of this body would expose one unowned direct callee: `0053ece0` (cdecl, six stack dwords, caller cleans `0x18`). No data cells or data-cell conflicts are exposed. No startup or gameplay acceptance.
