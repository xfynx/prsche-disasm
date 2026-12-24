# Run1951: startup layer 00539ec0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 64-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 64-byte body at `00539ec0..00539eff` (automatic-index extent `body_bytes=64`; range `00539ec0..00539eff` inclusive, checked against the SHA-checked file-backed PE bytes `8b c1 57 8b 48 08 8d 79 01 8b 48 0c 3b f9 74 2e 8b 08 89 78 08 c1 e7 06 56 8b 70 04 03 f9 b9 10 00 00 00 f3 a5 8b 48 08 8b 30 c1 e1 06 03 ce c6 40 18 01 89 48 04 8b 48 10 41 5e 89 48 10 5f c3`, body hash `b34477406b1bda7f14bd3066052711d9477a2c0d613cb036ffe6d30977421504`), the requested `?startup_vtable_callee_00539ec0@porsche@@YIHPAX0@Z` (`int __fastcall porsche::startup_vtable_callee_00539ec0(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, with no real definition in `source/recovered` or `runs/*/*.cpp` before this packet (Run1459 occurrences are call sites/declarations only), and unresolved in `build-1877.log` / `build-1878.log` / `build-1879.log`. It follows the 14-byte `00539eb0` body with two `0x90` padding bytes and precedes the indexed `00539f00` entry; no index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect call and no x87 use. `dumpbin /symbols` confirms the exact symbol `?startup_vtable_callee_00539ec0@porsche@@YIHPAX0@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 27 instructions, the body hash, the single plain `ret` exit at `00539eff` and no relocations. [Relocation table](relocation_table.inc) is empty (no data or call sites).

## Recovered behavior

A fastcall receiver method with ECX=`self`, EDX ignored, no stack arguments, plain `ret 0`, returning `int` in EAX (EAX is initialized to the receiver and stays the receiver through the body). It pushes EDI, then compares `self->index + 1` (`[self+8]+1`) with `self->limit` (`[self+0xc]`). If they are equal it restores EDI and returns immediately with no other writes or state changes. Otherwise it stores the new index to `[self+8]`, shifts it left by 6, loads the moving source pointer `[self+4]` into ESI, computes the destination `[self] + new_index*64` into EDI, and copies 16 dwords (64 bytes) with `rep movsd` (DF is assumed clear by the caller). It then reloads the new index, computes `[self] + new_index*64`, sets byte `[self+0x18]=1`, stores that computed pointer into `[self+4]`, increments dword `[self+0x10]`, restores ESI then EDI, and returns. EBX/EBP are untouched; x87 state is untouched. Run1459 (`00443490`) calls it with ECX=`[render-core + 0x5c]` and no stack arguments.

## State ownership

Owner declarations are in [startup_layer_00539ec0_1951_owner.hpp](startup_layer_00539ec0_1951_owner.hpp). No canonical `porsche/` declaration exists for this VA; the Run1459 caller declaration uses the same exact spelling and ABI. The body has no absolute data cells and writes only receiver-relative fields `[self]`, `[self+4]`, `[self+8]`, `[self+0x10]`, `[self+0x18]` plus the 64-byte destination block reached through `[self]+next*64`. No data-cell owner conflicts and no new data owner. Unowned callees admission would expose: none (no call instructions; only the inline `rep movsd`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539ec0-1951/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`branch-toggle`, `next-plus-two`, `limit-offset`, `copy-count`, `copy-width`, `flag-store`, `counter-inc`, `self4-store-offset`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic `0x10000`-byte arena, receiver objects at rotating offsets `+0x200+scenario*0x80`, a non-periodic 64-byte source block with scenario-mixed bytes at `+0x1000`, destination buffer base `+0x2000`, distinct receiver fields `+0/+4/+8/+0xc/+0x10/+0x18` and neighbor bytes, both the early-return path (when `index+1 == limit`) and the update path, and indices 0..3 yielding destination slots 1..4. Each case resets the arena between original and C++ invocations and compares the whole arena, EAX/ECX/EDX (return value plus final scratch registers), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers (EBX/ESI/EDI/EBP).

## Failed attempts and dropped controls

None: attempt 001 passed with all 9 material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees, no absolute data cells and no data-cell owner conflicts. This packet closes `?startup_vtable_callee_00539ec0@porsche@@YIHPAX0@Z`. No startup or gameplay acceptance.
