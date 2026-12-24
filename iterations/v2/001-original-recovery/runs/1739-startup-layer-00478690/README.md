# Run1739: startup layer 00478690

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 14-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 14-byte body at `00478690..0047869d`, the requested `?sink_00478690@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::sink_00478690(void*, void*)`). `dumpbin /symbols` of the compiled body object confirms the exact requested symbol. ECX is the receiver, EDX is unused, there are no stack arguments and both exits end in plain `ret`; no header change is required. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash and no relocations.

## Recovered behavior

Reads the dword at `[self+0x14]` (ECX). If it is zero, returns 0; otherwise returns that dword plus `0x10`. The body ignores EDX, reads and writes no other memory, makes no calls and consumes no stack arguments. `gen-body` was run without `--supplement` because the automatic-index extent (14 bytes) matches the SHA-checked raw PE bytes through the final `ret`.

## State ownership

Owner declarations are in [startup_layer_00478690_1739_owner.hpp](startup_layer_00478690_1739_owner.hpp). No canonical `porsche/` declaration exists for this body. There are no direct callees, no data cells and no absolute data relocations; the only memory access is the receiver-relative field `[self+0x14]`. No data owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00478690-1739/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`load-offset`, `branch-flip`, `add-offset`, `null-return`). Four x87 control words cross 20 scenarios covering null and non-null `[self+0x14]` values, varied receiver offsets and distinct `[self+0x10]` neighbor values with non-periodic arena fills; each case compares EAX, the whole 0x2000-byte arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture loads ECX with the receiver and EDX with a sentinel to prove the requested fastcall shape. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

None: attempt 001 passed with all four controls; no control was dropped.

## Admission

No unowned direct callees. No data cells or new owners are introduced. No startup or gameplay acceptance.
