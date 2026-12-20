# Run1154: closure callee 0049ca30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 8 mutations detected (attempt 001 dropped one control, see below).

One 282-byte body at `0049ca30..0049cb49` (87 instructions), an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, 7 call relocations and 3 data relocations (`0065b2b0`, `005d0cdc`, `005d0ccc`). The registry had no owner for `0049ca30`.

## Recovered behavior

`void __cdecl child_0049ca30(void* self)`; the receiver is the single stack argument and the body ends with `RET` (caller-cleaned stack).

1. Format `"%s%s.ais"` (`005d0cdc`) into a 0x64-byte stack buffer from the global `0065b2b0` and `self[0x558]+0x2a8`, then open it quietly with `0059d9b0(buffer, 0)`. When that handle is null, format `"%sdefault.ais"` (`005d0ccc`) from `0065b2b0` and open it with `0059d8e0(buffer+0x10, 0)`. The handle is kept in `ebx`.
2. Scan the 40 floats at `handle[0x80..0x11c]` and keep the minimum, seeded with `100.0f`, in a stack slot (the classic `fcomp`/`fnstsw`/`test ah,0x41` min gate).
3. For each of those 40 floats: `t = (v - min) * self[0x10d8] + min`, then `t *= 004a2dc0(self[0x558]+0x2a8)` (a float in `st(0)`), and store `t` back.
4. Multiply `self[0x760][0x140]` by the `st(0)` result of `004a2950(self[0x558]+0x2a8)`.
5. Call `005323e0(self[0x764], handle, 0x130)` and release the handle with `00531f90(handle)`.

No return value is used.

## State ownership

No registry owner and no new global storage. The global cell `0065b2b0` and the two format strings are declared locally (`data_0065b2b0`, `string_005d0cdc`, `string_005d0ccc`); the body only reads them. Seven direct boundaries are declared locally with their canonical names and observed ABIs: `formatter_entry_005a0fbf(char*,const char*,...)`, `resource_open_quiet_0059d9b0(const char*,unsigned int)`, `resource_open_0059d8e0(const char*,unsigned int)`, `callee_004a2dc0(void*)` and `callee_004a2950(void*)` (both returning `float` in `st(0)`), `heap_copy_dispatch_005323e0(void*,const void*,unsigned int)` and `free_00531f90(void*)`. Shared headers exist for several of these names, but they carry unrelated extern sets; no shared header is included, so the packet header declares only its own boundaries. The receiver, the resource block and the state block live in the fixture arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-49ca30-1154/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios whose resource values cover the `100.0f` seed as the minimum and the last-examined entry as the minimum, whose handle open alternates null/non-null (both format/open paths), and whose scale fields differ. Each case compares the ordered call log with arguments, the whole arena (receiver, resource block, state block, 40-float tables), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutations cover the minimum seed, the minimum gate, the minimum count, the blend scale source, the blend count, the blend exit, the fallback format pointer and the copy count. Attempt 001's `fallback-branch` mutation (`jne` to `je`) faulted instead of diverging because it reached the 40-float loop with a null handle; it was dropped and replaced by the material `fallback-format` control rather than kept as a false control.

## Open boundaries and owner conflict

No owner conflict for `0049ca30`. Admission would expose seven still-unowned direct callees (`005a0fbf`, `0059d9b0`, `0059d8e0`, `004a2dc0`, `004a2950`, `005323e0`, `00531f90`) and three unowned data cells/strings. The registry has no entry and no body-range overlap for `0049ca30..0049cb49`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
