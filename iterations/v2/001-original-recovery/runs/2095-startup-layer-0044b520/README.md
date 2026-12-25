# Run2095: startup layer 0044b520

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 200-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 17 mutations detected.

One 200-byte body at `0044b520..0044b5e7` (automatic-index `body_bytes=200`, checked against the SHA-checked file-backed PE bytes; 89 instructions, body hash `c8903aa5d86343304a4c3827b84173529398657b83b596502f12501c2f08d76c`, two `ret 8` exits at `0044b5cd` and `0044b5e5`), the requested `?sink_0044b520@porsche@@YIPAXPAX0II@Z` (`void* __fastcall porsche::sink_0044b520(void*, void*, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1729 only declares and calls it), and unresolved in `build-2044.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no direct call and no absolute data relocation. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, zero relocations and both exits. `dumpbin /symbols` confirms the exact requested symbol `?sink_0044b520@porsche@@YIPAXPAX0II@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void* __fastcall sink_0044b520(self, unused_edx, a1, a2)`: ECX is the receiver `self`, EDX is overwritten before any read (ignored), and the two stack arguments are `a1` (an output pointer at entry `[esp+4]`) and `a2` (a request pointer at entry `[esp+8]` whose first dword is a `char*` search key). Both exits are `ret 8` (callee cleans both stack dwords) and return `EAX = a1`.

The body loads `header = [self]`, then `node = [header+4]` (null for an empty tree), copies `header` into `EBP` as the initial lower-bound sentinel, and saves `root sentinel` in its frame. While `node` is non-null it compares `node->key` (`[node+0x10]`) against `*(char**)a2` using an inline byte-at-a-time strcmp-style loop returning negative when the node key sorts before the search key and positive when it sorts after. For ordered matches (`result >= 0`) it updates the candidate `EBP = node` and descends to `[node+8]`; for `result < 0` it descends to `[node+0xc]`. After the walk it compares the candidate key against the search key once more: if the candidate is not the header sentinel and the candidate key is not less than the search key, it stores the candidate node into `*a1`; otherwise it stores the header sentinel into `*a1`. In the sentinel exit the body also spills the header sentinel into its own `a2` stack home slot before `ret 8`. On return `EDX` is the selected node/sentinel and `ECX` is the header pointer from the saved slot. No x87 activity, no absolute data cells and no calls.

## State ownership

Owner declarations are in [startup_layer_0044b520_2095_owner.hpp](startup_layer_0044b520_2095_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body has no direct callees, no absolute data cells, no data-cell owner conflicts and no unowned direct callees admission would expose. Run1729's declaration (`startup_layer_0044a770_1729_owner.hpp`: `void* __fastcall sink_0044b520(void*, void*, std::uint32_t, std::uint32_t)`) already matches this exact symbol and `ret 8` ABI; no caller alignment needed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0044b520-2095/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`self-root-load`, `root-node-offset`, `key-request-slot`, `key-ptr-load`, `node-key-offset`, `compare-first-byte`, `compare-step-offset`, `compare-result-sbb`, `descend-branch`, `node-left-child`, `node-right-child`, `candidate-slot`, `exit1-output-offset`, `exit1-store-value`, `exit2-stack-spill`, `exit2-output-load`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, rotating self/header/request/output/node/string offsets, five sorted key sets (short, prefix, empty-key, mixed-case and multi-character keys), four tree shapes (empty, single node, balanced, left chain), varied search keys including equal, prefix, less, greater and missing keys, distinct EDX/EAX inputs, and decoy headers/cells so control mutations stay in-bounds. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No relocations exist, so `relocation_table.inc` is empty.

## Failed attempts and dropped controls

- Attempt 001 failed fixture compilation: `relocation_table.inc` used empty `{}` array initializers, which MSVC rejects (C2466); replaced with one skipped `nullptr` sentinel entry.
- Attempt 002 passed both variants and 16 of 17 controls, then exposed `key-request-slot` as non-material: the output cell's initial value equalled the search-key pointer, so reading `a1` as the request pointer produced the same key. The fixture initial value was changed to a different valid key pointer; no control was dropped.
- Attempt 003 passed both variants and all 17 material controls. No controls were dropped.

## Admission

No direct callees, no data cells and no data-cell conflicts. No unowned callees admission would expose. No registry update, commit or push; no startup or gameplay acceptance.
