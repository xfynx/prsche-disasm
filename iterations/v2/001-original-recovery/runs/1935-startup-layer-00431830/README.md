# Run1935: startup layer 00431830

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 15-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 15-byte body at `00431830..0043183f` (automatic-index extent `body_bytes=15`, checked against the SHA-checked file-backed PE bytes `c7 81 e0 00 00 00 10 00 00 00 e9 21 b2 fe ff`, body hash `0e13233658251a25147fb847cf3d31479a8fe4247b52d112b9ea66b862bdf5df`), the requested `?sink_00431830@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00431830(void*, void*)`). It precedes the indexed 7-byte `00431840` entry; no index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, the single tail-jump relocation to `0041ca60` and the absence of a local `ret` exit. `dumpbin /symbols` confirms the exact symbol `?sink_00431830@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00431830(void*, void*)`) in the `/Od` body object. [Relocation table](relocation_table.inc) lists the tail-jmp opcode offset (`0x00a`, raw opcode `0xe9`).

## Recovered behavior

A fastcall receiver wrapper with the receiver in ECX, EDX ignored, no stack arguments and a void return. It stores the dword `0x10` at `[self+0xe0]` and then tail-transfers with `jmp 0041ca60`, preserving ECX=self and EDX while leaving the stack unchanged. It touches no x87 state and reads no absolute data cells. Run1801 (`00425950`) calls it with ECX=`[sim_obj_0060ca1c]` and no stack arguments, then calls `00431840` with the same receiver.

## State ownership

Owner declarations are in [startup_layer_00431830_1935_owner.hpp](startup_layer_00431830_1935_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body writes only the receiver-relative dword `[self+0xe0]`; there are no absolute data cells, no data-cell owner conflicts and no new data owner.

- Unowned callee with transport-only declaration: `0041ca60` `sink_0041ca60` (`void __fastcall(void*, void*)`; its 14-byte body at `0041ca60` loads `[ecx+0xc8]` and stores `0xccff0000` at `+0x24`, plain `ret`, ECX receiver, EDX ignored, no stack arguments). It is not named in `build-1877.log`; this packet introduces the only reference to it as a tail jump.

Unowned callees admission would expose: `0041ca60` (1 distinct, newly exposed by this packet).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00431830-1935/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `value-wrong`, `width-byte`, `tail-call-removed`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, distinct initial dword bytes around `+0xe0` and a distinct alternate dword at `+0xe8`. The logging fastcall stub for `0041ca60` records `(0x0041ca60, self, unused_edx, scenario)` through `word()`; each case resets the arena between original and C++ invocations and compares the ordered log with arguments, the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The tail-jmp displacement is patched from the relocation table.

## Failed attempts and dropped controls

None: attempt 001 passed with all four material controls; no failed attempts and no dropped controls.

## Admission

No new data owner or conflicting provider. Unowned callee `0041ca60` is newly exposed and needs a provider. This packet closes `?sink_00431830@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
