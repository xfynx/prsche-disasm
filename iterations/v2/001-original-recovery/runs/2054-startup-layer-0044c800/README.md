# Run2054: startup-layer 0044c800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 192-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 11 mutations detected.

One 192-byte body at `0044c800..0044c8bf` (automatic-index extent `body_bytes=192`, checked against the SHA-checked file-backed PE bytes; body hash `ca7c5a1459d31f581b397d63d8ca8177d30be314ee8e3cbf0f8e3d161b20487f`), requested in `build-2035b.log` as `?lookup_0044c800@porsche@@YIPAPAXPAX0PAPAXPBX@Z` (`void** __fastcall porsche::lookup_0044c800(void*, void*, void**, const void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1994 only declares/calls it), and unresolved in `build-2035b.log` (`LNK2019` from `startup_layer_0044bb70_1994.obj`). No 3DNow!, no external handler jump, no mid-function entry and no external branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?lookup_0044c800@porsche@@YIPAPAXPAX0PAPAXPBX@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins 85 instructions, the body hash, both `ret 8` exits at `0044c8a5` and `0044c8bd`, and the single call relocation to `0044c790`; [relocation table](relocation_table.inc) patches the call opcode at `+0x019`.

## Requested ABI

The requested `void** __fastcall porsche::lookup_0044c800(void*, void*, void**, const void*)` matches the body: ECX is the tree object, EDX is ignored, stack arg1 is the out pointer, stack arg2 is the 24-byte key pointer, both exits are `ret 8`, and EAX returns the out pointer. No caller declaration needs alignment: Run1994 declares the same spelling/ABI and passes out then key.

## Recovered behavior

`self->first` points to a sentinel node; the tree root is at `[sentinel+4]`. Starting with `candidate = sentinel` and `node = [sentinel+4]`, the body loops while `node` is non-null: it calls `lookup_key_less_0044c790(node+0x10, unused, key)`; when AL is non-zero it takes the right link at `[node+0xc]` without changing candidate, otherwise it sets `candidate = node` and takes the left link at `[node+8]`. It then stores `candidate` into the caller's arg2 spill slot and: if `candidate == sentinel` it writes the sentinel through `*out`; otherwise it compares the key's dword fields `[key]`, `[key+4]` with `[candidate+0x10]`, `[candidate+0x14]`, and the NUL string tail `key+8` with `candidate+0x18`; if the key is less than the candidate it writes the sentinel through `*out`, otherwise the candidate. Both paths return `out` in EAX with `ret 8`.

## State ownership

Owner declarations are in [startup_layer_0044c800_2054_owner.hpp](startup_layer_0044c800_2054_owner.hpp). The body has no absolute data cells, no new data owners and no data-cell owner conflicts.

Unowned direct callee admission would expose: `0044c790` (`lookup_key_less_0044c790`, 109-byte body `0044c790..0044c7fc`, fastcall ECX=node key at `node+0x10`, EDX unused, one stack key pointer, `ret 4`, returning AL for lexicographic node<key over two dwords then the NUL string; absent from `source/recovered/functions.json`, non-probe `source/recovered` and `runs/*/*.cpp` definitions). Its transport declaration is in the owner header; `dumpbin /symbols` confirms the new unresolved name `?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z`. No canonical `porsche/` declaration was found for 0044c790.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0044c800-2054/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 11/11 mutations detected** (`root-offset`, `branch-swap`, `left-offset`, `right-offset`, `key-field0`, `node-field0`, `key-field1`, `node-field1`, `node-string`, `string-step`, `candidate-branch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotated tree/sentinel/node/key/out offsets, an empty tree, single-node, left-only, right-only and full 4-node trees, found root/left/right/inner keys, absent-below/above/between keys, and field/string-mismatch cases including an empty string. The fixture stubs `lookup_key_less_0044c790` with a deterministic logging lexicographic endpoint; each case resets the whole arena and log between original and C++ invocations and compares the whole arena (including `*out`), ordered call log with node/key fields and string hashes, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed the base comparison but left `key-field0` undetected: every fixture node had equal key dwords, so comparing the key's second dword with the node's first dword was accidentally equivalent. All node key pairs and search keys were made unequal; attempt 002 passed 11/11.
- `return-store` was dropped because its anchor `mov dword ptr [eax], ecx` occurs twice in the body (found and sentinel exits).
- After attempt 002 the owner header comment was updated with the exact dumpbin spelling of `lookup_key_less_0044c790`, changing a pinned input header; attempt 003 re-ran the unchanged proof on the final files and is authoritative. Attempts 001-002 are preserved.

## Admission

This packet closes `?lookup_0044c800@porsche@@YIPAPAXPAX0PAPAXPBX@Z` and exposes one unowned direct callee, `0044c790` (`?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z`). No data-cell owner conflicts. No startup or gameplay acceptance.
