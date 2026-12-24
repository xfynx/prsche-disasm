# Run1757: startup layer 00443640

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 30-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 30-byte body at `00443640..0044365d` (index extent `body_bytes=30`, checked against the SHA-checked file-backed PE bytes, ends at `ret` at `0044365d`), the requested `?sink_00443640@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00443640(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the 12 instructions, body hash and one data relocation (`006115f0` at `+0x003`); there are no direct calls. `gen-body` was run without `--supplement` because the automatic-index extent (30 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A no-argument `__cdecl` walker with plain `ret` that saves ESI. It loads the global list head `startup_list_head_006115f0` into ESI and, while non-null, loads the node's vtable pointer from `[node]`, passes the node in ECX, calls the virtual method at `[vtable+0x20]`, advances to `[node+0x474]`, and loops until the next pointer is null. It restores ESI and returns; EAX is the value left by the last virtual call (or the entry EAX when the head is null). No global or node memory is written by the body.

## State ownership

Owner declarations are in [startup_layer_00443640_1757_owner.hpp](startup_layer_00443640_1757_owner.hpp).

- `006115f0`: canonical `startup_list_head_006115f0` (`void*`; declared in Run1259's `startup_callee_4414c0.hpp` and defined in Run1718's `startup_data_corrected.cpp` data pass). Single owner; no conflicting owner found. The older Ghidra auto-name `DAT_006115f0` is not an owner.
- The indirect call reads only the caller-supplied object's `[node]` and `[vtable+0x20]`; the fixture stores proof-only stub pointers in arena objects/vtables. No new direct callee or data cell is introduced.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00443640-1757/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`head-empty`, `vtable-deref`, `call-slot`, `receiver`, `next-offset`, `next-zero`, `return-zero`). Four x87 control words cross 20 scenarios covering empty lists, chains of 1..5 nodes, rotating node addresses, per-node vtable selection and non-periodic arena fills; ordered stubs log the virtual slot identity and receiver/EDX arguments. Each case compares the whole arena, list-head global and stub counter, ordered call log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 7 material controls. No failed attempts and no dropped controls. The `head-empty` control covers the list-dependent path; a direct branch inversion was not kept because it would enter the loop with a null head and fault instead of producing a differential marker.

## Admission

No unowned direct callees: the only call is the indirect virtual dispatch through `[vtable+0x20]`, supplied by caller transport in the proof. The single data cell `006115f0` already has the canonical `startup_list_head_006115f0` owner (Run1718 definition, Run1259 declaration); no owner conflict. No startup or gameplay acceptance.
