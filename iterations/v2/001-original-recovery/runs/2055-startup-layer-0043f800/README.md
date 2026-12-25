# Run2055: startup-layer 0043f800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 149-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 15 mutations detected.

One 149-byte body at `0043f800..0043f894` (automatic-index extent `body_bytes=149`, checked against the SHA-checked file-backed PE bytes; body hash `1d05544e6445872b1b60a12d3c962b094582229e08566f60ae011647d53dba2d`), requested in `build-2035b.log` as `?sink_0043f800@porsche@@YIPAXPAX000@Z` (`void* __fastcall porsche::sink_0043f800(void*, void*, void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2002 only declares/calls it), and unresolved in `build-2035b.log` (`LNK2019` from `startup_layer_0043f660_2002.obj`). No 3DNow!, no external handler jump, no mid-function entry and no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?sink_0043f800@porsche@@YIPAXPAX000@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins 60 instructions, the body hash, both `ret 8` exits at `0043f864` and `0043f892`, and the four call relocations (`0043f7b0`, `004237d0`, `0043f8a0`, `0043fa80`); [relocation table](relocation_table.inc) patches call opcodes at `+0x02c`, `+0x039`, `+0x076` and `+0x084`.

## Requested ABI

The requested `void* __fastcall porsche::sink_0043f800(void*, void*, void*, void*)` matches the body: ECX is the tree owner, EDX is unused/overwritten, stack args are `first` at `[esp+4]` and `last` at `[esp+8]`, both exits are `ret 8`, and EAX carries the root (path A/early exits) or the last callee result (path B). No caller declaration needs alignment: Run2002 declares the same spelling/ABI and its fixture stubs the same two-register plus two-stack-arg ABI.

## Recovered behavior

Let `self = ECX`, `root = [self]`, `first = arg1`, `last = arg2`. Path A is taken when `first == [root+8]` and `last == root`. If `[self+4] == 0` it returns immediately with EAX=root. Otherwise it starts at `node = [root+4]`; while non-null it calls `sim_list_node_unlink_0043f7b0(self, unused, [node+0xc])`, saves `next = [node+8]`, calls `application_context_clear_004237d0(node, 0x14, 0)` (cleans 0xc), sets `node = next` and repeats. Then it sets `[root+8] = root`, `[root+4] = 0`, `[root+0xc] = root`, `[self+4] = 0` and returns with EAX=root. If path A does not apply and `first == last` it returns immediately with EAX=root. Otherwise (path B) it loops: calls `sim_stage_tree_erase_0043f8a0(&first_slot, unused, &last_slot, 0)` which advances the first stack slot and returns the out pointer, loads the removed node from `[EAX]`, reserves/pushes that node and calls `sim_stage_tree_insert_0043fa80(self, unused, node)`, then repeats until `first_slot == last` (the saved ESI value); it returns with `ret 8` and EAX as left by the insert call.

## State ownership

Owner declarations are in [startup_layer_0043f800_2055_owner.hpp](startup_layer_0043f800_2055_owner.hpp). The body has no absolute data cells, no new data owners and no data-cell owner conflicts.

Reused accepted declarations:
- `0043f7b0` `sim_list_node_unlink_0043f7b0` (Run1060/1047, fastcall ECX=self, EDX unused, one stack node pointer, `ret 4`); admitted a2035 bridge lib defines `?sim_list_node_unlink_0043f7b0@porsche@@YIXPAX00@Z`.
- `004237d0` `application_context_clear_004237d0` (canonical `porsche/application_context_base.hpp`, cdecl address/bytes/value); admitted `porsche_original.lib` defines `?application_context_clear_004237d0@porsche@@YAXPAXII@Z`. **Duplicate-owner conflict recorded:** admitted a2035 bridge lib also defines `?game_setup_movie_delta_004237d0@porsche@@YAXPAXII@Z` at the same VA (Run339 `startup_context_bindings.cpp`; previously documented in Run1691/Run1726/Run1727/Run1729/Run1799/Run2037). This packet uses the canonical `application_context_clear` spelling.
- `0043fa80` `sim_stage_tree_insert_0043fa80` (Run1066/1064, fastcall ECX=self, EDX unused, one stack node pointer, `ret 4`); admitted a2035 bridge lib defines `?sim_stage_tree_insert_0043fa80@porsche@@YIXPAX00@Z`.

Unowned direct callee admission would expose: `0043f8a0` (`sim_stage_tree_erase_0043f8a0`, 86-byte body `0043f8a0..0043f8f5`, fastcall ECX=pointer to iterator slot, EDX ignored, stack arg1=out pointer, stack arg2=unused 0, `ret 8`, returns out in EAX, advances `*slot` through the tree and stores the old node through `*out`; absent from `source/recovered/functions.json`, non-probe `source/recovered` and `runs/*/*.cpp` definitions). Its transport declaration is in the owner header; `dumpbin /symbols` confirms the new unresolved name `?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z`. No canonical `porsche/` declaration exists for 0043f8a0.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0043f800-2055/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`path-a-first-offset`, `path-a-branch`, `path-a-last-compare`, `count-branch`, `chain-head`, `unlink-arg-offset`, `clear-size`, `clear-value`, `clear-call-skip`, `root-last-reset`, `root-head-reset`, `owner-count-reset`, `path-b-compare`, `path-b-loop`, `insert-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering path A with zero count, zero chain, and 1-3-node chains, path B immediate equal returns (including null/equal), and path B loops of 1-4 erase/insert iterations with arena/raw first/last values and null node handling. The fixture stubs all four endpoints with deterministic logging and state effects (unlink/insert log arguments, clear fills in-arena bytes, erase advances the slot and writes the removed node); each case resets the arena, stub state and log between original and C++ invocations and compares the whole arena, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed the base comparison but the `chain-head` mutation (`mov esi, [eax+4]` -> `[eax+8]`) crashed because the mutated body treated the `r8base` arena block as a node and followed its random `+8` field. The fixture now zeroes `r8base+4..0x3c`; attempt 002 passed all controls.
- The initial `path-a-branch` and `count-branch` anchors were non-unique (two identical `jne`/`je` lines each); they were kept as material controls with multi-line context anchors.
- After attempt 002 the owner header comment was updated with the exact dumpbin spelling of `sim_stage_tree_erase_0043f8a0`, changing a pinned input header; attempt 003 re-ran the unchanged proof on the final files and is authoritative. Attempts 001-002 are preserved.

## Admission

This packet closes `?sink_0043f800@porsche@@YIPAXPAX000@Z` and exposes one unowned direct callee, `0043f8a0` (`?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z`). It also records the duplicate `004237d0` owner (`application_context_clear_004237d0` vs `game_setup_movie_delta_004237d0`). No data-cell owner conflicts. No startup or gameplay acceptance.
