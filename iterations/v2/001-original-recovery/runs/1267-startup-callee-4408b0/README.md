# Run1267: startup callee 004408b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

A 16-byte leaf at `004408b0..004408bf`, an unowned callee of the `00414db0` startup-branch wavefront, called three times by `Run1266`'s `child_00440780` on the child objects at `self+0x58`, `self+0x68` and `self+0x78`. [Scope evidence](scope-evidence.json) pins all 7 instructions, the body hash, and shows no relocations, calls or data.

## Recovered behavior

`void* __fastcall child_004408b0(void* self, void* unused_edx)` - the requested `void __cdecl child_004408b0()` signature is adjusted to the thiscall shape: receiver in `ecx`, no stack arguments, result (`self`) in `eax`.

- Loads `self` into `eax`, zeroes `ecx`, then clears the four dwords `[self+0xc]`, `[self+8]`, `[self+4]`, `[self]` (descending offset order).
- Returns `self` in `eax` (`ret`, no stack cleanup).

## State ownership

- Registry `source/recovered/functions.json` has no entry for `004408b0`, and no shared header under `source/include` declares it.
- A prior run-local header ([Run961](../../runs/961-tiny-leaves/tiny_leaves_961.hpp)) declares the same VA as `tiny_clear_004408b0` with the same `__fastcall(void*, void*)` shape; that name is run-local, not shared, so this packet uses the symbol from its own packet (`child_004408b0`).

No owner conflict for `004408b0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4408b0-1267/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**.

The fixture owns the object image at `arena+0x8000` with deterministic fields. Each case compares the whole 64 KiB arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Mutants cover `[self+0xc]`, `[self+8]`, the zero value and the receiver base. No control was dropped.

## Admission

Admissible: no calls and no absolute data, so admission exposes nothing unowned beyond `004408b0` itself. Its caller-side name/declaration would still need consolidation with Run961's run-local `tiny_clear_004408b0`.
