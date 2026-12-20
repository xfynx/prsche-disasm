# Run1145: closure callee 00410d60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 8 mutations detected.

One 652-byte body at `00410d60..00410feb`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00410d60`.

## Recovered behavior

`void __cdecl child_00410d60(void* object, std::int32_t index)`. Reserves 0x80 bytes of stack and saves EBX/EBP/ESI after comparing `index` with the global count at `00658080`.

- When `index < count`: allocates `0x1c4` and `0x130` bytes through `00531ca0(source, bytes, 0)` and stores them at `object+0x760/0x764`; then calls `0049c6c0`, `0049ca30`, `00406ef0` and `00406d50` with the object. Otherwise both fields are zeroed.
- Installs ten handler addresses into `object+0xe0c..0xe30` (`0049af70`, `00414810`, `004991e0`, `0049fd30`, `0049bd40`, `0049b7a0`, `0049b8e0`, `00498ff0`, `00410280`, `004169b0`), then adjusts them from flag bits of `object+0x52c`: bit 0x80 clears `0xe10/0xe14` and sets `0xe1c = 004a1030`; bit 2 clears `0xe10`, sets `0xe14 = 00516950` and `0xe1c = 00408360` (also `0xe0c = 00408360` when bit 1 is set); bit 4 plus non-zero `00657420` and signed `00657404 >= 1` replaces `0xe24` with `0049b740`.
- If `object+0x74c` is non-zero, calls its first virtual slot with argument 1.
- When flag bit 0x80 is set and `[[object+0x558]+4] == 1`, zeroes four 0xc4-strided records at `object+0x7b8` and returns.
- Otherwise allocates `0x1038` bytes, constructs them with `00437920(self, object, 0x18, 0xe, edi)`, where `edi` is 3 when `object+0x520 == 0065741c` else 2, and stores the result at `object+0x74c`.
- Formats `005a0fbf(buffer, "%s%d", 0065b300, [object+0x558]+0x228)`, copies `[[object+0x558]+0x328]` to `object+0x568`, calls `00443db0([object+0x74c], [[object+0x558]+0x514])`, then calls the second virtual slot of `object+0x74c` with a stack buffer.
- Calls `005a134b(object+0x74c, 0, "camera.rtti", "scene.rtti", 0)` and writes byte 1 at `result+0x700`.
- Allocates four 0x30-byte records, constructs each with `00478ea0(self, [[object+0x760]+0x84])` and stores them at `object+0x7b8 + i*0xc4`; a failed allocation stores zero.

The body returns void; `EAX` holds the last helper result, no nonvolatile register is modified, and `ESP` is balanced on every path (two plain `ret` exits).

## State ownership

Reuses 4 registry-owned, native-differential-verified callees: `allocate_00531ca0` (heap.cpp), `startup_network_allocate_0059ef90` (application_alloc.cpp), `formatter_entry_005a0fbf` (formatter_entry.cpp) and `formatter_compare_005a134b` (run 825). Their declarations reuse the canonical shared-header signatures from `porsche/fe_stream.hpp`, `porsche/application_alloc.hpp`, `porsche/formatter_entry.hpp` and `rtti_cast_825.hpp`.

New boundary declarations (no registry owner yet): `callee_0049c6c0`, `callee_0049ca30`, `callee_00406ef0`, `callee_00406d50` (cdecl 1 arg), `callee_00437920` (ECX self, four stack args, RET 0x10), `callee_00443db0` (ECX self, RET 4) and `callee_00478ea0` (ECX self, RET 4). Conventions come from the disassembled callee epilogues (`ret`, `ret 4`, `ret 0x10`).

The five `.data` dword cells and the five string constants have no registry owner; the fixture declares them as proof-only transport and does not claim a production layout. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-closure-callee-410d60-1145/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that vary the count gate, flag bits 0x80/2/4/1, `00657420`, signed `00657404`, the `0065741c` equality, the initial `object+0x74c`, the 0x30-byte allocation gate and the `0065b300` value. Each case compares the ordered endpoint log with arguments, all global cells, the object, secondary and compare blocks, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt history is preserved: 001 and 002 crashed because the constructor stub was declared void, so EAX (stored at `object+0x74c` and dereferenced) was undefined; the stub now returns its self pointer. 003 crashed under a `count-gate-inverted` mutation because inverting the count gate enters the original null-`0x760` path; that mutation was dropped rather than kept as a false control, and `flag-2-branch-inverted` replaced it. The fixture's virtual dispatch uses a two-level object→vtable→method layout.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the seven still-unowned direct callees above. No startup or gameplay acceptance.
