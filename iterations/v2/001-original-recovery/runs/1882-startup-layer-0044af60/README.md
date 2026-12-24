# Run1882: startup layer 0044af60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 25-byte body at `0044af60..0044af78` (body hash `91c8111589c96268c184aa8caf29a4c482102a8e9bd2d9bbe72ff7a497479eeb`, SHA-checked file-backed PE bytes `8bc183c9ffc70000000000c740040000000089480889480cc3`), requested and kept as `?sink_0044af60@porsche@@YIPAXPAX0@Z` (`void* __fastcall porsche::sink_0044af60(void*, void*)`). `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. The automatic-index extent (25 bytes) matches the raw PE bytes: 7 instructions, one plain `ret` exit at `0044af78`, followed by `0x90` padding before the next indexed body at `0044af80`; no index overlap and no interior entry. No 3DNow! and no external handler jump. [Scope evidence](scope-evidence.json) pins all instructions, body hash, zero relocations and the ret exit. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations and call sites only), and unresolved in `build-1846.log`/`build-1855.log`.

## Recovered behavior

A 16-byte receiver initializer: ECX is the receiver, EDX is ignored; EAX is set to the receiver before its fields are written. It stores `0` at `receiver+0`, `0` at `receiver+4`, `0xffffffff` (ECX after `or ecx,-1`) at `receiver+8` and `receiver+0xc`, then returns the receiver pointer in EAX with plain `ret`. It has no calls, no absolute data cells and no x87 use. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## ABI and state ownership

The requested mangling matches the 25-byte body: fastcall ECX=receiver, EDX ignored, no stack arguments, plain `ret`, `void*` result in EAX. No ABI correction was needed. [Owner header](startup_layer_0044af60_1882_owner.hpp) records the ABI and state ownership. There are no direct callees, no data cells and no owner or data-cell conflicts. [Relocation table](relocation_table.inc) is empty.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044af60-1882/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`return-advance`, `fill-value`, `clear-first`, `clear-second`, `fill-first`, `fill-second`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver addresses and distinct EDX values. Each case resets the arena and globals, clears the stack below, and compares the whole arena, globals, empty ordered log, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original body is the 25 SHA-pinned bytes in executable VirtualAlloc memory.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls; all six mutation anchors were unique in the generated source.

## Admission

Unowned callees admission would expose: none (the body has no calls). No data cells referenced and no owner conflicts. No startup or gameplay acceptance.
