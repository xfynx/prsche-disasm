# Run2221: startup layer 00488cc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 117-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Authoritative attempt 003: **PASS**, 23/23 material mutations detected.

One 117-byte body at `00488cc0..00488d34` (automatic-index `body_bytes=117`, checked against the SHA-checked file-backed PE bytes; body hash `1437ea1b47039f049b4c7d89ebd2a16e3f9265c0be3c4306c36fdf561009e58d`, 43 instructions, one plain `ret` exit at `00488d34`; body end exclusive `00488d35`), the unresolved symbol `?callee_00488cc0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_00488cc0(void*, void*)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact defined SECT3 symbol and all undefined references below. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-2219.log` (line 100, caller `0047fb40` Run2208). No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash, three data relocations and four call relocations.

## Recovered behavior

`void __fastcall callee_00488cc0(void* self, void* unused_edx)`: ECX is the receiver `self`, EDX is ignored, no stack arguments, plain `ret`, void result. Caller `0047fb40` (Run2208) calls it with ECX = dword `[00628960]` (`frame_service_root_00628960`) and no pushed arguments.

- Increments `data_00628c4c` (dword `[self]` is the first object field; counter is the loader-zero global data cell `00628c4c`).
- Loads `EAX=[self+0x18]`, `ECX=[EAX+0x14]`; if nonzero calls `callee_00476810(ECX)`. Repeats with `ECX=[self+0x1c]`, `ECX=[ECX+0x14]`; if nonzero calls `callee_00476810(ECX)`.
- Tests `byte [data_00628c4c] & 7`; if nonzero returns.
- Otherwise `EDI=[self+0x14]`, `root=[EDI]`, `iterator=[root+8]` (saved into the local `[esp+8]` stack slot); if `iterator == root` returns.
- Loop while `iterator != root`: `payload=[iterator+0x14]`; if `byte [payload+5] != 0`, pushes `[self+0x10]` as stack arg and calls `sink_00489370(ECX=payload, arg)` (`ret 4`); then calls `scene_tree_node_advance_00423840(ECX=&local iterator)` to advance; reloads EAX from local and ECX=`[EDI]`; repeats until equal.
- Pops EDI/ESI/local ECX and returns. Writes are the counter cell and any writes performed by its callees; the body itself has no other global writes.

## State ownership

Owner declarations and conflicts are in [startup_layer_00488cc0_2221_owner.hpp](startup_layer_00488cc0_2221_owner.hpp). No canonical `porsche/` declaration exists for the target; Run2208's caller declaration matches this fastcall ABI. Prior declarations: Run2208 owner header declared the same `callee_00488cc0` symbol; no competing definition.

**New/unowned data cell exposed on admission** (fixture defines it as proof-only transport; no other storage owner exists):
- `00628c4c` `data_00628c4c` (`std::uint32_t`; Ghidra `Global::DAT_00628c4c` / `DAT_00628c4c`, 4-byte loader-zero `.data` BSS cell at virtual file offset 0x5dc4c; no prior C++ owner or competing declaration in `game/src`, `source/include/porsche`, `source/recovered/Porsche.exe`, `runs/*/*.cpp` or admitted libraries). Packets `Run2220` / `Run2208` documented the increment site but created no owner. Exact new symbol `?data_00628c4c@porsche@@3IA`.

