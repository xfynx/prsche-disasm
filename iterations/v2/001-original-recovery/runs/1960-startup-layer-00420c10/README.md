# Run1960: startup sink 00420c10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 12-byte body at `00420c10..00420c1c`, the requested `?sink_00420c10@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420c10(void)`). [Scope evidence](scope-evidence.json) pins every instruction, body hash and data consumer.

Scope substitution: the batch's third VA `00420c00` had acquired a real definition in concurrent `runs/1950-startup-layer-00420c00` after build-1932, so per the packet rule this run recovered the next smallest still-unprovided function VA, `00420c10` (12 bytes, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`).

## Recovered behavior

Loads `EAX` from `dword ptr [0060c878]` and `EDX` from `dword ptr [0060c87c]`, then plain `ret`. No stack arguments, no callees, no branches and no x87 use; returns the 64-bit pair `EDX:EAX`.

## State ownership

Reused data owners `0060c878 data_0060c878` and `0060c87c data_0060c87c` (`std::uint32_t`; Run1869 declarations, Run1877 definitions). Recorded data-cell owner/identity conflicts (Ghidra globals.jsonl): both cells are `int` for consumers `0041fed0` and `00420c50` versus `undefined4` for consumers `0041fb40`, `004207a0` and `00420c10`; Run184 excluded `Global::DAT_0060c878`/`DAT_0060c87c` as conflicting global identity. One C++ owner each (`data_0060c878`, `data_0060c87c`), no competing C++ owner. No canonical `porsche/` declaration exists for this function; Run1670's probe boundary header uses the same spelling and signature, and this run keeps that exact spelling locally. No new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420c10-1960/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with both data cells populated to distinct per-scenario dwords and the arena non-periodically filled. Each case compares the empty ordered call log, the whole arena, both globals, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Kept mutations: `low-cell-swap`, `high-cell-swap`, `low-zero`, `high-zero`, `stack-unwind`; no controls dropped. Dumpbin on the proof object confirms `?sink_00420c10@porsche@@YA_KXZ`.

Not admitted: admission would expose no new unowned callees (none). No startup or gameplay acceptance.
