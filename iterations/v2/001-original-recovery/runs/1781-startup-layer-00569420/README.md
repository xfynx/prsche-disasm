# Run1781: startup layer 00569420

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 6-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 6-byte body at `00569420..00569425` (body hash `0f5953567193c4374b25a151300bb2206c017d1be10fc9125bc484ab27230cad`), the requested `?sink_00569420@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00569420(void)`). The automatic-index extent (6 bytes) matches the SHA-checked file-backed PE bytes: two instructions `mov eax, dword ptr [0x6a5c84]` and plain `ret` at `00569425`, followed by `0x90` padding and the next code at `00569430`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash and the one data relocation `006a5c84` (`offset 0x1`); there are no direct calls.

## Recovered behavior

Returns the 32-bit value stored in the absolute cell `frame_surface_state_006a5c84` in EAX (`ret`). No arguments, no callees, no x87 use, no nonvolatile registers touched.

## State ownership

Owner declarations are in [startup_layer_00569420_1781_owner.hpp](startup_layer_00569420_1781_owner.hpp).

- `006a5c84`: reused existing owner `frame_surface_state_006a5c84` (`std::uint32_t`, admitted build provider, Run616 `frame_surface_setup_616.hpp`). No canonical `porsche/` header declares this cell. **Owner conflicts recorded:** Ghidra `Global::DAT_006a5c84` has competing `int` (consumer `005690b0`) and `undefined4` (consumers `00568f30`, `00569110`, `00569420`) variants.

No unowned callees and no new cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00569420-1781/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`return-zero`, `load-byte-unsigned`, `post-increment`, `high-bit-invert`, `constant-value`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills and distinct cell values (`0`, `1`, `0x80000000`, `0xffffffff`, `0x80`, and varied high-bit patterns). Each case resets the arena, the data cell and ordered log, then compares the whole arena, the cell, ordered log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callee would be exposed by admission. Owner conflicts at `006a5c84` remain recorded. No startup or gameplay acceptance.
