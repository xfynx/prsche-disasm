# Run2003: startup layer 0044b0f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 117-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 16 mutations detected.

One 117-byte body at `0044b0f0..0044b164` (automatic-index extent `body_bytes=117`, checked against the SHA-checked file-backed PE bytes `5155568bf157c70600000000a1e84f5e008b48288d782851e8a3710e008b471483c40485c0750c6a006a02e8903d150083c4088b6f148b55048957148b0750e88c710e008a4c2413892ec7460400000000884e08c64500008b1683c404c74204000000008b065f8940088b0689400c8bc65e5d59c3`, body hash `cbd33c6baba5f1c8802c8dad308f069ace7e725981c08775b405c6c6c7fed121`), the requested `?sink_0044b0f0@porsche@@YIPAXPAX0@Z` (`void * __fastcall porsche::sink_0044b0f0(void*, void*)`). It is the unresolved symbol in `build-1966.log` (line 3367) and `build-1969.log` (line 3495), both referenced by admitted caller Run1729 `callee_0044a770`. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or any other `runs/*/*.cpp` (Run1729 only calls it), and the VA is not defined by another run. No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no internal branch outside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash, one data relocation and three call relocations; [relocation table](relocation_table.inc) patches data offset `0x00d` -> 005e4fe8 and call opcode offsets `0x018` -> 005322b0, `0x02b` -> 0059eeb0, `0x03f` -> 005322c0. `dumpbin /symbols` confirms the exact requested symbol `?sink_0044b0f0@porsche@@YIPAXPAX0@Z` (`void * __fastcall porsche::sink_0044b0f0(void *,void *)`) in both the `/Od` and `/O2` body objects.

## Recovered behavior

`void* __fastcall sink_0044b0f0(void* self, void* unused_edx)`: ECX is the receiver (`mov esi, ecx`), EDX is ignored, no stack arguments are consumed, plain `ret`, and EAX returns `self`.

- Clears `[self]`, loads `manager = [heap_manager_005e4fe8]`, and takes `state = manager + 0x28`.
- Calls provided `heap_enter_005322b0([state])`, loads `node = [state+0x14]`; if `node == 0`, pushes `(2, 0)` and calls provided `application_context_new_head_0059eeb0(2, 0)`, then reloads `node = [state+0x14]`.
- Unlinks `node`: stores `[node+4]` into `[state+0x14]`, calls provided `heap_leave_005322c0([state])`.
- Stores `node` at `[self]`, clears `[self+4]`, stores the high address byte of the incoming ECX (saved at `[esp+0x13]`) into `[self+8]`, sets `byte[node]=0`, then writes `[node+4]=0`, `[node+8]=node`, `[node+0xc]=node`. Returns `self` in EAX, preserves EBX/ESI/EDI/EBP. No x87 use.

## State ownership

Owner declarations are in [startup_layer_0044b0f0_2003_owner.hpp](startup_layer_0044b0f0_2003_owner.hpp). No canonical `porsche/` declaration exists for this VA. No unowned direct callees admission would expose: the three direct callees are provided (`005322b0 heap_enter_005322b0`, `005322c0 heap_leave_005322c0`, `0059eeb0 application_context_new_head_0059eeb0`). The absolute data cell `005e4fe8 heap_manager_005e4fe8` is provided; recorded owner conflicts are `data_005e4fe8` (Run1146/Run1148/Run1151), `startup_global_005e4fe8` (Run1268/Run1272), `startup_heap_state_005e4fe8` (Run1644), and the canonical function view `application_context_heap_state_005e4fe8()` in `porsche/application_context_base.hpp`. The body loads the cell directly, so it uses the data spelling. The callee spellings also have recorded alternatives (`splash_progress_enter_lock_005322b0` / `splash_progress_leave_lock_005322c0` and the window pump/dispatch names), while this packet keeps the admitted `heap.hpp` spellings. No new ownership conflict is introduced.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044b0f0-2003/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`lock-field`, `lock-arg`, `enter-call-target`, `fallback-kind`, `fallback-slot`, `unlink-next-load`, `next-store-offset`, `leave-call-target`, `self-byte-source`, `node-zero-byte`, `receiver-store`, `link-next-store`, `link-self-store`, `link-prev-store`, `return-self`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic arena and a receiver page whose high address byte is nonzero, with rotating manager/state/lock/fallback/node offsets, existing vs zero `[state+0x14]` on every fourth scenario, and zero vs nonzero `node->next` on every third scenario. The three direct callees are logging fixture endpoints that mirror the real lock-byte mutations and fallback-node write; each case resets the arena, receiver page, manager cell and log between original and C++ invocations, asserts the original absolute data operand and all raw call opcode/target identities, and compares the whole arena, receiver page, manager cell, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all sixteen material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owner. This packet closes `?sink_0044b0f0@porsche@@YIPAXPAX0@Z` used by Run1729. No registry update, commit or push was performed. No startup or gameplay acceptance.
