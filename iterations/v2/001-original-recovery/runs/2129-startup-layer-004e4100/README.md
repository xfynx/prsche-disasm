# Run2129: startup layer 004e4100

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 196-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 11/11 material mutations detected (attempts 001-003 preserved as failed attempts).

One 196-byte body at `004e4100..004e41c3` (automatic-index `body_bytes=196`, checked against the SHA-checked file-backed PE bytes; body hash `6d23fc67239db4fe76a1a1dc542b92aa45e0b756f40e2b1edb359ab1a29554ba`, 83 instructions, two `ret 8` exits at `004e41a7` and `004e41c1`), the build-2112 unresolved symbol `?tree_find_range_004e4100@porsche@@YIPAPAXPAX0PAPAXPBX@Z` (`void** __fastcall porsche::tree_find_range_004e4100(void*, void*, void**, const void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2058 only declares/calls it), and unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 83 instructions, the body hash, one direct-call relocation (`00424330`), zero data relocations and both exits.

## Recovered behavior

The fastcall body takes ECX=`self` (tree object), ignores EDX, takes stack arg1=`out` (`void**`) and stack arg2=`key_range` (pointer to a key-range pair `{key_begin, key_end}`), saves EBX/EBP/ESI/EDI, and exits with `ret 8`. It sets EBX=`key_range`, EBP=`[self]` (the sentinel node), ESI=`[sentinel+4]` (the root node), and saves `self` in a local. While ESI is non-empty it calls cdecl `sink_00424330(node->range_begin_at_+0x10, node->range_end_at_+0x14, key_begin, key_end)`: a negative signed result sets ESI=`[node+0x0c]`; a non-negative result sets the candidate EBP=node and descends to `[node+0x08]`.

After the search, EDX=`[self]` (sentinel) and the candidate EBP is saved; if candidate equals sentinel it takes the not-found path. Otherwise it computes `key_len = key_end - key_begin` (EBX) and `node_len = candidate->+0x14 - candidate->+0x10` (EAX), selects the shorter length, and compares the corresponding bytes with `repe cmpsb` (DS:ESI=key begin, ES:EDI=candidate begin, no writes). A byte mismatch derives the sign with the `sbb ebp,ebp; sbb ebp,-1` idiom: a negative result branches to the not-found path, a positive result proceeds to the found path. When the compared bytes are equal, `key_len < node_len` branches to not-found; equal or longer key ranges proceed to found.

The found path stores the candidate node pointer through the `out` argument (`*out = candidate`) and loads EAX=`out` before `ret 8`. The not-found path overwrites its stack arg2 slot with EDX (the sentinel) and stores the sentinel through `out` (`*out = sentinel`), again returning EAX=`out` and exiting `ret 8`. Both paths restore EDI/ESI/EBP/EBX and clean the two stack arguments.

## State ownership

Owner declarations are in [startup_layer_004e4100_2129_owner.hpp](startup_layer_004e4100_2129_owner.hpp). The requested fastcall ABI matches the body and Run2058's caller declaration exactly; no ABI correction or caller alignment is needed. There are no absolute data relocations, no data cells and no data-owner conflicts.

Reused provided callee (defined in the admitted entry-289 library SECT3):
- `00424330` `sink_00424330(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)` — `int __cdecl` (Run1853/1777; symbol `?sink_00424330@porsche@@YAHIIII@Z`; no canonical `porsche/` header exists, so the exact-symbol declaration is used). The body passes the candidate node's two range words and the key-range pair as four cdecl dwords.

No unowned callees are exposed on admission and there are no indirect call targets. Node fields `+0x04`, `+0x08`, `+0x0c`, `+0x10`, `+0x14` are caller-owned pointer payloads, not absolute data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-004e4100-2129/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 11/11 mutations detected** (`call-arg-high`, `call-arg-low`, `node-end-arg`, `node-begin-arg`, `branch-flip`, `left-child`, `right-child`, `found-branch`, `repe-start`, `len-order-branch`, `notfound-sentinel`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, a seven-node tree plus sentinel, rotating tree/sentinel/range-buffer placements, and a per-scenario controlled `sink_00424330` tag table covering root-null, all-left sentinel candidate, equal-range found, shorter-key prefix rejection, longer-key prefix acceptance, and first-byte greater/smaller mismatch paths. The stub logs every call's four arguments and returned sign; each case resets the arena, log, tags and call state between original and C++ invocations and compares the whole arena (including the `out` slot and any node/sentinel pointers written there), the ordered stub log with raw arguments and call sequence, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The one direct call is raw-identity patched at offset `0x27`/target `00424330`; there are no data patches.

## Failed attempts and dropped controls

- Attempt 001 failed compilation (C2414 at the generated `repe cmpsb` line): `gen-body` emitted `repe cmpsb byte ptr [esi], byte ptr es:[edi]` because its `rep`/`repne` operand-stripping condition does not include `repe `; the generated source was corrected to the bare `repe cmpsb` used by Runs1853/1987 and matching the original bytes.
- Attempt 002 failed at non-material control `min-length-branch` (not detected): flipping the `jl` after `lea ecx,[esp+0x20]` to `jge` chose the longer range length for `repe cmpsb`, but for the mismatch scenarios the subsequent byte/sign and length checks still reached the same not-found result; the control was dropped.
- Attempt 003 failed at control `found-out-arg` with an access violation rather than a clean divergence: redirecting the found path's out-pointer load from `[esp+0x10]` to `[esp+0x14]` reads the stack arg2 slot, which the body already overwrote at `004e4160` with the node range length (4 in scenario 0), so the resulting store targets address 4; the invalid control was dropped.
- Attempt 004 passed both `/Od` and `/O2` and all 11 retained material controls.

## Admission

This packet provides `?tree_find_range_004e4100@porsche@@YIPAPAXPAX0PAPAXPBX@Z`; it reuses admitted `sink_00424330`, exposes no unowned callees, no indirect calls and no data cells or owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
