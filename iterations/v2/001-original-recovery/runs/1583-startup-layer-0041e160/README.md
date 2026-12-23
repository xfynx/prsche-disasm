# Run1583: startup layer 0041e160

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 6-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 6-byte body at `0041e160..0041e166`, the requested `?callee_0041e160@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0041e160(void*, void*)`), plain `ret`. [Scope evidence](scope-evidence.json) pins the instruction, body hash and the absolute-data relocation.

## Recovered behavior

`mov eax, dword ptr [0x60c974]; ret` returns the dword stored at `0060c974`. Neither register argument (ECX, EDX) is read and no memory or nonvolatile state is written; x87 is untouched.

The requested mangling matches the body: two fastcall register arguments that are unused, result in EAX.

## State ownership

One data cell, `0060c974` (4 bytes, read only), named `data_0060c974` here because no canonical header declares it. Competing owners recorded, not chosen: `DAT_0060c974` ([Ghidra export](../179-ghidra-declarations/export/globals.h)) and `sim_lists_free_buf_0060c974` as `void*` ([run 813](../813-sim-audio-and-frame-teardown/sim_audio_and_frame_teardown_813.hpp)). Run 813 treats the cell as a free-list buffer pointer; this packet only records the dword read.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e160-1583/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`cell-index`, `cell-increment`). Four x87 control words cross 20 scenarios; the arena-backed cell array is refilled with a non-periodic pattern per scenario. The fixture first asserts the raw operand is exactly `0x0060c974`, then redirects it to the array. Each case compares the whole cell array, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No callee. The one data cell remains unowned and carries two competing header spellings. No startup or gameplay acceptance.
