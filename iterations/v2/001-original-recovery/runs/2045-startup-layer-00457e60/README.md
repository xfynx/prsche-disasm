# Run2045: startup layer 00457e60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 355-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 15 mutations detected.

One 355-byte body at `00457e60..00457fc3` (automatic-index extent `body_bytes=355`, checked against the SHA-checked file-backed PE bytes; body hash `584a4db745aa177dc848ae87c668d244c3a10aa81965e8f71acb2c9a7bc400f7`), requested in `build-2035b.log` as `?callee_00457e60@porsche@@YIXPAX0HD@Z` (`void __fastcall porsche::callee_00457e60(void*, void*, int, char)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1980 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 98 instructions, the body hash, 10 direct-call relocations to five distinct callees and one data relocation to `00627f3c`. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_00457e60@porsche@@YIXPAX0HD@Z`.

## Requested ABI

The requested `void __fastcall porsche::callee_00457e60(void* self, void* unused_edx, int arg1, char arg2)` matches the body: ECX is the receiver, EDX is ignored, stack arg1 is the int/pointer loaded into EDI and stack arg2 is the char loaded into BL, and the exit is `ret 8` with void typed return. Run1980's caller declaration already matches; no ABI correction or caller alignment is needed.

## Recovered behavior

At entry the body saves ECX in ESI and reads `arg1`, `arg2`. If `arg2 == 1` or `byte [self+0x6700] == 1`, it pushes `arg1`, clears `[self+0x6700] = 0`, and calls `scene_splt_quad_init_00457920(self, unused_edx, (float const*)arg1)`. It then tests `word [record_00627f3c] == 1`; if not equal it restores the nonvolatiles and returns (`ret 8`).

When the word gate is 1 it repeats the same `arg2`/[self+0x6700] test and optional quad-init call, then computes `ebp = [self+4] * 3` (the vertex count times three), `edi = 0`, vertex source `self+0xc`, record source `self+0x25bc` and UV source `self+0x3894`. While the remaining count exceeds `0xf9` it submits full batches of `0xf9` through four calls with receiver `[self+0x670c]`:

- `sky_row_set_aux_00468740(row=0, data=current vertex block)` (`ret 8`),
- `sky_row_set_extra_00468780(row=0, data=current UV block)` (`ret 8`),
- `sky_row_set_primary_00468710(vertices=current vertex pointer, count=0xf9)` (`ret 8`),
- `sky_row_draw_00468410(count=-1)` (`ret 4`).

Each batch advances the vertex pointer by `0xf90`, the record pointer by `0x7c8`, the UV pointer by `0x3e4` and the processed count `edi` by `0xf9`. If `edi < ebp`, a final partial batch issues the same four calls at the advanced pointers with row 0, primary count `ebp - edi`, vertex pointer `self+0xc + edi*16`, record pointer `self+0x25bc + edi*8`, UV pointer `self+0x3894 + edi*4`, and draw `-1`. The epilogue pops EDI/ESI/EBP/EBX/ECX and returns `ret 8`.

## State ownership

Owner declarations are in [startup_layer_00457e60_2045_owner.hpp](startup_layer_00457e60_2045_owner.hpp). No new data owner is introduced.

- `00627f3c` `record_00627f3c` (`short*`): reused exact admitted entry-289 provider symbol `?record_00627f3c@porsche@@3PAFA` (Run1723 data owner). The body compares the low word at the cell base. **Conflicts:** Run1436/Run1694/Run1871 declare `std::int16_t record_00627f3c[512]` (array spelling not the admitted symbol), Run1454 declares `application_core_00627f3c` (`uint16` scalar), and Ghidra lists the cell as undefined/imm16 data. The admitted pointer spelling is reused; no competing production definition was added.

Canonical callees reused (all defined in the admitted a2035 entry-289 library): `00457920` `scene_splt_quad_init_00457920` (`void __fastcall(void*, void*, float const*)`; Run821), `00468740` `sky_row_set_aux_00468740`, `00468780` `sky_row_set_extra_00468780`, `00468710` `sky_row_set_primary_00468710` (Run990) and `00468410` `sky_row_draw_00468410` (Run1002). No unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00457e60-2045/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`first-branch`, `first-flag-clear`, `world-gate`, `second-branch`, `count-load`, `count-scale`, `loop-threshold`, `primary-count`, `primary-stride`, `index-step`, `aux-stride`, `uv-stride`, `remainder-count`, `remainder-aux-stride`, `remainder-primary-stride`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with counts covering 0, 1, full threshold 83, one/two/three loop batches and remainders, gate word 0/1/2, flag byte 0/1, char argument 0/1/2, distinct receivers, distinct `[self+0x670c]` pointers and non-periodic arena fills. Each case resets the arena, `record_00627f3c`, globals and log between original and C++ invocations and compares the whole arena, record cell, globals, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All ten direct calls and the single data relocation are raw-identity patched.

## Failed attempts and dropped controls

Only attempt 001 was run and passed. The planned `remainder-draw` control (`push -1` before the partial-batch draw) was not kept because its anchor (`call sky_row_set_primary_00468710; mov ecx,[esi+0x670c]; push -1; call sky_row_draw_00468410`) occurs twice (full batch and partial batch), so it failed the unique-anchor check and was dropped rather than duplicated as a false control. No failures.

## Admission

This packet provides `?callee_00457e60@porsche@@YIXPAX0HD@Z` and references only proved existing providers and the existing `record_00627f3c` cell symbol. No new data owner, no unowned callees, no owner conflict resolved silently. No startup or gameplay acceptance.
