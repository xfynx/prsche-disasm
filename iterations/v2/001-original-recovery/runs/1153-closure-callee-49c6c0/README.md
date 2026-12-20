# Run1153: closure callee 0049c6c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 9 mutations detected.

One 870-byte body at `0049c6c0..0049ca25` (213 instructions), an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, 12 direct-call relocations and all data relocations (`00628c70`, `0065b2ac`, `005b4a28`, `005b3ca0`, `005b3060`, `005b24e8`, `005b4a24`, `005b3f64`, `005d0cc0`, `005d0cb0`). The registry had no owner for `0049c6c0`.

## Recovered behavior

`void __cdecl child_0049c6c0(void* self)`; the receiver is the single stack argument and the body ends with `RET` (caller-cleaned stack).

1. When the global `00628c70` (`G`) is non-null and `G[8] != 0`, the byte `G[0xbf] == 0`, the byte `G[0xbe] != 0` and the signed word `G[0xdc] >= 0`: if `G[0x10]` is non-null, enter its lock through `005322b0(G[0x10][0])`. Then look up `self[0x520]` with `0048d720`; when it is non-null and `004903f0(result, 1)` is non-null, fill `P = self[0x760]` with `0053c290(P, 0, 0x1c4)`, pick `edi = (item[0xc] < item[8]) ? 0 : item[4]`, call `005323e0(P, edi, item[8])` and mark success (`bl = 0`). Afterwards, while `G` and `G[0x10]` are non-null, leave the lock through `005322c0(G[0x10][0])`. A successful copy skips the format section below.
2. Otherwise format `"%s%s.sim"` (`005d0cc0`) from the global `0065b2ac` and `self[0x558]+0x268` into a 0x64-byte stack buffer with `005a0fbf`, and open it quietly with `0059d9b0`. When that handle is null, format `"%sdefault.sim"` (`005d0cb0`) and open it with `0059d8e0`. Then fill `P`, compute `00561ba0(buffer)`, call `005323e0(P, handle, value)` and release the handle with `00531f90`.
3. Update `P`: `P[0x50] += 2`; multiply `P[0x90]` by `0.44642857f`; `P[0x58]`, `P[0x5c]`, `P[0x98]`, `P[0xf0]`, `P[0xf8]`, `P[0x108]`, `P[0x114]`, `P[0x118]` by `0.01f`; `P[0x44]`, `P[0x10c]`, `P[0x110]`, `P[0x120]`, `P[0x124]`, `P[0x128]`, `P[0x12c]` by `0.001f`.
4. When `self[0x558][0x518]` is non-zero additionally multiply `P[0x44]` by `0.8f`, `P[0x114]` and `P[0x118]` by `0.83333331f` and `P[0xf4]` by `1.25f`.
5. Call `0049cb50(self)`.

No return value is used.

## State ownership

No registry owner and no new global storage. Two global cells and two format strings are declared locally (`data_00628c70`, `data_0065b2ac`, `string_005d0cc0`, `string_005d0cb0`); the body only reads them. Seven float constants are read-only local views held at their original values. Twelve direct boundaries are declared locally with canonical names and the observed ABIs: `heap_enter_005322b0(void*)`, `heap_leave_005322c0(void*)`, `splash_progress_find_item_0048d720(int)`, `item_data_004903f0(void*,void*,short)` (`__fastcall` receiver, `ret 4`), `heap_fill_0053c290(void*,unsigned int,unsigned int)`, `heap_copy_dispatch_005323e0(void*,const void*,unsigned int)`, `formatter_entry_005a0fbf(char*,const char*,...)`, `resource_open_quiet_0059d9b0(const char*,unsigned int)`, `resource_open_0059d8e0(const char*,unsigned int)`, `resource_predicate_unrooted_00561ba0(const char*)`, `free_00531f90(void*)` and `callee_0049cb50(void*)`. Shared headers exist for several of these names but carry unrelated extern sets, so none is included; the packet header declares only its own boundaries. The receiver, its `0x760` state block and `0x558` resource block live in the fixture arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-closure-callee-49c6c0-1153/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios that individually flip every early gate (null global, `G[8]`, `G[0xbf]`, `G[0xbe]`, negative `G[0xdc]`, null `G[0x10]`), vary the item-compare outcome, the quiet-open result, the extra-scale gate and all receiver/state fields. Each case compares the ordered call log with arguments, the whole arena (receiver, state block, resource block, item object and global structure), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutations cover the busy-byte gate, the ready-byte gate, the mode-sign gate, the counter increment, a scaling constant, the extra-scale gate, the fill count, the success flag and the item-compare source. Attempts 001-003 were infrastructure iterations: 001/002 crashed because the format-string operands were not yet relocated (fixed by adding `005d0cc0`/`005d0cb0` to the data mapping), and 003's fill-count control was not material because the early gates never admitted the copy block (fixed by decoupling the scenario gates from the stub returns).

## Open boundaries and owner conflict

No owner conflict for `0049c6c0`. Admission would expose twelve still-unowned direct callees (`005322b0`, `005322c0`, `0048d720`, `004903f0`, `0053c290`, `005323e0`, `005a0fbf`, `0059d9b0`, `0059d8e0`, `00561ba0`, `00531f90`, `0049cb50`) plus unowned data cells and strings. The registry has no entry and no body-range overlap for `0049c6c0..0049ca25`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