**Reused provided callees** (matching symbols in the admitted `porsche_game_entry_bridges.lib`):
- `00489370` `sink_00489370` (Run1763): exact symbol `?sink_00489370@porsche@@YIXPAX00@Z` (`void __fastcall(void*, void*, void*)`), ECX receiver, EDX ignored, one stack arg consumed by `ret 4`, void. Its provider calls unowned `00489530` (recorded in Run1763; not exposed by this packet's body).
- `00423840` `scene_tree_node_advance_00423840` (Run814): exact symbol `?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), ECX pointer to iterator, plain `ret`. **Recorded owner conflict:** Run290/Run295 also define `FrameIterator_290::advance_00423840` (`?advance_00423840@FrameIterator_290@porsche@@QAEXXZ`) at the same VA; both are present in the admitted bridge library. This packet uses the Run814 spelling as Run2210 does.

**Unowned direct callee admission would expose** (transport declaration only; fixture stub is proof-only):
- `00476810` `callee_00476810`: 457-byte body `00476810..004769d9`, fastcall ECX receiver, EDX ignored, no stack args, plain `ret`, void. Ghidra inferred `undefined FUN_00476810(void)`; its body reads receiver/display globals, makes memory-indirect virtual calls and calls `00476710`, `004af440`, `00473100`, `004746a0`, `005a0f98` (four times) and `00516950`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted libraries. Exact new symbol `?callee_00476810@porsche@@YIXPAX0@Z`.

No other unowned data cells or callee conflicts.

## Dumpbin symbols

Attempt 003 `dumpbin /symbols` on both `od-0.obj` and `o2-0.obj` (identical symbol lists):

```text
009 00000000 UNDEF  notype () External | ?callee_00476810@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_00476810(void *,void *))
00A 00000000 UNDEF  notype () External | ?sink_00489370@porsche@@YIXPAX00@Z
    (void __fastcall porsche::sink_00489370(void *,void *,void *))
00B 00000000 UNDEF  notype () External | ?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z
    (void __fastcall porsche::scene_tree_node_advance_00423840(void *,void *))
00C 00000000 SECT3  notype () External | ?callee_00488cc0@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_00488cc0(void *,void *))
00D 00000000 UNDEF  notype       External | ?data_00628c4c@porsche@@3IA
    (unsigned int porsche::data_00628c4c)
```

The fixture object defines the three callees and data cell with matching symbols for the proof.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-00488cc0-2221/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 23/23 mutations detected** (`counter-inc-op`, `counter-store-skip`, `first-receiver-offset`, `first-subfield-offset`, `first-branch-invert`, `second-receiver-offset`, `second-subfield-offset`, `second-branch-invert`, `period-mask`, `period-branch-invert`, `initial-iterator-offset`, `iterator-local-source`, `payload-offset`, `flag-offset`, `flag-branch-invert`, `sink-arg-offset`, `sink-receiver`, `sink-call-skip`, `loop-compare-source`, `loop-branch-invert`, `save-wrong-register`, `nonvolatile-pop-swap`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 32 KiB arena fills, alternating conditional receiver cells (`[self+0x18]`/`[self+0x1c]` pointers), counter seeds covering both loop-taken (`g mod 8 == 7`) and early-return cases, tree structures of 1..4 nodes with mixed payload flags, distinct arg/record/object placements and varied caller ECX/EDX/EAX seeds. The fixture raw-identity patches the three data operands at offsets `0x06`, `0x0e`, `0x32` to `data_00628c4c` and patches all four calls at opcode offsets `0x1c`, `0x2b` (`00476810`), `0x59` (`00489370`) and `0x62` (`00423840`) with logging stubs; it resets arena, global counter and log between original and C++ invocations and compares the whole arena, global counter, ordered call log with receiver/arg offsets, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 (immutable):** failed on mutation `loop-reload-source` with exit 11 (fault reading unmapped stack value after replacing `[esp+8]` with `[esp+4]`, the saved ESI register). That control tested an invalid stack source rather than a material divergence and was dropped; its receipt remains preserved.
- **Attempt 002 (immutable):** PASS, 23/23 controls after dropping `loop-reload-source`; later superseded only by a comment-only correction to the `00476810` callee list in the owner header.
- **Attempt 003:** PASS, 23/23 controls, authoritative with the current pinned header hashes.
- Dropped controls: `loop-reload-source` (faulted, not a material differential control). No other controls were dropped.

## Admission

This packet provides `?callee_00488cc0@porsche@@YIXPAX0@Z`, reuses provided `sink_00489370` (Run1763) and `scene_tree_node_advance_00423840` (Run814; conflicts with Run290/Run295 at same VA), introduces new unowned data cell `?data_00628c4c@porsche@@3IA` (`00628c4c`), and exposes one unowned direct callee admission would list: `?callee_00476810@porsche@@YIXPAX0@Z` (`00476810`). No registry update, CMake/manifest change, commit or push; no startup or gameplay acceptance.
