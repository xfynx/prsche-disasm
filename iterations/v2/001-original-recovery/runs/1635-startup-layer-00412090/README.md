# Run1635: startup layer 00412090

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 91-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 91-byte body at `00412090..004120ea`, the requested `?callee_00412090@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00412090(void*, void*)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash, four direct calls to `005338d0` and nine absolute data operands (the enabled cell once, the index cell four times and the four `005e9420` tuple fields once each).

## Recovered behavior

When `frame_control_enabled_005e940c` is zero it returns immediately. Otherwise it reads `frame_control_index_005e9410` and calls `005338d0` four times, each time reloading the index and pushing one `movsx`-widened 16-bit field of tuple `index`: `slot_04`, then `slot_02`, then `slot_00`, then `slot_06`. The four pushed arguments are cleaned with one `add esp, 0x10` after the last call, so every call sees the arguments pushed so far on the stack. The exit is a plain `ret`; EAX holds the last index load.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled fixture object shows `?callee_00412090@porsche@@YIIPAX0@Z`.

## State ownership

- Cells `005e940c` and `005e9410`: canonical owner [Run400](../400-frame-loop-clusters/frame_loop_clusters_400.hpp) (`frame_control_enabled_005e940c`, `frame_control_index_005e9410`), repeated with the same names by [Run1086](../1086-sky-child-412190/sky_child_412190.hpp). No conflict.
- Cell `005e9420`: canonical owner Run400 `FrameControlIndexTuple_400 frame_control_table_005e9420[4]`; `005e9422/24/26` are its `slot_02/04/06` fields. One table declaration is reused so index scaling stays meaningful.
- Direct callee `005338d0`: registry-owned (`render_resource_494_record_unified_753.cpp`), canonically `frame_control_slot_release_005338d0(std::int32_t)`. The fixture provides a bounded logging stub.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00412090-1635/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`enabled-branch`, `field-24`, `field-22`, `field-20`, `field-26`, `arg-first`, `arg-second`, `index-source`). Four x87 control words cross 20 scenarios that vary the enabled gate, the index over all four tuples, signed field values and the stub context. Each case compares the whole arena, the enabled/index/table cells, the ordered stub log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 failed: the `stack-clean` control (`add esp, 0x10` -> `0xc`) leaves four pushed bytes on the stack, so the body crashed with an access violation instead of reporting a divergence. The control was dropped as a non-material false control and the packet was re-run as attempt 002.

## Admission

The only callee is registry-owned, so admission exposes no new unowned callee. The table index is used without a bounds check; the proof covers indices 0..3 only. No startup or gameplay acceptance.
