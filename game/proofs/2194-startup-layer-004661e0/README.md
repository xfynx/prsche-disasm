# Run2194: startup layer 004661e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 56-byte body, its hash, and the 36-byte `005bb2d0` data cell; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 16/16 material mutations detected.

One 56-byte body at `004661e0..00466217` (automatic-index `body_bytes=56`, checked against the SHA-checked file-backed PE bytes; body hash `923883637496a94d188670e84aedfbeafe452884e580c06f2b2c6849dd203eaf`, 21 instructions, one plain RET at `00466217`), the build symbol `?sink_004661e0@porsche@@YIPAXPAX0@Z` (`void* __fastcall porsche::sink_004661e0(void*, void*)`). `dumpbin /symbols` of the compiled `/O2` body object confirms `009 SECT3 External ?sink_004661e0@porsche@@YIPAXPAX0@Z (void * __fastcall porsche::sink_004661e0(void *,void *))`; Run2183's compiled `/O2` object references the same symbol as `00C UNDEF` at its call site. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp`, and no existing canonical `porsche/` declaration. Run2183's declaration and ABI match this body; no caller declaration needs alignment. No calls, no branches, no 3DNow!, no external handler jump, no mid-function entry, and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 21 instructions, the body hash, the single RET, and the two absolute data relocations at offsets `0x00d` and `0x01b`, both targeting `005bb2d0`.

Caller evidence: Run2183 (`004672f0`) at `004673cd` executes `lea ecx,[esi+0xb8]; call 004661e0` with no stack arguments; the two further raw callers are `004526c0` (unprovided/unrecovered) at `004526da` and `004528a4`, both setting `ECX = lea [esp+0x10]` with no stack args pushed and no post-call cleanup (return ignored), and the unindexed 10-byte tail-jump thunk at `004a6d80` (`mov ecx,0x655ed4; jmp 004661e0`; opcode `E9` at `004a6d85` though `calls.jsonl` records it as an unconditional call). None expects a different ABI or spelling.

## Recovered behavior

`void* __fastcall sink_004661e0(void* self, void* unused_edx)`: ECX is the receiver `self`, EDX is ignored and overwritten, there are no stack arguments, the exit is a plain RET, and EAX returns `self`.

- Saves ESI and EDI, captures `EAX = ECX` (return pointer), sets `EDI = self + 0x30`, loads `ECX = 9` and `ESI = 0x005bb2d0`, and copies nine dwords from the `005bb2d0` identity-matrix cell into `[self+0x30..0x53]` via `rep movsd`.
- Clears EDX (`xor edx, edx`), reloads `ECX = 9` and `ESI = 0x005bb2d0`, resets `EDI = self`, zeroes `[self+0x54]`, `[self+0x58]`, `[self+0x5c]`, and copies the nine dwords into `[self+0x00..0x23]` via `rep movsd`.
- Restores EDI, zeroes `[self+0x24]`, `[self+0x28]`, `[self+0x2c]`, restores ESI, and returns. The body writes exactly the low `0x60` bytes of `self`; final EAX=`self`, ECX=0, EDX=0, ESI/EDI restored, EBX/EBP untouched. It reads only `005bb2d0`; no global or data cell is written.

## State ownership

Owner declarations are in [startup_layer_004661e0_2194_owner.hpp](startup_layer_004661e0_2194_owner.hpp). The body provides the exact symbol `?sink_004661e0@porsche@@YIPAXPAX0@Z`; there is no prior owner or spelling conflict for `004661e0`.

Data cell reused (no new storage defined here):

- `005bb2d0` `startup_identity_matrix_005bb2d0`, exact mangled symbol `?startup_identity_matrix_005bb2d0@porsche@@3QBMB` (`const float[9]`, canonical declaration from Run1552 `startup_layer_005326c0_1552.hpp`; `dumpbin /symbols` confirms the unresolved symbol in Run1552's `/O2` object and the definition in this fixture object). The 36 PE bytes at `005bb2d0..005bb2f3` are the nine little-endian dwords `3f800000 00000000 00000000 00000000 3f800000 00000000 00000000 00000000 3f800000` (3x3 identity matrix; data-cell hash `64eec129c8d3f58ee6b7ca145b25e312fa82d3d276db5adaedb59aaebb824885`).
- Owner conflict: Run1735 `startup_data_corrected.cpp` (included in the canonical `porsche_original` target) defines the same mangled symbol as `const float[16]`, over-reading the following PE bytes at `005bb2f4..` (ASCII text) as floats; its first nine dwords are the same identity values. This packet reuses the Run1552 `[9]` declaration matching the PE and defines no competing storage.

Unowned direct callees exposed by this packet: none (the body makes no calls). Unowned data cells exposed by this packet: none (only `005bb2d0` is referenced, with the recorded owner/conflict above).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-004661e0-2194/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`first-copy-base`, `first-copy-count`, `first-copy-source`, `zero-value`, `second-copy-count`, `second-copy-source`, `second-copy-base`, `zero54-offset`, `zero58-offset`, `zero5c-offset`, `zero24-offset`, `zero28-offset`, `zero2c-offset`, `return-zero`, `restore-edi`, `restore-esi`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 32 KiB arena fills, rotating 16-byte-aligned receiver placements, and varying ignored EDX and initial EAX seeds. The fixture asserts the two raw absolute operands equal `0x005bb2d0` before patching them to its deterministic `startup_identity_matrix_005bb2d0` storage, asserts that storage matches the pinned 36 original PE bytes, resets arena/globals/registers between original and C++ invocations, and compares the whole arena (including bytes before and after the 0x60-byte receiver), return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance, and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 16 controls. All 16 candidate mutations were material and kept; no controls were dropped.

## Admission

This packet provides `?sink_004661e0@porsche@@YIPAXPAX0@Z` and reuses the declared `startup_identity_matrix_005bb2d0` data cell (`?startup_identity_matrix_005bb2d0@porsche@@3QBMB`). It exposes no unowned callee or data cell. No registry, `game/CMakeLists.txt` or `game/manifest.json` update, commit or push was performed; no startup or gameplay acceptance.
