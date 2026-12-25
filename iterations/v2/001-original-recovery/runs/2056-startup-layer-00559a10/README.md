# Run2056: startup-layer 00559a10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 41-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 41-byte body at `00559a10..00559a38` (automatic-index extent `body_bytes=41`, checked against the SHA-checked file-backed PE bytes; body hash `de2722130e5fba221f6ac9a58b2c2f439c9e2f5af9327fc312340583b1e555c6`), requested in `build-2035b.log` as `?set_transform_src_flag_00559a10@porsche@@YAII@Z` (`unsigned int __cdecl porsche::set_transform_src_flag_00559a10(unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1977 only declares/calls it), and unresolved in `build-2035b.log` (`LNK2019` from `startup_layer_00532a80_1977.obj`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call and no external branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?set_transform_src_flag_00559a10@porsche@@YAII@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins 9 instructions, the body hash, both `ret` exits at `00559a2d` and `00559a38`, and the four data relocations to `006a3b34`, `006a3b58` and `005df358`; [relocation table](relocation_table.inc) patches them at `+0x005`, `+0x00d`, `+0x015` and `+0x020`.

## Requested ABI

The requested `unsigned int __cdecl porsche::set_transform_src_flag_00559a10(unsigned int)` matches the body: one cdecl stack argument at `[esp+4]`, no ECX/EDX receiver, plain `ret` (caller cleans 4) and the previous dword returned in EAX. No caller declaration needs alignment: Run1977 declares the same spelling/ABI. Recorded conflicts: Ghidra `prototypes.h` infers `__stdcall` (contradicted by plain `ret` and the cdecl call sites), and `porsche/application_context_core_candidate.hpp` declares `application_core_effect_00559a10(ApplicationCoreCallState&)` at the same VA (used only by the candidate file `application_context_core_candidate.cpp` at `004d395a`/`004d397d`); that candidate declaration must be aligned to the proved setter ABI if ever admitted.

## Recovered behavior

`old = [transform_src_flag_006a3b34]`; the body loads `value = arg1`, tests it, stores `value` into `transform_src_flag_006a3b34`, and returns `old` in EAX. When `value != 0` it stores `1` into `transform_offset_dirty_006a3b58`; when `value == 0` it stores `0xffffffff` into `transform_cached_mode_005df358`. Both exits are plain `ret`.

## State ownership

Owner declarations are in [startup_layer_00559a10_2056_owner.hpp](startup_layer_00559a10_2056_owner.hpp). All three cells are already defined in the admitted a2035 bridge library:

- `006a3b34` `transform_src_flag_006a3b34` (`std::uint32_t`; Run986 `transform_kernel_select_986.cpp` owner, referenced by Runs 1110/1112/1114/1115/1117/1119/1121/1123/1129/1130/1131). Type conflict recorded: the Run1110..1131 kernels load it as a pointer to float elements while this body and Run986/0055a930 read/write it as a scalar dword; Ghidra lists `float*`, `int` and `undefined4*` variants. Admitted symbol `?transform_src_flag_006a3b34@porsche@@3IA`.
- `006a3b58` `transform_offset_dirty_006a3b58` (`std::uint32_t`; Run1128 `transform_data_1128.cpp` owner, referenced by Runs 1130/1131). Conflict: Ghidra `int`/`undefined4` variants (`DAT_006a3b58`).
- `005df358` `transform_cached_mode_005df358` (`std::uint32_t`; Run848 `camera_transform_848.cpp` owner, referenced by Run986). Conflict: Ghidra `uint`/`undefined4` variants (`DAT_005df358`).

No direct callees and no unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00559a10-2056/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`old-return-source`, `new-source-slot`, `flag-store-cell`, `branch-toggle`, `nonzero-literal`, `zero-literal`, `test-mask`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with old/new values covering zero, non-zero, high-bit, sign and alternating patterns; each case resets the non-periodic arena and all three globals between original and C++ invocations and compares the whole arena, all three globals, the empty ordered call log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None. Attempt 001 passed all 7 material controls; no controls were dropped.

## Admission

This packet closes `?set_transform_src_flag_00559a10@porsche@@YAII@Z`. It adds no data owner (reuses the three admitted cells above), exposes no unowned callee, and records the candidate-header declaration conflict for `00559a10`. No startup or gameplay acceptance.
