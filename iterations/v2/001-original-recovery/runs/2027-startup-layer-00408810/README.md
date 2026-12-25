# Run2027: startup layer 00408810

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 40-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 40-byte body at `00408810..00408837` (automatic-index `body_bytes=40`, checked against the SHA-checked file-backed PE bytes; 15 instructions, body hash `607dc4ec3ed57b8f23826b61beb5c30d1e6df182c1536ade89c8740b17d5e1de`, plain `ret` exits at `00408831` and `00408837`, followed by `0x90` padding and the next function), the requested `?sink_00408810@porsche@@YAIPAX@Z` (`unsigned int __cdecl porsche::sink_00408810(void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1791 only declares and calls it), and unresolved in `build-1969.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no direct calls and no data references. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, zero relocations and both `ret` exits. `dumpbin /symbols` confirms the exact requested symbol `?sink_00408810@porsche@@YAIPAX@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`unsigned int __cdecl sink_00408810(void* object)`: loads `flags = dword[object+0x52c]` with EAX and checks bit 11 (`test ah, 8`). If set, it returns 1. Otherwise it loads `state = byte[object+0x7e]` into CL; when `state == 0` it returns 1. If `state != 0` and `(flags & 0x20) == 0` it returns 0. Otherwise it compares `state` unsigned against 1: `state <= 1` returns 1, and `state > 1` returns 0. It writes no memory, makes no calls, reads only those two fields of `object`, and ends in plain `ret`; caller cleans 4 bytes. ECX/EAX are scratch; EDX is untouched.

## State ownership

Owner declarations are in [startup_layer_00408810_2027_owner.hpp](startup_layer_00408810_2027_owner.hpp). No canonical `porsche/` declaration exists for this VA. No data cells are referenced and no direct callees exist, so there are no data-cell owner conflicts and no unowned callees admission would expose. Run1791's caller declaration in `startup_layer_00417800_1791_owner.hpp` already declares `unsigned int __cdecl sink_00408810(void* object);` with the exact symbol and ABI; no caller alignment is needed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00408810-2027/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`flags-field-offset`, `flags-bit-mask`, `byte-field-offset`, `byte-zero-branch`, `low-byte-mask`, `byte-threshold`, `threshold-branch`, `false-return`, `true-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill, rotating arena object pointers, branch-covering flag/byte pairs at `+0x52c` and `+0x7e`, and deliberately different neighbouring cells at `+0x528`, `+0x530`, `+0x7d` and `+0x7f`. Every scenario resets the whole arena, decoy EAX/ECX/EDX, log and serial between original and C++ invocations, and compares the whole arena, ordered call log (empty), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts and no dropped controls; attempt 001 passed all 160 comparisons and all 9 material controls.

## Admission

No unowned direct callees and no data-cell owner conflicts. This packet provides the exact requested `?sink_00408810@porsche@@YAIPAX@Z`, closing Run1791's exposed callee. No registry update, commit or push; no startup or gameplay acceptance.
