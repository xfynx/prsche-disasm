# Run1990: startup layer 0059f690

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 100-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 100-byte body at `0059f690..0059f6f4` (automatic-index extent `body_bytes=100`, checked against the SHA-checked file-backed PE bytes; body hash `9f7f9f9383456746eaaaecb43bcc93c55914352725157d0b6e4a86a7c5c07d8c`), the requested `?sink_0059f690@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall porsche::sink_0059f690(void*, void*, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1685 only declares/calls it), and unresolved in `build-1966.log` and `free-1953.txt` (`NO-PROVIDER` in `providers-1953.txt`). The body matches the requested ABI: ECX receiver, EDX ignored, one stack argument read at `[esp+0x14]`, `ret 4`, unsigned EAX return. No 3DNow!, no external handler jump, no mid-function entry, no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash, the single plain `ret 4` exit at `0059f6f1`, no data relocations and no direct-call relocations; [relocation table](relocation_table.inc) is empty. `dumpbin /symbols` on the `/O2` object confirms the exact symbol `?sink_0059f690@porsche@@YIIPAX0I@Z`.

## Recovered behavior

`unsigned int __fastcall sink_0059f690(void* self, void* unused_edx, std::uint32_t tag)`: loads `edx = [self+4]` (flags), `ebx = [self+0xc]` (index or absolute base), saves EBX/EBP/ESI/EDI, computes `ebp = flags & 2`. It sets `edi = ebx`; when `ebp != 0` (bit 1 of `flags` set) it turns it into the self-relative base `self + ebx*16`. Then `edx = flags >> 5` (start index), `esi = edi + edx*16` (start pointer), and `edi = ([self+8] + edx)*16` (byte count). The end pointer is `edx = ebx`; when `ebp != 0` it becomes `self + ebx*16`, then `edx += edi`. The loop runs while `esi != edx`, walking 16-byte records: it loads `edx = [esi]`, and when `byte [esi+4] & 1` is set it normalizes `edx = (edx & 0xffff2020) | 0x2020`; if `edx == tag` it increments EAX. ESI advances by `0x10` per record. It restores EDI/ESI/EBP/EBX and returns the match count in EAX with `ret 4`. No x87 use, no data cells and no callees.

## State ownership

Owner declarations are in [startup_layer_0059f690_1990_owner.hpp](startup_layer_0059f690_1990_owner.hpp). No canonical `porsche/` declaration exists for this VA; Run1685's owner header had the same transport declaration. The body touches no absolute data cells, creates no data owner and has no data-cell owner conflict. No unowned direct or indirect callees: the body is a leaf.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059f690-1990/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`initial-count`, `match-increment`, `flag-test`, `mask-and`, `mask-or`, `tag-compare`, `record-load`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, receiver/record offsets rotating, start index `0..3`, record count `0..4`, both self-relative and absolute base modes, masked/unmasked 16-byte records with matching and non-matching tags, and record flag bit 0 varied. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all eight material controls; no dropped controls.

## Admission

No unowned callees admission would expose (leaf body) and no new data owner. This packet closes `?sink_0059f690@porsche@@YIIPAX0I@Z`. No startup or gameplay acceptance.
