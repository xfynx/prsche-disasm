# Run1849: startup layer 00533010

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 15-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 15-byte body at `00533010..0053301e` (index extent `body_bytes=15`, checked against the SHA-checked file-backed PE bytes: `55 8b ec 8b 45 08 0f b6 80 28 e0 5d 00 c9 c3`, six instructions `push ebp`; `mov ebp, esp`; `mov eax, dword ptr [ebp + 8]`; `movzx eax, byte ptr [eax + 0x5de028]`; `leave`; `ret`, ending at the plain `ret` at `0053301e`, followed by `0xcc` padding and the next body at `00533020`; body hash `398baf8d613bbfee630a937e8ab1abeaf0e0dcf568cceb83d40426a52c380ebc`), the requested `?sink_00533010@porsche@@YAII@Z` (`unsigned int __cdecl porsche::sink_00533010(unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1772 are call sites only), and unresolved in `build-1845.log`. No 3DNow!, no external handler jump, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, the absolute data relocation at `+0x009` (`005de028`) and the single plain `ret` exit at `0053301e`. [Relocation table](relocation_table.inc) binds the operand to the canonical fixture table.

## Recovered behavior

A cdecl byte-table getter. It reads the single stack argument as an index, loads the byte at `005de028 + index`, zero-extends it into EAX, restores EBP with `leave` and returns with the caller cleaning the stack. The requested 32-bit return is EAX; any incoming EAX/EDX/ECX values are overwritten or irrelevant to the result, no memory is written, no callee is called and x87 state is untouched. No bounds mask is performed by the body; the original callers index the 256-entry virtual-key table with values in `0..0xff`.

## State ownership

Canonical declaration reused: `porsche/window_messages.hpp` declares `extern std::uint8_t window_virtual_key_state_005de028[256]`, defined by admitted `source/recovered/Porsche.exe/window_messages.cpp`. Other original consumers (`00411c6e`, `0051c623`, `0053b120`, `0053b4a8`, `0053b6ee`) read or write the same 256-byte virtual-key state table. No competing C++ owner or declaration was found; the Ghidra auto-label `DAT_005de028` is not an owner. No owner conflict recorded.

- `005de028`: canonical owner `window_virtual_key_state_005de028` (`std::uint8_t[256]`, admitted Run/owner). The fixture defines the same array as proof-only transport. Run179 `globals.jsonl` marks `Global::DAT_005de028` as `conflict=False` with a Ghidra `undefined1` 1-byte label consumed by `0051c610` and `00533010`; the canonical 256-byte array is the admitted owner and no competing C++ owner/declaration exists.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00533010-1849/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`table-offset-plus1`, `constant-zero`, `sign-extend`, `index-zero`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, a scenario-varying byte table filled with `(i*37+11+13*scenario)&0xff` (adjacent entries always differ, values span high and low bytes) and varying indices `(13*scenario+7)&0xff` covering the table. Each case resets the arena, table and ordered log between original and C++ invocations, asserts the raw absolute operand is `005de028`, patches it to the canonical table, and compares the whole arena, the whole 256-byte table, the ordered log (empty), EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no unowned data cells admission would expose. No owner conflicts. `build-1845.log` baseline: 406 unresolved names / 539 references (366 function-named symbols including four without VAs, 40 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs before these four packets, 263 if only these four are applied. No startup or gameplay acceptance.
