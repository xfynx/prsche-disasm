# Run1396: startup frame float `00416290`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 5 mutations detected.

One 124-byte body at `00416290..0041630c` (40 instructions), an unowned callee of `startup_frame_float_00416290` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00416290`, and the recovered source tree has no definition: Run1285 only declares it as a callee.

## Recovered behavior

`float __cdecl startup_frame_float_00416290(std::uint32_t element)`.

- Reserves three locals, passes five stack arguments to `startup_frame_helper_00481b70` (the element, three local pointers and the element again) and relies on that helper's `ret 0x14`.
- Mixes the two helper-written integers with `fild`/`fdivp`, then interpolates the two remaining locals (`fld`, `fsub`, `fmulp`, `fadd`).
- When `global_00657430` is non-zero it returns that interpolated value; otherwise, when `global_00657494` is zero and the value equals `_DAT_005b24a8`, it replaces it with `rectangle_zero_005b23f8`. One `ret`, no stack argument cleanup (cdecl).

## State ownership

`track_road_data_00628bc0` reuses the canonical name owned by `00434aa0`; `global_00657430`/`global_00657494` reuse the canonical `application_globals.cpp` names with run-local storage; `_DAT_005b24a8` reuses the canonical Run221 scalar name and `rectangle_zero_005b23f8` the Run1394 name. The element record and helper outputs are arena offsets. `00481b70` is an endpoint stub that logs its arguments and writes deterministic values through the four pointers. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00416290`. `00481b70` has a 234-byte automatic-index body but **no registry owner and no recovered definition**, so admitting this packet would expose an unowned callee. Its real entry contract (five stack arguments, `ret 0x14`) is pinned here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-batch-416290-1396/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`div-order`, `sub-arg`, `local-offset`, `second-global`, `element-sub`). Four x87 control words cross 20 scenarios that vary the helper outputs, the application words and the float cells. The helper call and every data site are patched and identity-checked. Each case compares the ordered stub log with arguments, all data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 failed to compile (`fdivp st(1)` needs an explicit second operand in MSVC asm); attempt 002's `complement-branch` control was not material. All attempt directories are kept. ABI reconciliation 2026-12-24: `00481b70` reads `ecx` before any write, so the requester's `void __stdcall(uint,uint*,uint*,uint*,uint*)` was corrected to `void __fastcall(void*,void*,uint,uint*,uint*,uint*,uint*)` in the header and fixture stub; attempts 005 (CRLF working copy) and 006 (LF) re-prove the packet, with 006 authoritative.

No startup or gameplay acceptance.
