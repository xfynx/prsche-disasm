# Run1786: startup layer 00570080

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 69-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 69-byte body at `00570080..005700c4` (body hash `0ef7e2d12d1fb1b170e97936f9d02edabe19bf568bfd26705ab080c495d5e5d2`), the requested `?sink_00570080@porsche@@YAIPAXI@Z` (`unsigned int __cdecl porsche::sink_00570080(void *,unsigned int)`). The automatic-index extent (69 bytes) matches the SHA-checked file-backed PE bytes: 22 instructions, one exit plain `ret` at `005700c4`, followed by `0x90` padding and the next function at `005700f0`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash and the single ret exit; there are no static data or direct-call relocations.

## Recovered behavior

Allocates a 0x14-byte descriptor on the stack at `[esp..esp+0x13]` and fills four dwords: `+0x00 = 0x14`, `+0x04 = 0x10`, `+0x08 = size` (second argument), `+0x0c = 1` (saved in ESI for the non-cdecl path); the dword at `+0x10` is an output slot written by the callee. Loads the device vtable pointer from `[device]` and invokes vtable slot `+0x14` (slot 5) with three stack arguments: the device pointer (as the COM-style `this` stack argument), `3`, and the descriptor address. The callee is a stdcall-shaped boundary that cleans 0xc bytes (the surrounding `push esi` remains beneath the arguments and is popped after the call). On a nonzero callee return it returns `1` (ESI); otherwise it returns the descriptor output dword at `+0x10`. Restores ESI, discards the 0x14-byte frame and returns plain. The incoming ECX/EDX are not read; EAX is the return value; x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00570080_1786_owner.hpp](startup_layer_00570080_1786_owner.hpp).

- No global data cells are touched by the body. The writable descriptor lives on the stack and is not persistent state.
- No direct static callees: the only call is the indirect device dispatch `call dword ptr [ecx + 0x14]`, whose target is supplied by the caller's object vtable. The dispatch is proof-only transport in the fixture.
- No data-cell owner conflicts were found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00570080-1786/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`size-load`, `size-value`, `desc-length`, `desc-offset`, `desc-count`, `op-value`, `nonzero-flag`, `vtable-slot`, `vtable-load`, `output-load`, `result-branch`, `return-nonzero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, arena-backed device/vtables (main slot 5 plus alternate slot 6/vtable used by mutation controls), varied sizes including zero, and stub return/result-output patterns covering both the zero and nonzero callee-result branches. Because the body itself leaves descriptor `+0x10` uninitialized and expects the callee to produce it, the fixture vtable stub writes a deterministic scenario-dependent output dword at `+0x10` before returning. Each case resets the arena, all logged indices and ordered logs, then compares the whole arena, ordered log with arguments (marker, device, op, descriptor, four descriptor fields and call index), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 12 material controls. No controls were dropped; all 12 unique-anchor mutations were kept.

## Admission

No unowned direct callee is exposed: the only call is the indirection through the caller-supplied vtable slot `+0x14`, not a fixed direct boundary. No data cells or owner conflicts. No startup or gameplay acceptance.
