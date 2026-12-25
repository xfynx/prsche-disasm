# Run2081: startup layer 0056ca50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 166 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 26 mutations detected, PASS.

One 166-byte body at `0056ca50..0056caf6`, the build-2041 unresolved symbol `?sink_0056ca50@porsche@@YAXPAXIH@Z` (`void __cdecl porsche::sink_0056ca50(void*, unsigned int, int)`). It is still unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1733 only declares/calls it), and no probe provider. The automatic-index extent matches the SHA-checked file-backed PE bytes (body hash `5486c1c96bac0f0b16c0ad2e96f16db091421e0764d89139c0a828d6ed576ac7`, 49 instructions); [scope evidence](scope-evidence.json) pins every instruction, one call relocation and 11 data relocations. No 3DNow!, no external handler jump, no mid-function entry. `dumpbin /symbols` confirms `?sink_0056ca50@porsche@@YAXPAXIH@Z` in both `/Od` and `/O2` objects. The requested cdecl void ABI matches the body (three stack args, plain `RET`, caller cleans 12) and Run1733's two caller declarations, so no caller alignment is needed.

## Recovered behavior

`sink_0056ca50(data, mode, count)` saves EBP and EAX=`[stream_init_flag_006a5ff4]`; if zero it calls `callee_0056cb00`. It loads `data` from `[ebp+8]`, clears ECX/EDX, pushes ESI, loads 16-bit words `word[data]` into CX and `word[data+2]` into DX, forms `ECX = (CX<<16)|DX`, advances EAX by 4, and stores the dword at `stream_header_word_006b4f60`. It stores `data+4` at `stream_data_pointer_006b5080`, loads `frame_scale` from `stream_frame_scale_005bed70` into ECX, stores constant `0x20` at `stream_chunk_word_006b5084` and the mode argument at `stream_mode_word_006a63f8`, shifts ECX left 15, stores it into its own `[ebp+8]` slot, reloads EAX from there, and computes signed `EDX:EAX = EAX * stream_chunk_scale_005e283c`; then `shl edx,16; shr eax,16; adc eax,edx` (the `adc` includes the bit shifted out of EAX by `shr`) and stores the result at `stream_scale_word_006b4f80`. It loads `count` from `[ebp+0x10]` into ESI and clears ECX as byte/dword index 0.

Loop while ECX < `0xfc` (offset step 4, 63 iterations): loads `EAX = stream_frame_index_table_005bed74[ecx/4]`, `EDX = stream_chunk_coefficient_table_005e2840[ecx/4]`, `EAX = EAX * count` (32-bit `imul`), `EAX <<= 12`, saves EDX at `[ebp+8]` and EAX at `[ebp+0xc]`, reloads EAX from `[ebp+0xc]`, executes signed `imul dword ptr [ebp+8]` giving `EDX:EAX`, applies the same `shl edx,16; shr eax,16; adc eax,edx`, stores EAX at `stream_output_weights_006b4f84[ecx/4]`, adds 4 to ECX and compares with `0xfc`. Pops ESI/EBP and plain `RET`. No x87 activity.

## State ownership

No canonical `porsche/` declarations exist for these cells; all eleven are new owners recorded in the owner header with Ghidra labels as provisional conflicts:
- `006a5ff4` `stream_init_flag_006a5ff4` (uint32 BSS; 0 triggers the callee) — no prior source owner found.
- `006a63f8` `stream_mode_word_006a63f8` (uint32 BSS; stores the mode argument) — no prior source owner found.
- `006b4f60` `stream_header_word_006b4f60` (uint32 BSS; header word) — no prior source owner found.
- `006b4f80` `stream_scale_word_006b4f80` (uint32 BSS; scaled value) — no prior source owner found.
- `006b4f84` `stream_output_weights_006b4f84[63]` (uint32 BSS array `006b4f84..006b507f`; Ghidra `DAT_006b4f84`) — no prior source owner.
- `006b5080` `stream_data_pointer_006b5080` (uint32 BSS; stores `data+4` bits) — no prior source owner.
- `006b5084` `stream_chunk_word_006b5084` (uint32 BSS; stores `0x20`) — no prior source owner.
- `005bed70` `stream_frame_scale_005bed70` (file-backed `.rdata` const uint32, PE value `0x00000008`; Ghidra `DAT_005bed70` int) — no prior source owner.
- `005bed74` `stream_frame_index_table_005bed74[63]` (file-backed `.rdata` const uint32 array, PE values `0x10,0x13,0x16,...,0x53`, exact bytes copied into the fixture; ends at `005bee6f` before Ghidra `DAT_005bee70`; Ghidra `DAT_005bed74`) — no prior source owner.
- `005e283c` `stream_chunk_scale_005e283c` (file-backed `.rdata` const uint32, PE value `0x00002000`; Ghidra `DAT_005e283c` int) — no prior source owner.
- `005e2840` `stream_chunk_coefficient_table_005e2840[63]` (file-backed `.rdata` const uint32 array, PE values `0x1712,...,0x1a463`, exact bytes copied into the fixture; ends at `005e293b` before Ghidra `DAT_005e2940`; Ghidra `DAT_005e2840`) — no prior source owner.

Unowned direct callee admission would expose: `0056cb00` `callee_0056cb00` (469-byte body `0056cb00..0056ccd5`, no stack arguments, plain `RET`, no receiver—ECX is overwritten at entry; builds internal BSS tables and sets `006a5ff4=1`). It is absent from `functions.json`, non-probe source/recovered and `runs/*/*.cpp` definitions; Ghidra `prototypes.h` infers `void __stdcall FUN_0056cb00(void)`, but with zero arguments cdecl/stdcall have identical stack behavior; the owner header uses the cdecl transport spelling and the fixture stub logs the call and sets the flag to 1.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0056ca50-2081/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 26/26 mutations detected**. Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64-byte `data` buffers, initial flag values `0,1,2,3,5,0x80000000`, varied mode values, and signed counts `0,1,2,3,-1,-2,4,5,6,7,8,9,10,0x7fffffff,0x80000000,0x12345678,0x10001,0xfffffff0,0x11111111,0x40000000` (count 1 exercises the `adc` carry path with the PE tables). Each case resets all eleven cells and the ordered log between original and C++ invocations, asserts every raw absolute operand and the raw call opcode/target, and compares all cells (including 63 output weights), ordered log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `flag-load`, `flag-branch`, `header-word0`, `header-word1`, `header-shl`, `data-ptr-add`, `frame-scale-load`, `frame-scale-shift`, `chunk-const`, `mode-store`, `first-arg-store`, `first-imul`, `first-shr`, `count-read`, `loop-frame-load`, `loop-coeff-load`, `loop-imul`, `loop-shl`, `loop-coeff-store`, `loop-product-load`, `loop-shl-edx`, `loop-shr`, `loop-adc`, `loop-store`, `loop-step`, `loop-bound`.

Attempt 001 is preserved: `header-combine` (`or ecx, edx` -> `xor ecx, edx`) was non-material because after `shl ecx,16` the two operands have disjoint low/high 16-bit fields, so OR and XOR are identical; the control was dropped before attempt 002. No other controls were dropped; 002 is the final PASS. No startup or gameplay acceptance.
