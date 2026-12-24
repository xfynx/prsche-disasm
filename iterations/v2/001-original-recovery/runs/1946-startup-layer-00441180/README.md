# Run1946: startup layer 00441180

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 50-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 50-byte body at `00441180..004411b1` (automatic-index extent `body_bytes=50`, checked against the SHA-checked file-backed PE bytes `8b515885d274268b442404568b74240c25ff0000008b49508d344603c68b448208506a00e877c100005ec2080033c0c20800`, body hash `c985baf4562437f0ec790555ab487f1f94a147fa1c92bb4d402874aec2cf6aae`), the requested `?startup_vtable_callee_00441180@porsche@@YIHPAX0HH@Z` (`int __fastcall porsche::startup_vtable_callee_00441180(void*, void*, int, int)`). Eighteen instructions end at the two `ret 8` exits at `004411aa` and `004411af`; 14 `0x90` pad bytes follow (`004411b2..004411bf`) to the next indexed body at `004411c0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. One direct call to `0044d320` and no data cells. [Scope evidence](scope-evidence.json) pins all instructions, the body hash, the single `call` relocation at operand offset `0x25` (opcode offset `0x24`) and both exits; [relocation table](relocation_table.inc) maps it to the canonical provider `startup_context_table_lookup_0044d320`. `dumpbin /symbols` confirms the exact symbol `?startup_vtable_callee_00441180@porsche@@YIHPAX0HH@Z` (`int __fastcall porsche::startup_vtable_callee_00441180(void *,void *,int,int)`) in the `/Od` body object.

## Recovered behavior

A fastcall method with the receiver in ECX, EDX ignored, two stack int arguments and `ret 8` cleanup. It loads the table pointer from `[self+0x58]`; when null it returns zero in EAX. Otherwise it computes `index = b + 3*(a & 0xff)` in 32-bit wrapping arithmetic, loads `value = [table + index*4 + 8]`, and calls `startup_context_table_lookup_0044d320([self+0x50], table, 0, value)`, returning that callee's EAX result. It writes no memory and does not touch x87 state. Run1469 (`0043a560`) calls it with receiver `006115d8` under flag `006197cb` and stores the returned EAX into the receiver block.

## State ownership

Owner declarations are in [startup_layer_00441180_1946_owner.hpp](startup_layer_00441180_1946_owner.hpp). No canonical `porsche/` declaration exists for this VA. There are no absolute data cells and no data-cell owner conflicts.

- Reused provided callee `0044d320`: canonical Run646 declaration `void* __fastcall startup_context_table_lookup_0044d320(void*, void*, std::uint32_t, std::uint32_t)` (fastcall, two stack dwords, `ret 8`); the admitted `porsche_game_entry_bridges.lib` defines `?startup_context_table_lookup_0044d320@porsche@@YIPAXPAX0II@Z`. Owner conflict recorded: `build-1879.log` also carries the same VA as an unresolved five-argument spelling `startup_vtable_callee_0044d320(void*,void*,int,int,int)` from Run1470; this packet uses the defined canonical Run646 provider.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00441180-1946/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`mask-width`, `index-scale`, `index-combine`, `table-offset`, `receiver-field`, `zero-key`, `null-return`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, null and non-null table pointers, `a` values covering the `& 0xff` mask boundary and `0xffffffff`, varied `b`, and a filled 900-word table region. The provided `0044d320` endpoint is a logging stub returning a deterministic value; the fixture patches the call and compares the ordered call log with all four arguments, the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees would be exposed. No new data owner or conflicting provider. `build-1879.log` baseline: 334 unresolved names / 440 references; this packet closes `?startup_vtable_callee_00441180@porsche@@YIHPAX0HH@Z`. No startup or gameplay acceptance.
