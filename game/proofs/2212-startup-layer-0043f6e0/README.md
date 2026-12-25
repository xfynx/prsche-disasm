# Run2212: startup layer 0043f6e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 104-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 19/19 material mutations detected.

One 104-byte body at `0043f6e0..0043f747` (automatic-index `body_bytes=104`, checked against the SHA-checked file-backed PE bytes; body hash `f1552febf84b0e352d0c83bfaf0f319efcbe78d7a49ac98a6028375a96439ecb`, 43 instructions, one plain `ret` at `0043f747`), the build-2193 unresolved target `?sink_0043f6e0@porsche@@YAXXZ` (`void __cdecl porsche::sink_0043f6e0(void)`). [Symbol audit](symbol-audit.txt) (from `dumpbin /symbols` on both body objects and the fixture object of attempt 001) confirms the exact target definition and the UNDEF data reference `?scene_stage_root_006115c0@porsche@@3PAXA` (`void * porsche::scene_stage_root_006115c0`). The target was unprovided: absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries. No 3DNow!, no external handler jump, no mid-function entry, no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash, 2 absolute data relocations (`offset 0x01` and `offset 0x5d` -> `006115c0`) and the single exit.

## Recovered behavior

`void __cdecl sink_0043f6e0(void)`: ECX/EDX are ignored, no stack arguments, plain `ret`, void result. Caller `00468ae0` (Run2169) calls with no setup and no stack cleanup, matching plain-RET cdecl.

- Loads `G=[scene_stage_root_006115c0]`, then `H=[G]` (tree header) and `esi=[H+8]` (leftmost/start node). If `esi == H`, returns (empty tree).
- Outer node loop (`L_..._010`): sets `edi=8`; inner loop (`L_..._015`) for `edi = 8,12,...,0x30` (11 entries) loads `array=[esi+0x10]`, `object=[array+edi]`, `vtable=[object]`, calls virtual slot `[vtable+4]` with `ECX=object` (`void` two-register virtual), `edi += 4`, compares `edi < 0x34` and repeats.
- After the 11 calls, performs standard binary-tree in-order successor using node fields `+4` parent, `+8` left, `+0xc` right: if `right=[esi+0xc]` is nonzero, sets `esi=right` and descends left via `[esi+8]` while nonzero (`L_..._038`); else loads `parent=[esi+4]` and ascends while the current node is its parent's right child (`[parent+0xc]`), then sets `esi=parent` unless `right(esi)==parent` (header sentinel behavior).
- Reloads `G=[scene_stage_root_006115c0]`, loops while `esi != [G]` (non-empty header compare), then pops EDI/ESI and RETs via the shared epilogue (`L_..._066` jumps directly to `pop esi; ret` for the empty path).

The only data cell is `scene_stage_root_006115c0`; all calls are indirect virtual calls through arena-provided `[object->vtable+4]`. No stack frame beyond saved ESI/EDI.

## State ownership

Owner declarations are in [startup_layer_0043f6e0_2212_owner.hpp](startup_layer_0043f6e0_2212_owner.hpp). No canonical `porsche/` declaration exists for `0043f6e0`; the exact build symbol and cdecl no-argument ABI are used.

Existing canonical data owner reused:
- `006115c0` `scene_stage_root_006115c0` (`void*`; Run716 `scene_stage_reset_716.cpp` defines it and Run1047 `resource_block_release_1047.cpp` reads it; Run2002 owner header declares `extern void*`; admitted entry-289 library defines `?scene_stage_root_006115c0@porsche@@3PAXA`; Ghidra `Global::DAT_006115c0` reports int*). No conflicting C++ storage owner found.

No direct callees; no unowned callees. No new data-cell declarations or data-cell owner conflicts. The body's indirect virtual target `[object->vtable+4]` is data-driven and supplied only by fixture arena objects.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-0043f6e0-2212/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`start-rightmost`, `inner-start-early`, `inner-start-late`, `inner-array-offset`, `virtual-slot0`, `virtual-slot2`, `virtual-call-skip`, `inner-step`, `inner-limit-30`, `inner-limit-38`, `inner-branch-jle`, `inner-branch-jge`, `right-null-always`, `skip-left-descend-first`, `skip-left-descend-loop`, `push-esi-source`, `push-edi-source`, `epilogue-pop-swap`, `ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x8000-byte arena fills and 20 binary trees: empty (start==H), single node, root-left, root-right, both children, left/right chains, zigzag L-R and R-L, balanced 3-node, 4-node and 5-node trees, and 5-node trees including a right child with a two-level left subtree (to exercise the unrolled leftmost descent loop). Each scenario builds rigid `G`/`H`/node/record layouts in the arena with proper parent/left/right backlinks and header fields (`H+4=root`, `H+8=leftmost/start`, `H+0xc=rightmost`); each node has a 16-entry pointer array (indices mapped to 16 distinct object cells) and each object cell points to a 3-slot fixture vtable whose slot 1 is the expected logging virtual stub and slots 0/2 are distinct alternate logging stubs. The fixture asserts and raw-identity patches both `006115c0` operands at offsets `0x01` and `0x5d` to `porsche::scene_stage_root_006115c0`. Virtual stubs log marker `00520001` (or `00520000`/`00520002` for slot mutations) and an arena-relative object descriptor, so array/offset/step/limit/successor mutations diverge in the ordered log while staying nonfaulting. Every case resets arena, global root pointer and log between original and C++ invocations and compares whole arena, `scene_stage_root_006115c0`, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 19 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_0043f6e0@porsche@@YAXXZ` and reuses `scene_stage_root_006115c0` (`?scene_stage_root_006115c0@porsche@@3PAXA`). No direct callees, no new data cells, no owner conflicts. No registry or CMake/manifest change, no commit or push; no startup or gameplay acceptance.
