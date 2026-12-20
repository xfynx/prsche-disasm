# Run1072: context child notify

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected.

One 28-byte body at `00536220..0053623b`, the child-notify boundary reached from Run1042's record child. [Scope evidence](scope-evidence.json) pins every instruction, body hash and exit; the body has no relocation and no absolute data reference.

## Recovered behavior

The receiver arrives in ECX, EDX is unused, and the child object is the single stack argument (`RET 4`). If the child is non-null, load its vtable `[child]` and call slot 0 with the child still in ECX and the constant argument `1`. Then decrement the 32-bit word at `[receiver+0x10]` and return.

## State ownership

The body references no absolute global. It mutates only the caller's counter at `[receiver+0x10]` and dispatches through the child's own vtable; no static owner exists for that slot. No canonical declaration is reused because there is no named callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-context-child-notify-1072/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the child present or absent and varying counter values. Each case compares the ordered virtual-slot log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the virtual-call argument (`push 1` to `push 2`), the counter decrement (`dec eax` to `sub eax, 2`) and the counter store (`[esi+0x10]` to `[esi+0x14]`). Attempt 001 is preserved: the first fixture added the arena base twice when forming the child pointer and faulted on the first non-null child; the fixture now keeps a byte pointer. No control was dropped.

## Open boundaries

The only callee is the child's virtual slot 0, an indirect call through caller-owned memory with no static target, so no owner can be assigned. Not admitted: the grouped build would expose the other members of the `004690f0` closure. No startup or gameplay acceptance.
