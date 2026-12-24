# Run1701: startup layer 004879d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 1101-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: PASS, 50 mutations detected.

One 1101-byte body at `004879d0..00487e1c`, requested and kept as `?callee_004879d0@porsche@@YIXPAX0@Z` (`void __fastcall callee_004879d0(void*, void*)`). ECX=self, EDX ignored, no stack argument, plain `ret`, void return; `dumpbin /symbols` of the compiled object shows the exact requested symbol. [Scope evidence](scope-evidence.json) pins all instructions, body hash and 60 direct call relocations (no absolute data operands).

## Recovered behavior

A scene-manager initialization routine operating on receiver `self`:

1. Zeroes a 12-byte local range via `context_empty_range_00505810(ECX=&local, stack arg=&local_byte)`. Reads `[self+4]` into EDI, calls `sink_0059f4d0(self, 0x41727469)` for a count (EAX) and `sink_0059f530(self, -1, -1, 0x41727469)` for a pointer; allocates `count*4` bytes with `application_allocate_array_0059eff0`, then fills the array with count pointers starting at the returned pointer and stepping by 0x10.
2. Allocates `0x4c` bytes with `startup_network_allocate_0059ef90`; when non-null constructs it via `sink_00482840(ECX=allocation, stack [self+0xc])` and stores at `[self+0x1c]`. Calls `sink_0046d9c0()` and writes byte `[object+0x44] = (eax==0)`. Then repeats for five more object slots with their own sizes/constructors and local pointers: `0x44`/`sink_00478040` stored at `[self+0x18]`, `0x38`/`sink_00477710` at `[self+0x20]`, `0x34`/`sink_0047cc80` (local), `0x34`/`sink_00483640` (local), and `0x3c`/`sink_00479900(ECX=allocation, push [self+0x10], push [self+0xc])` (local).
3. For each constructed object (`edi`/local): reads `[object+0x28]`, stores it with the object pointer into stack locals, passes them to `sink_00488f10` via ECX=`[self+0x14]` manager and two local pointers; performs the virtual call `call [vtable+4](self=object, arg1, arg2)` (arg pairs from EBX/EBP or the pointer-array base); loops `[object+0x18]` times calling `sink_00489830(ECX=&local_record, stack arg=(object/index))` and `sink_00488db0(ECX=&local_range, stack arg=&local)`. Between the second and third objects it calls `sink_00483170(push [self+0x1c])` and `sink_0046d1d0()`. On the third object it also uses `sink_00488ff0` to copy two words into a local object before `sink_00488f10`.
4. Calls `sink_0053c2f0()`, then `sink_0047b660(ECX=[self+0x10], stack arg=&local)`, allocates `0x3c` bytes and calls `sink_00479900`. Walks the manager list: `child_0050e2c0(ECX=[self+0x14], out=&local)` writes a node pointer; if it differs from `[manager]`, loops calling `sink_00482dd0(ECX=[node+0x14])`, `sink_00489370(ECX=[node+0x14], push [self+0x10])`, `scene_tree_node_advance_00423840(ECX=&iterator_local)`, updating the node pointer until it equals the head.
5. Calls `sink_00488090(self)`, then compares `splash_progress_resource_begin_004ad670()` and `splash_progress_resource_end_004ad6c0()`; while end < begin it calls `timed_callbacks_005366e0(0)` and re-reads both values. Calls `sink_00488a60(self)`, `sink_00478690([self+0x1c])` -> `sink_004888b0(self, result)`, `sink_00478690([self+0x18])` -> `sink_004888b0(self, result)`, `application_release_0059f050(ebp)`, and finally `sink_00488d40(&local_range)` before epilogue.

## ABI and state ownership

The requested mangling matches the body; no ABI correction was needed. Owner declarations are in [startup_layer_004879d0_1701_owner.hpp](startup_layer_004879d0_1701_owner.hpp). No absolute data cells are referenced by the body itself (receiver object and local stack state only).

