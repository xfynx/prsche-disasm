# Run2101: startup layer 00440200

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 17-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6/6 mutations detected.

One 17-byte body at `00440200..00440210` (automatic-index `body_bytes=17`, checked against the file-backed PE bytes; 6 instructions, body hash `ab525be3a3b0fefe7711873ec6ff66a7e2fbc4001ea33aac3ec4434d9dcba914`, `ret 4` exit at `0044020e`), the requested `?tree_node_remove_00440200@porsche@@YIXPAX00@Z` (`void __fastcall porsche::tree_node_remove_00440200(void*, void*, void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2059 declares and calls it), and unresolved in `build-2090.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all six instructions, the body hash, one direct-call relocation (`00440560` at offset 10), the `ret 4` exit and no absolute data operands. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?tree_node_remove_00440200@porsche@@YIXPAX00@Z` and signature `(void __fastcall porsche::tree_node_remove_00440200(void *,void *,void *))`. ABI correction: none; Run2059's declaration matches exactly (`void __fastcall tree_node_remove_00440200(void* self, void* unused_edx, void* node);`), ECX is the receiver, EDX is ignored on entry, the node pointer is the single stack argument, the result is void and the exit is `ret 4`. Caller declarations need no alignment. Binary-index incoming callers: `00440130` (from `00440050`) and `004401f5` (from `00440180`).

## Recovered behavior

`void __fastcall tree_node_remove_00440200(void* self, void* unused_edx, void* node)` loads the stack node argument (`[esp+4]`) into EDX, pushes ECX as a stack slot, overwrites that slot with node via `mov eax, esp; mov [eax], edx`, calls `00440560` with ECX=receiver, EDX=node and the stack argument also node, and returns with `ret 4`. No memory or x87 state is otherwise touched; EAX on return is the callee result.

## State ownership

Owner declarations are in [startup_layer_00440200_2101_owner.hpp](startup_layer_00440200_2101_owner.hpp). No data cells and no data-cell owner conflicts.

**Unowned callees admission would expose:** `00440560` `callee_00440560` — 96-byte original body `00440560..004405bf`, fastcall ECX=self, incoming EDX overwritten/ignored, one stack node argument, `ret 4`; it forwards ECX and the stack node to `0043fae0` with four stack words. No canonical `porsche/` declaration and no provider definition in `source/recovered` or `runs/*/*.cpp`. The owner header declares the transport boundary; `0043fae0` remains behind it.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00440200-2101/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`arg-slot-offset`, `arg-node-self`, `stack-store-self`, `stack-store-eax`, `store-destination-node`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with in-arena receiver/node placements, special receiver values and distinct EDX/EAX inputs against a non-periodic arena fill. The `00440560` stub logs self, EDX and the stack node argument through `word()`, logs the node dword before and after a deterministic arena mutation, and the fixture resets arena and log between original and C++ invocations and compares the ordered log, whole arena, return registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No controls were dropped; all six kept controls were detected.

## Admission

Admission exposes the unowned callee `00440560`; no data-cell conflicts. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **95 automatic-index function VAs remain unprovided** (91 eligible plus four documented ineligible); this packet closes `00440200`.
