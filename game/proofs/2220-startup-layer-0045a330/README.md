# Run2220: startup layer 0045a330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 28-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 15/15 material mutations detected.

One 28-byte body at `0045a330..0045a34b` (automatic-index `body_bytes=28`, checked against the SHA-checked file-backed PE bytes; body hash `7104f69fa2b4d58d97082e85d5ab854039d34e4a2b46e818a30f78735f8b090f`, 9 instructions, one `ret 4` exit at `0045a349`; body end exclusive `0045a34c`), the unresolved symbol `?callee_0045a330@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::callee_0045a330(void*, void*, int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact defined SECT3 symbol. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-2219.log` (line 116). No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 9 instructions, the body hash and the empty relocation list.

## Recovered behavior

`void __fastcall callee_0045a330(void* self, void* unused_edx, int index)`: ECX is the receiver `self`, EDX is ignored, one stack int `index` is consumed by `ret 4`, void result. Caller `0045a350` (Run2192 `startup_layer_0045a350_2192.cpp`) pushes `index` with `[self+0x44]` in ECX and immediately reloads EAX, never consuming the return.

- Loads `index=[esp+4]`; loads `count=[self+8]`; stores `[self+0xc]=index`.
- Computes `EAX=index+1`, compares signed `EAX` against `count` (`jl`), stores `[self+0x10]=EAX`, and when `index+1 >= count` signed wraps `[self+0x10]` to 0.
- Restores stack and returns; EAX ends as `index+1`, ECX unchanged, EDX=`count`. Only `[self+0xc]` and `[self+0x10]` in the receiver object are written.

## State ownership

Owner declarations and conflicts are in [startup_layer_0045a330_2220_owner.hpp](startup_layer_0045a330_2220_owner.hpp). No data cells, no global state, no data operands, no direct callees and no exposed unowned callees/data. Prior declaration: Run2192's owner header already declared the same fastcall symbol/ABI for its call site; no competing definition or canonical `porsche/` declaration exists.

## Dumpbin symbols

Attempt 001 `dumpbin /symbols` on both `od-0.obj` and `o2-0.obj`:

```text
009 00000000 SECT3  notype () External | ?callee_0045a330@porsche@@YIXPAX0H@Z
    (void __fastcall porsche::callee_0045a330(void *,void *,int))
```

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-0045a330-2220/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`arg-offset`, `count-offset`, `cur-store-offset`, `cur-store-skip`, `advance-op`, `advance-step`, `compare-swap`, `next-store-offset`, `branch-phase`, `branch-invert`, `wrap-store-offset`, `wrap-value`, `wrap-skip`, `ret-cleanup`, `ret-width`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 16 KiB arena fills, rotating receiver placements, counts 0..8 including 0/1 thresholds, indices covering negative, zero, equal, one-past-end and high values, and varied caller ECX/EDX/EAX seeds. Original bytes are patched verbatim into executable memory (no relocations). The fixture resets the arena between original and C++ invocations and compares the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None. Attempt 001 passed both variants and all 15 controls; no controls were dropped.

## Admission

This packet provides `?callee_0045a330@porsche@@YIXPAX0H@Z`; no data cells, no reused providers and no unowned callees or ABI conflicts are exposed. No registry update, CMake/manifest change, commit or push; no startup or gameplay acceptance.
