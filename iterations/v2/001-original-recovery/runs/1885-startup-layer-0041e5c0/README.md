# Run1885: startup layer 0041e5c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 27-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 27-byte body at `0041e5c0..0041e5da` (index extent `body_bytes=27`, checked against the SHA-checked file-backed PE bytes: `a1 18 c8 60 00 8b 15 5c c9 60 00 8b 08 8b 04 91 f7 40 14 00 00 00 ff 0f 94 c0 c3`, seven instructions `mov eax, dword ptr [0x60c818]`; `mov edx, dword ptr [0x60c95c]`; `mov ecx, dword ptr [eax]`; `mov eax, dword ptr [ecx + edx*4]`; `test dword ptr [eax + 0x14], 0xff000000`; `sete al`; `ret`, ending at the plain `ret` at `0041e5da`, followed by `0x90` padding up to the next body at `0041e5e0`; body hash `e58b0648918e818c14163da2b073c7ac1d9d2e50d850ff7c069f91c05a610d67`), the requested `?callee_0041e5c0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0041e5c0(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1611 and the Ghidra export are declarations/call sites only), and unresolved in `build-1846.log` and `build-1855.log`. No 3DNow!, no external handler jump and no internal branch. `dumpbin /symbols` confirms the exact requested symbol `?callee_0041e5c0@porsche@@YIIPAX0@Z` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all seven instructions, the body hash, both absolute data relocations at `+0x001` (`0060c818`) and `+0x007` (`0060c95c`), and the plain `ret` exit at `0041e5da`. [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## Recovered behavior

A fastcall predicate that ignores incoming ECX/EDX and takes no stack arguments. It loads the pointer cell `sim_lists_vec_0060c818` (`0060c818`) into EAX, loads the index cell `DAT_0060c95c` (`0060c95c`) into EDX, takes the first dword `[vector]` as the element table in ECX, and loads `table[index]` into EAX. It tests the top byte (`0xff000000`) of the dword at `[element+0x14]`, sets AL to 1 when that masked dword is zero (and 0 otherwise), and returns the full EAX: the selected element pointer with only its low byte replaced by the predicate result. It writes no memory, has no callees and changes no x87 state.

## State ownership

Owner declarations are in [startup_layer_0041e5c0_1885_owner.hpp](startup_layer_0041e5c0_1885_owner.hpp). No canonical `porsche/` declaration exists for this body; both data cells reuse existing named owners:

- `0060c818`: Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*` pointing to a 12-byte `{begin,end,capacity_end}` header; reused by Run1613/Run1672/Run1740/Run1741/Run1854/Run1861). No competing C++ storage owner found. **Ghidra identity conflict recorded:** Run179 `globals.jsonl` marks `Global::DAT_0060c818` `conflict=True` with `int*` (many consumers including `0041e5c0`), `undefined4*` (`0041e170`) and `undefined4` (`0041fb40`) variants on the same 4-byte cell; the canonical C++ owner is the `SimVector12_813*` pointer shape.
- `0060c95c`: Run242 owner `DAT_0060c95c` (`int` storage; unsigned views bind through `/alternatename`; reused by Run1613/Run1672/Run1740/Run1741/Run1854/Run1861). No competing C++ storage owner found. **Ghidra identity conflict recorded:** Run179 marks `Global::DAT_0060c95c` `conflict=True` with `int` (many consumers including `0041e5c0`) and `undefined4` (`0041e170`, `0041e2b0`, `0041fb40`) variants on the same 4-byte cell; one C++ owner `DAT_0060c95c`.

Unowned callees admission would expose: none (no call instructions, no indirect calls). No new data owners: both cells already have owners; no owner conflict beyond the recorded Ghidra identity splits.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e5c0-1885/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `field-offset`, `predicate-flip`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating element tables (`table`/`table2` with distinct element pointers), indices `0..3`, distinct dwords at element `+0x10/+0x14/+0x18` whose top byte satisfies the mask on even elements and fails on odd elements (and the opposite at `+0x18`), varied incoming EAX/ECX/EDX, and two live 80-bit x87 registers. Each case resets the arena and both globals between original and C++ invocations, asserts the raw absolute operands are `0060c818` and `0060c95c`, patches them to `&sim_lists_vec_0060c818` and `&DAT_0060c95c`, asserts the original full-EAX result equals `(element & 0xffffff00) | predicate`, and compares the whole arena, both globals, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callees and no new data owners. Both data cells already have named owners (Run813 and Run242); no data-cell owner conflict beyond the recorded Ghidra identity splits and no competing C++ definitions. No registry update, commit or push was performed. No startup or gameplay acceptance.
