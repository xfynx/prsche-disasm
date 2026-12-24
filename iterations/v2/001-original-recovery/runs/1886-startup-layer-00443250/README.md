# Run1886: startup layer 00443250

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 27-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 27-byte body at `00443250..0044326a` (index extent `body_bytes=27`, checked against the SHA-checked file-backed PE bytes: `8b c1 8b 4c 24 04 8b 11 89 10 8a 51 04 88 50 04 66 8b 49 06 66 89 48 06 c2 04 00`, nine instructions `mov eax, ecx`; `mov ecx, dword ptr [esp + 4]`; `mov edx, dword ptr [ecx]`; `mov dword ptr [eax], edx`; `mov dl, byte ptr [ecx + 4]`; `mov byte ptr [eax + 4], dl`; `mov cx, word ptr [ecx + 6]`; `mov word ptr [eax + 6], cx`; `ret 4`, ending at the callee-clean `ret 4` at `00443268..0044326a`, followed by `0x90` padding up to the next body at `00443270`; body hash `c8f8af896e63c526b79aa6482a48d4b53abaadeefdb7a0a5768c9de68260dfb2`), the requested `?startup_vtable_callee_00443250@porsche@@YIHPAX0H@Z` (`int __fastcall porsche::startup_vtable_callee_00443250(void*, void*, int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1451 and the Ghidra export are declarations/call sites only), and unresolved in `build-1846.log` and `build-1855.log`. No 3DNow!, no external handler jump and no internal branches or labels. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_00443250@porsche@@YIHPAX0H@Z` in both the `/Od` and `/O2` body objects; the Run1451 caller declaration uses the same exact symbol and ABI. [Scope evidence](scope-evidence.json) pins all nine instructions, the body hash and the single `ret 4` exit at `00443268`; there are no data or call relocations. [Relocation table](relocation_table.inc) is empty. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## Recovered behavior

A fastcall 7-byte record-copy/constructor step. The receiver arrives in ECX and is saved in EAX, EDX is ignored, and the third argument is the single stack word at `[esp+4]` (popped by `ret 4`), which the body dereferences as a source pointer. It copies the dword at `[source+0]` to `[receiver+0]`, the byte at `[source+4]` to `[receiver+4]`, and the word at `[source+6]` to `[receiver+6]`, leaving `[receiver+5]` untouched. EAX returns the receiver pointer. The requested `int` return and `int` third parameter carry the same 32-bit values (receiver pointer result and pointer-valued source), so the exact requested mangled name is kept with no correction. The body writes only the receiver's 7 destination bytes, has no callees and touches no x87 state.

## State ownership

Owner declarations are in [startup_layer_00443250_1886_owner.hpp](startup_layer_00443250_1886_owner.hpp). No canonical `porsche/` declaration exists for this body. There are no absolute data operands, no data cells to own and no owner conflicts.

Unowned callees admission would expose: none (no call instructions, no indirect calls). No new data owners and no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00443250-1886/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`source-arg`, `dest-shift`, `dword-load`, `dword-store`, `byte-offset`, `word-offset`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver/source offsets, source bytes with distinct dword/byte/word fields, a receiver sentinel byte at `+5` that must stay untouched, varied incoming EAX/ECX/EDX, a pushed source pointer as the third stack argument, and two live 80-bit x87 registers. Each case resets the arena between original and C++ invocations, asserts the original returns the receiver pointer and wrote exactly the expected dword/byte/word while leaving receiver byte `+5` untouched, and compares the whole arena (including the 7 destination bytes and untouched byte `+5`), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance (the pushed argument must be popped by `ret 4`) and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callees, no new data owners and no owner conflicts. No registry update, commit or push was performed. No startup or gameplay acceptance.
