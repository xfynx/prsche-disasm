# Run1944: startup layer 0044a150

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 63-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 63-byte body at `0044a150..0044a18e` (automatic-index extent `body_bytes=63`, checked against the SHA-checked file-backed PE bytes `5633f6893564976100ba707e6100b9703e6100b8143e61008970fc893089700489480889500c81c10010000081c20004000083c01881f9707e610072db5ec3`, body hash `90ce8891df48c5e061cdd4bb2a389655fef9230f0bab68a8693ce5f4ea6e1edb`), the requested `?sink_0044a150@porsche@@YAXXZ` (`void __cdecl porsche::sink_0044a150(void)`). Eighteen instructions ending at the plain `ret` at `0044a18e`; one `0x90` pad byte precedes the next indexed body at `0044a190`. No index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` at batch start (Run1769 only declares and calls it), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls, no callees and no internal branches beyond the loop back-edge. `dumpbin /symbols` confirms the exact symbol `?sink_0044a150@porsche@@YAXXZ` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all eighteen instructions, body hash, five absolute data relocations at `+0x005` (`00619764`), `+0x00a` (`00617e70`), `+0x00f` (`00613e70`), `+0x014` (`00613e14`) and `+0x037` (`00617e70`, loop bound), and the single plain `ret` exit at `0044a18e`. [Relocation table](relocation_table.inc) patches all five data operands against one contiguous fixture block plus the separate cell.

## Recovered behavior

A no-argument cdecl void initializer with plain `ret`. It pushes ESI, clears ESI, stores zero to dword `00619764`, sets EDX to `00617e70`, ECX to `00613e70`, EAX to `00613e14`, and loops with EAX advancing by 0x18, ECX by 0x1000 and EDX by 0x400. Each iteration writes `[eax-4]=0`, `[eax]=0`, `[eax+4]=0`, `[eax+8]=ecx` and `[eax+0xc]=edx`; the loop ends when ECX reaches `00617e70`. That is four 24-byte records at `00613e10..00613e6f` (fields written at offsets 0,4,8,12,16 of each record; 4-byte gaps at 0x14,0x2c,0x44 and 0x5c, last written dword ending at `00613e6b`): each record's first three dwords are zero and its last two dwords are pointers to `00613e70+0x1000*i` and `00617e70+0x400*i` for i=0..3 (covering 00613e70..00617e6f and 00617e70..00618e6f). It restores ESI and returns; it does not touch x87 state.

## State ownership

Owner declarations are in [startup_layer_0044a150_1944_owner.hpp](startup_layer_0044a150_1944_owner.hpp). No canonical `porsche/` declaration exists for this body.

New single-block data owner `startup_pool_tables_00613e10[0x5060]` (`std::uint8_t`, run-local transport) spans `00613e10..00618e6f`, covering the descriptor block and both pointer-covered regions; offsets preserve the original 0x60/0x4060 address relations. No existing C++ provider/definition exists for any cell in this range. Adjacent owner `startup_context_table_owner_00613e04[2]` (Run1068, `00613e04..00613e0b`) does not overlap. Cell records and conflicts:

- `00613e10`: Ghidra `undefined4`, no identity conflict, consumer list `00449390`; this body writes it as `[eax-4]`. No competing C++ owner.
- `00613e14`: Ghidra `undefined4`, no identity conflict, consumer `0044a150`; this body uses it as the record pointer base. No competing C++ owner.
- `00613e70`: Ghidra 1-byte `undefined`, no identity conflict, consumers `00449390` and `0044a150`; stored only as the first slab pointer base. No competing C++ owner.
- `00617e70`: Ghidra 1-byte `undefined`, no identity conflict, consumer `0044a150`; stored as the second slab pointer base and the loop-end compare immediate. No competing C++ owner.

New owner `data_00619764` (`std::uint32_t`, run-local storage). **Data-cell owner/identity conflict recorded:** Ghidra Run179 `globals.jsonl` / `conflicts.jsonl` marks `Global::DAT_00619764` `conflict=True`: `uint` for consumer `00449390` versus `undefined4` for consumer `0044a150`; Run184 excluded it as `conflicting_global_identity`. Both views are the same 4-byte storage; no existing C++ provider/definition or competing C++ owner exists, and this packet does not silently pick either Ghidra type as canonical beyond the 4-byte store. No direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044a150-1944/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`cell-clear-removed`, `table-start-offset`, `first-field-constant`, `pool-pointer-stride`, `slab-pointer-stride`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic fill of the whole 0x5060-byte table block and nonzero scenario-varying `00619764`, varied incoming EAX/ECX/EDX and two live 80-bit x87 registers. Each case resets the whole block, cell and ordered log between original and C++ invocations, asserts all five raw absolute operands are `00619764`, `00617e70`, `00613e70`, `00613e14` and the loop bound `00617e70`, patches all five data operands (using base+offset addresses for the shared block), and compares the whole 0x5060-byte block, `00619764`, the empty ordered log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 6 material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. New data owners/storage: one contiguous `startup_pool_tables_00613e10[0x5060]` block for cells `00613e10`, `00613e14`, `00613e70`, `00617e70` and their 00613e10..00618e6f region, plus `data_00619764`; recorded Ghidra identity conflict on `00619764` (uint vs undefined4, `conflicting_global_identity`). `build-1877.log` baseline: 348 unresolved names / 455 references (325 unique function VAs, 316 in the automatic index); `build-1878.log` baseline: 336 unresolved names. Live-tree scan at handoff found real definitions for 155 of the 316 automatic-index VAs including these four packets, leaving **161 unprovided** (157 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). No startup or gameplay acceptance.
