# Run2084: startup layer 0059f530

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 171-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 22 mutations detected.

One 171-byte body at `0059f530..0059f5db` (automatic-index extent `body_bytes=171`, checked against the SHA-checked file-backed PE bytes; body hash `adfb20627921fa88ec1e9462fc5724a444aa3bce5bc2fb169a9546d06aecc1db`), the build-2041 unresolved symbol `?sink_0059f530@porsche@@YIPAXPAX0III@Z` (`void* __fastcall porsche::sink_0059f530(void*, void*, unsigned int, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (only Run1701's call), and not in the earlier provider list. The index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function external entry. [Scope evidence](scope-evidence.json) pins 65 instructions, the body hash, two direct-call relocations to 0059f5e0 and no absolute data relocations. `dumpbin /symbols` of both `/Od` and `/O2` objects confirms the exact requested symbol `?sink_0059f530@porsche@@YIPAXPAX0III@Z`.

## Requested ABI

The requested `void* __fastcall sink_0059f530(void* self, void* unused_edx, unsigned int arg1, unsigned int arg2, unsigned int arg3)` matches the body: ECX is the receiver, EDX is ignored, three stack arguments are cleaned by `ret 0xc`, and EAX returns the row/base pointer. No ABI correction or caller alignment is needed.

## Recovered behavior

With `flags = [self+4]` and `field = [self+0xc]`, the body computes `base = (flags & 2) ? self + (field << 4) : field`, saves `base` in its local cell `[esp+8]`, and returns 0 immediately if `base == 0`. Otherwise it reads `arg2 = [esp+0x14]`:

- If `arg2 == -1`: calls `sink_0059f5e0(&base, flags >> 5, arg1)`. If the returned dword equals `arg1`, returns the updated local cell pointer; otherwise falls through.
- If `arg2 != -1`: builds composite key `(arg1 & 0xffff0000) | arg2`, calls `sink_0059f5e0(&base, flags >> 5, key)`, masks the result with `((result & 0xffff2020) | 0x2020)`, and if that equals `arg1` and `arg3 >= (result & 0xffff)`, returns the updated local cell pointer; otherwise falls through.

The fallthrough returns `base + ((flags >> 5) << 4)` (the first slot after the table). Both exits restore EDI/ESI/ECX and use `ret 0xc`.

## State ownership

Owner declarations are in [startup_layer_0059f530_2084_owner.hpp](startup_layer_0059f530_2084_owner.hpp). No canonical `porsche/` declarations are required by this body and no absolute data cell is referenced.

Unowned callee admission would expose: `0059f5e0` `sink_0059f5e0` (`std::uint32_t __cdecl(std::uint32_t* cell, std::uint32_t count, std::uint32_t key)`, three stack arguments, plain ret; 167-byte Ghidra `FUN_0059f5e0`). It searches sorted 16-byte rows from `*cell` (binary search with duplicate reduction and cursor update), returns the row dword or zero, and writes the resulting row pointer back into `*cell`. No owner/declaration/provider was found in `source/recovered`, `source/include`, `runs`, or the admitted a2041 libraries. The same boundary is reused by Run2085 (0059f7c0).

No data-cell owner conflict is introduced. No startup or gameplay acceptance.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0059f530-2084/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 22/22 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering null base, relative and absolute bases, zero and nonzero counts, `arg2==-1` and composite-key branches, sorted rows including duplicate keys, found and miss searches, mask-match and mask-fail composite keys, and `arg3` pass/fail boundaries. The fixture supplies a faithful `sink_0059f5e0` transport stub (with arena-range guards so malformed mutated pointers return deterministically instead of faulting) that logs cell address/value, count, key, returned dword and updated cell. Both call sites are raw-identity patched; arena bytes, globals and log are reset between original and C++ invocations. Each case compares the whole arena, ordered call log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved: the native body cases passed, then control `result-mask` (`and edx,0xffff2020` -> `and edx,0xffff0020`) did not diverge because the following `or edx,0x2020` forces the same bits regardless of that mask difference; the non-material control was dropped. Attempt 002 is preserved: the body cases passed and 16 controls were detected, then `low-mask` (`and eax,0xffff` -> `and eax,0x7fff`) did not diverge on the admitted scenario domain because no composite-success key has bit 15 set in its low dword; the non-material control was dropped. Attempt 003 passed all 22 material controls: `flags-load`, `field-load`, `relative-flag`, `base-shift`, `base-add`, `null-branch`, `arg2-compare`, `branch-key-load`, `branch-count-shift`, `branch-key-push`, `composite-mask`, `composite-or`, `composite-count-shift`, `result-or`, `result-branch`, `arg3-load`, `arg3-branch`, `end-flags`, `end-field`, `end-flag-test`, `end-count-shift`, `local-return-cleanup`. `result-mask` and `low-mask` are recorded as dropped, not retained as false controls.

## Admission

This packet provides `?sink_0059f530@porsche@@YIPAXPAX0III@Z` and reports the single unowned callee `sink_0059f5e0` (original cdecl 3-arg search/update) for admission. No new data owner.
