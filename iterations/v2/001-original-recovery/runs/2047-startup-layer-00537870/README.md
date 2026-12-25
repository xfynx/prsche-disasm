# Run2047: startup layer 00537870

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 21-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 21-byte body at `00537870..00537885` (automatic-index extent `body_bytes=21`, checked against the SHA-checked file-backed PE bytes; body hash `ca991af96ac4c64547cda440aeae67c6667feb74f809c9ae22e2831367d6165a`), requested in `build-2035b.log` as `?callee_00537870@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::callee_00537870(void*, void*, int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1980 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 7 instructions, the body hash and one direct-call relocation. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_00537870@porsche@@YIXPAX0H@Z`.

## Requested ABI

The requested `void __fastcall porsche::callee_00537870(void* self, void* unused_edx, int arg)` matches the body: ECX is the receiver, EDX is ignored, stack arg1 is the int argument loaded at `[esp+4]`, stored at `[self+0xc]`, passed to the cdecl endpoint, and the exit is `ret 4` with void typed return (EAX retains the endpoint result). Run1980's caller declaration already matches; no ABI correction or caller alignment is needed.

## Recovered behavior

The body loads `arg = [esp+4]`, pushes `arg` and `0x39`, stores `arg` into `[self+0xc]`, calls `render_buffer_state_00540480(0x39, arg)` (cdecl, two stack arguments), cleans the two words with `add esp,8`, and exits `ret 4` leaving the endpoint's EAX in the return register. It touches no other memory, no data cells and no x87 state.

## State ownership

Owner declarations are in [startup_layer_00537870_2047_owner.hpp](startup_layer_00537870_2047_owner.hpp). No absolute data cells, no new data owner, no data owner conflicts.

Reused canonical callee: `00540480` `render_buffer_state_00540480` (`unsigned int __cdecl(unsigned int, unsigned int)`; Run523 `render_buffer_523.hpp`), defined in the admitted a2035 entry-289 library. No unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00537870-2047/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 5/5 mutations detected** (`arg-load`, `key-const`, `store-offset`, `store-value`, `endpoint-arg`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with varied signed arguments, distinct receiver placements in a non-periodic arena, varied entry EDX and receiver sentinels. Each case resets all globals, the arena and log between original and C++ invocations and compares the whole arena, ordered call log with both endpoint arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The single direct call is raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed and all five unique-anchor mutations were detected; no controls were dropped.

## Admission

This packet provides `?callee_00537870@porsche@@YIXPAX0H@Z` and references only proved existing provider `render_buffer_state_00540480`. No new data owner, no unowned callees, no owner conflicts. No startup or gameplay acceptance.