Canonical porsche declarations reused: `startup_network_allocate_0059ef90`, `application_allocate_array_0059eff0`, `application_release_0059f050` (`application_alloc.hpp`; `0059ef90` has the recorded conflicting spellings `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, `startup_network_allocate`); `context_empty_range_00505810` (`context_services.hpp`); `splash_progress_resource_begin_004ad670`/`splash_progress_resource_end_004ad6c0` (`splash_progress.hpp`); `timed_callbacks_005366e0` (`window_runtime.hpp`; conflicts recorded in the owner header: `application_main_function_005366e0` void in `application_main.hpp`, `file_pump_005366e0` uint32 in `file_wait.hpp`, `splash_progress_pump_005366e0` void in `splash_progress.hpp`, `window_timed_callback_005366e0` uint32 in `window_create.hpp`, `window_position_timed_005366e0` uint32 in `window_position.hpp`; admitted original library defines `timed_callbacks_005366e0`). Proved/owned boundaries reused: `scene_tree_node_advance_00423840` (Run814, admitted library defines it as `void __fastcall(void*,void*)`), `child_0050e2c0` (Run1270/1278, `void* __fastcall(void*,void*,void* out)`).

Unowned callees admission would expose (24 distinct): `0046d1d0`, `0046d9c0`, `00477710`, `00478040`, `00478690`, `00479900`, `0047b660`, `0047cc80`, `00482840`, `00482dd0`, `00483170`, `00483640`, `00488090`, `004888b0`, `00488a60`, `00488d40`, `00488db0`, `00488f10`, `00488ff0`, `00489370`, `00489830`, `0053c2f0`, `0059f4d0`, `0059f530` (the owner header lists each signature; the 24 are `0046d1d0`, `0046d9c0`, `00477710`, `00478040`, `00478690`, `00479900`, `0047b660`, `0047cc80`, `00482840`, `00482dd0`, `00483170`, `00483640`, `00488090`, `004888b0`, `00488a60`, `00488d40`, `00488db0`, `00488f10`, `00488ff0`, `00489370`, `00489830`, `0053c2f0`, `0059f4d0`, `0059f530`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-layer-004879d0-1701/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 50/50 mutations detected**. Four x87 control words cross 20 scenarios varying the `0059f4d0` count 0..3, the `0059f530` array return, object loop counts `(scenario+seed)%4`, object `+0x28` fields, `0046d9c0` flag result, `0050e2c0` head-vs-node return (one-iteration list walk), begin/end resource ordering (loop vs immediate exit), and constructor/return pointers. Each case compares the whole 0x10000-byte arena (receiver fields, six constructed objects, pointer arrays, manager/head/node records, local range) plus the ordered call log with all arguments and object fields, virtual-method endpoint calls, return register, x87 control/status/top and both live 80-bit registers, stack balance and nonvolatile registers. The fixture's proof-only vtable slot 1 points to the virtual-method logging endpoint.

## Failed attempts and dropped controls

- Attempt 001: compile error in fixture (`wr32(g_self + off)` needed `B*` cast) and zero-length `kDataPatches` array needed a placeholder row.
- Attempt 002: compile error; `sink_0059f4d0` definition returned `void*` instead of the declared `unsigned int`.
- Attempt 003: baseline passed; mutation `t530-count` set EBX=ECX (object pointer) and crashed with `0xC0000005`; replaced with a safe `mov ebx, 1` count mutation.
- Attempt 004: `store1c` mutation redirected the object store away from `[self+0x1c]`, causing a later null dereference; replaced with an additive store to `[self+0x24]` while preserving the original store.
- Attempt 005: `loop3-bound` mutation accidentally added only a newline (semantically identical, not detected); corrected to `jmp L_004879d0_1f3`.
- Attempt 006: `loopd-advance` mutation redirected the iterator local, so the fixture's node advance wrote the head to the wrong stack slot and the list walk never terminated (timeout); dropped as a non-terminating control.
- Config generation dropped six non-unique anchors: `loop1-9830-arg` (2), `loop1-8db0-arg` (3), `obj3-field28` (2), `obj4-field28` (2), `vm4-args` (2), `d670-order` (2).
- Attempt 007 passed all 50 retained mutations.

## Admission

Unowned callees admission would expose the 24 callees listed above; no data cells are referenced. Canonical function-name conflicts recorded for `005366e0`; no data-cell owner conflict in this packet. No startup or gameplay acceptance.
