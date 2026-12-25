# Run1997: startup sink 004340a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 111-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 111-byte body at `004340a0..0043410e` (automatic-index extent `body_bytes=111`, checked against the SHA-checked file-backed PE bytes; body hash `6fc95aa2e938d8a072e3ea3e6a24bd968057fc4841acfebd80d90e9bb7ea036c`), the requested `?sink_004340a0@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::sink_004340a0(void*, void*, unsigned int, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs 1704, 1705 and 1727 only declare/call it), and unresolved in `build-1966.log` (`LNK2019` from `startup_layer_00421e00_1704.obj` and `LNK2001` from `startup_layer_0042a790_1727.obj`/`startup_layer_0042f900_1705.obj`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call and no internal branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?sink_004340a0@porsche@@YIXPAX0III@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 31 instructions, the body hash and the single `ret 0xc` exit at `0043410c`; [relocation table](relocation_table.inc) is empty (no data cells, no direct calls).

## Recovered behavior

`void __fastcall sink_004340a0(void* self, void* unused_edx, unsigned int arg1, unsigned int arg2, unsigned int arg3)`: ECX is the receiver `self`, EDX is overwritten before any read, and three stack dwords are read at entry `[esp+4]`, `[esp+8]`, `[esp+0xc]`, with the exit `ret 0xc` popping all three. It saves `arg1` to `[self+0x10]` and `arg2` to `[self+0x14]`, `arg3` to `[self+0x9c]`, and uses x87 `fild`/`fst`/`fstp` to store IEEE-754 singles: `(float)(int)[self+0x24]` to `[self+0x74]`, `(float)(int)([self+0x28]+arg3)` to `[self+0x78]` and `[self+0x88]`, and `(float)(int)(arg1+[self+0x24])` to `[self+0x84]`. It also writes zero to `[self+0x7c]` and `[self+0x8c]`, and `1.0f` (`0x3f800000`) to `[self+0x80]` and `[self+0x90]`. EAX ends as `arg1+[self+0x24]` and EDX as `0x3f800000`; the requested `void` return is preserved.

## State ownership

Owner declarations are in [startup_layer_004340a0_1997_owner.hpp](startup_layer_004340a0_1997_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body reads and writes only receiver-relative memory; there are no absolute data cells, no new data owners, no data-cell owner conflicts and no unowned direct callees. Admission exposes no unowned callees and no new data-cell conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004340a0-1997/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`arg1-slot`, `arg2-slot`, `arg3-slot`, `field-24`, `field-28`, `store-10`, `store-14`, `store-74`, `edi-add`, `eax-add`, `one-bits`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver offsets, distinct pre-filled destination fields and varied signed stack arguments (including values exercising 32-bit-to-float rounding and sum wrap-around). Each case pushes a decoy word above the three stack arguments, resets the whole arena and inputs between original and C++ invocations, and compares the whole arena, empty ordered call log, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts; all 12 material controls were kept and none were dropped. Attempt 001 is authoritative.

## Admission

The requested mangled symbol matches the body exactly; no ABI correction is needed. No unowned callees and no data-cell owner conflicts. This packet closes `?sink_004340a0@porsche@@YIXPAX0III@Z`. No startup or gameplay acceptance.
