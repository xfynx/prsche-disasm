# Run1394: startup extension tick `0040dc50`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 5 mutations detected.

One 91-byte body at `0040dc50..0040dcab` (32 instructions), an unowned callee of `startup_403e40_call_0040dc50` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040dc50`, and the recovered source tree has no definition: only the Run1287 external declaration and a call site exist.

## Recovered behavior

`void __fastcall startup_403e40_call_0040dc50(void* self, void* unused_edx, std::uint32_t element)`.

- Calls `0040e860(self->4, element)`, takes its float result and compares it with `rectangle_zero_005b23f8`; if the result is below the cell it negates it.
- Loads `element[+0x35c]`, scales it by `self[+0x64]`, and compares that with `session_tick_scalar_005b2470`. When the scaled value is outside the cell it replaces it with the cell itself.
- Compares the two floats, drops them, and sets `self[+0x5c] = 1` when the second is greater. The callee pops 4 bytes of stack argument; return is void.

## State ownership

`rectangle_zero_005b23f8` and `session_tick_scalar_005b2470` reuse canonical names from Run1287 with run-local storage. The extension object and the two element records are arena offsets. `0040e860` is an endpoint stub that logs both receivers and returns a deterministic float. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0040dc50`. Run1287 declares `void __fastcall startup_403e40_call_0040dc50(void*, void*, std::uint32_t)`, matching this packet's requested symbol and ABI (mangled `?startup_403e40_call_0040dc50@porsche@@YIXPAX0I@Z`). The callee `0040e860` has a 188-byte automatic-index body but **no registry owner and no recovered definition**, so admitting this packet would expose an unowned callee. `prototypes.h` (Ghidra inference) has only the automatic `FUN_0040dc50` entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-40dc50-1394/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`stack-cleanup`, `helper-arg`, `self-scale`, `element-load`, `x87-swap`). Four x87 control words cross 20 scenarios that vary the extension fields, both element records, the float cells, the helper arguments and the scaled values. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, both data cells, the whole arena (including the conditional `+0x5c` flag), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns void.

Attempts 001-003 were discarded: 001 failed to compile (assignment to a const data cell and a const-pointer cast in the fixture), 002's `compare-cell` control was not material, and 003's `helper-arg` control faulted by dereferencing a garbage pointer. Attempt 004 uses `push eax -> push edi` as the helper-argument control. All attempt directories are kept.

No startup or gameplay acceptance.
