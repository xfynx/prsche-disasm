# Run1750: startup layer 00420800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 29-byte body at `00420800..0042081c` (index extent `body_bytes=29`, checked against the SHA-checked file-backed PE bytes, ends at `ret` at `0042081c`, followed by `0x90` padding), the requested `?sink_00420800@porsche@@YGIXZ` (`unsigned int __stdcall porsche::sink_00420800(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash and two data relocations (`0060c818` at `+0x001`, `0060c95c` at `+0x007`); there are no direct calls. `gen-body` was run without `--supplement` because the automatic-index extent (29 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A no-argument getter with plain `ret` (`unsigned int __stdcall` with no stack arguments). It loads the vector pointer `sim_lists_vec_0060c818` into EAX, loads the index `DAT_0060c95c` into EDX, reads the first dword `[vector+0]` (the element table) into ECX, loads the selected element pointer `[table + index*4]` into ECX, loads `[element+0x9c]` into EAX and `[element+0xa0]` into EDX, then returns. The requested mangled name declares a 32-bit `unsigned int __stdcall` result in EAX; the body also computes the high dword in EDX as an EAX:EDX pair and the proof compares both registers. The exact requested symbol is preserved. ECX is scratch, no stack slot is read and no memory is written.

## State ownership

Owner declarations are in [startup_layer_00420800_1750_owner.hpp](startup_layer_00420800_1750_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c818`: canonical Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). Reused by Run1613/Run1630/Run1672 and the sibling packets Runs1740-1743/Run1745. No conflicting owner found; older Ghidra auto-name `DAT_0060c818` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict; older Ghidra auto-name `DAT_0060c95c`).
- `0060c904`: canonical Run813 sibling `sim_lists_vec_0060c904` (`SimVector12_813*`), declared only as a transport mutation target so the mutation can distinguish the two sibling vector cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420800-1750/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`cell-818-to-904`, `index-zero`, `base-end`, `next-elem`, `low-from-high`, `low-from-third`, `high-from-low`, `high-from-third`, `offset-low`, `offset-high`). Four x87 control words cross 20 scenarios with rotating arena tables, varying indices 0..3 and distinct dwords at every offset of the 0x120-byte elements so offset and slot mutations are material. Each case compares the whole arena, the three global cells, the ordered call log (empty; no callees), the EAX/EDX return pair, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 10 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c818/0060c904 Run813, 0060c95c Run242). The EDX:EAX pair return is wider than the requested `unsigned int __stdcall` mangling; the exact requested symbol is preserved and both return registers are proved. No startup or gameplay acceptance.
