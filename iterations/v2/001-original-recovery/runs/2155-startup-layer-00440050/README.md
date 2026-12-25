# Run2155: startup layer 00440050

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 303-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 31/31 material mutations detected.

One 303-byte body at `00440050..0044017f` (automatic-index inclusive range `00440050..0044017e`, checked against the SHA-checked file-backed PE bytes; 92 instructions, body hash `7e0dbe61a8cd7352dfd9a9b9cbd93686f71c91b77fbd0b16d63dc6be10cea4c8`, two `ret 4` exits at `0044014a` and `0044017c`), the requested `?startup_vtable_callee_00440050@porsche@@YIPAXPAX00@Z` (`void* __fastcall porsche::startup_vtable_callee_00440050(void*, void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 declares and calls it only), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, eleven direct call relocations and both ret exits; there are no absolute data relocations. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_00440050@porsche@@YIPAXPAX00@Z` in both `/Od` and `/O2` body objects; ABI correction: none (Run1470's caller declaration already matches).

## Recovered behavior

`void* __fastcall startup_vtable_callee_00440050(void* self, void* unused_edx, void* a)`: ECX is the receiver `self`, EDX is ignored, `a` is the single stack string pointer at `[esp+4]`, and both exits are `ret 4`. After saving EBX/EBP/ESI/EDI and copying `strlen(a)+1` bytes into a 0x80-byte stack buffer:

1. Initializes a mapped-file object at `[esp+0x2c]` through `scene_mapped_file_init_0059f880`, scans/copies the string, and clears a stack slot. Calls `callee_004405c0(ECX=[self], out=[esp+0x10], text=buffer)` (two stack words); the callee returns the out-pointer, and the body loads node1=`[out]`.
2. Compares node1 with `[[self]]`. On mismatch it jumps to the error path. On match it initializes a second mapped-file object at `[esp+0x14]`, copies 0x20 dwords from the 0x80-byte string buffer to `[esp+0x4c]` and 6 dwords from the second mapped-file object to `[esp+0xcc]`, then calls `callee_004402f0(ECX=[self], out=[esp+0x44], src=[esp+0x4c])` and loads node2=`[out]`.
3. Closes the copied mapped object and the second mapped object through `scene_mapped_file_close_0059f8a0`, then calls `scene_mapped_file_open_0059f8f0(ECX=node2+0x90, path=a, mode=0)` (`ret 8`). If AL is nonzero it jumps to the error path.
4. On open success it stores node2 into a one-word stack slot, calls `tree_node_remove_00440200(ECX=[self], node=node2)`, closes the first mapped object at `[esp+0x2c]`, returns 0 in EAX and restores the frame.
5. The error path (entered for the head mismatch or failed open, with ESI holding the already valid node1/node2) increments `[node+0xa4]`, calls `scene_mapped_file_data_0059fb90(ECX=node+0x90)`, closes the first mapped object, and returns the data pointer in EAX.

## State ownership

Owner declarations are in [startup_layer_00440050_2155_owner.hpp](startup_layer_00440050_2155_owner.hpp). No canonical `porsche/` declaration exists for this target VA. No absolute data cells are referenced; all memory is receiver/stack state, so there are no data-cell owner conflicts.

Provided callees reused with proven canonical declarations: `0059f880` `scene_mapped_file_init_0059f880` (Run810), `0059f8a0` `scene_mapped_file_close_0059f8a0` (Run810), `0059f8f0` `scene_mapped_file_open_0059f8f0` (Run810/Run996), `0059fb90` `scene_mapped_file_data_0059fb90` (Run810), and `00440200` `tree_node_remove_00440200` (Run2101; incoming caller `00440130` declaration matches its fastcall ECX + stack node ABI, no alignment needed).

**Unowned direct callees admission would expose:**

- `004405c0` `callee_004405c0` — fastcall ECX receiver, two stack args, `ret 8`, returns the first stack-arg out-pointer after writing a node dword at `[out]`.
- `004402f0` `callee_004402f0` — fastcall ECX receiver, two stack args, `ret 8`, returns the first stack-arg out-pointer after writing node/flag state at `[out]`.

Both are declared in the owner header and stubbed as logging endpoints in the fixture; neither is provided in the admitted libraries or non-probe sources.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00440050-2155/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 31/31 mutations detected** (`copy-count`, `struct-copy-count`, `text-copy-dest`, `struct-copy-dest`, `copied-struct-close-ptr`, `localb-close-ptr`, `locala-success-close-ptr`, `locala-error-close-ptr`, `init-local-a-ptr`, `init-local-b-ptr`, `open-node-ptr`, `data-node-ptr`, `first-callee-self`, `second-callee-self`, `remove-callee-self`, `head-compare`, `head-branch`, `open-branch`, `success-result`, `error-result`, `error-counter-inc`, `error-counter-store`, `error-counter-load`, `out-pointer-first`, `out-pointer-second`, `remove-node-arg`, `open-mode-zero`, `stack-slot-48`, `stack-slot-28`, `second-callee-arg-order`, `success-stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x20000-byte arena, rotating receiver/container/node/string layouts, varied 0..127-byte strings, head-match/mismatch paths, open success/failure, and a deterministic stack prefill so the body's fixed 0x80-byte stack copies and shifted-pointer variants are reproducible. Each case patches all eleven call relocations with identity checks, resets arena and globals, and compares ordered call log with arguments and buffer checksums, whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both optimization variants and all 31 material controls. The config candidate `locala-error-close-ptr` was corrected before the proof to its actual instruction order (`lea ecx` then `mov esi,eax` then `call`); no controls were dropped from the final config.

## Admission

This packet provides `?startup_vtable_callee_00440050@porsche@@YIPAXPAX00@Z`, introduces no data cells, and exposes two unowned direct callees admission would need to provide: `004405c0` and `004402f0`. No data-cell or function-owner conflicts beyond reusing the provided declarations above. No registry update, commit or push; no startup or gameplay acceptance.
