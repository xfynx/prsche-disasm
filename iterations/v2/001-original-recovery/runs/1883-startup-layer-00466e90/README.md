# Run1883: startup layer 00466e90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 26-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 26-byte body at `00466e90..00466ea9` (body hash `d7c583d47de7ea9302c728369281ac98e6cc7cf6ebf793fe1462aec0ae9e8736`, SHA-checked file-backed PE bytes `568b710c85f674108bcee8e11e0d0056e8ab81130083c4045ec3`), requested and kept as `?callee_00466e90@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_00466e90(void*, void*)`). `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. The automatic-index extent (26 bytes) matches the raw PE bytes: 11 instructions, one plain `ret` exit at `00466ea9`, followed by `0x90` padding before the next indexed body at `00466eb0`; no index overlap and no interior entry. The one internal `je` jumps to the local `pop esi` at `00466ea8`; there is no mid-function external handler jump and no 3DNow!. [Scope evidence](scope-evidence.json) pins all instructions, body hash, two direct call relocations (`+0x00b` to `00538d80`, `+0x011` to `0059f050`) and the ret exit. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations and call sites only), and unresolved in `build-1846.log`/`build-1855.log`.

## Recovered behavior

ECX is the receiver and EDX is ignored/passed through unchanged. The body loads `esi = [receiver+0xc]`; if it is null it skips both calls and returns void with plain `ret`. If non-null it calls `view_teardown_release_00538d80(esi, EDX)` (fastcall, ECX set to `esi`), then pushes `esi`, calls cdecl `application_release_0059f050(esi)`, discards the stack argument with `add esp,4`, restores ESI and returns void. It writes no memory and uses no x87. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## ABI and state ownership

The requested mangling matches the 26-byte body: fastcall ECX=receiver, EDX ignored, no stack arguments, plain `ret`, void result. No ABI correction was needed. [Owner header](startup_layer_00466e90_1883_owner.hpp) records the declarations. Callee owners reused:

- `00538d80` `view_teardown_release_00538d80` (Run701 `void __fastcall(void*, void*)`; `functions.json` owner is `view_teardown_route_family_701.cpp`; admitted a1873 bridge object defines `?view_teardown_release_00538d80@porsche@@YIXPAX0@Z`). **Recorded conflict:** Run400 also contains a real definition spelling `RenderSubobject_00538d80::destroy_00538d80` (thiscall) in `runs/400-frame-loop-clusters/00538d80.cpp`; canonical admitted provider is the Run701 spelling.
- `0059f050` `application_release_0059f050` (canonical `porsche/application_alloc.hpp`, admitted a1873 `application_alloc.obj` defines `?application_release_0059f050@porsche@@YAIPAX@Z`). **Recorded conflicts:** `startup_network_free_0059f050` void cdecl in Run953 and `free_0059f050` in Run1445/Run437810 spell the same VA differently.

There are no data cell references. [Relocation table](relocation_table.inc) patches both direct call displacements.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00466e90-1883/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`branch-invert`, `field-offset`, `field-zero`, `first-arg`, `first-call`, `second-arg`, `second-call`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver/block/alternate pointers, null and non-null `[receiver+0xc]` branches (scenarios with `scenario % 3 == 0` are null), and a deterministic EDX sentinel that the first fastcall stub logs to verify pass-through. Endpoint stubs log call identity, arguments and occurrence index through `word()`. Each case resets arena, globals, ordered log and stub counters between original and C++ invocations, patches both calls, and compares the whole arena, globals, ordered log with arguments, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original body is the 26 SHA-pinned bytes in executable VirtualAlloc memory.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts and no dropped controls; all seven mutation anchors were unique in the generated source.

## Admission

Unowned callees admission would expose: none (both callees already have admitted definitions: `view_teardown_release_00538d80` from Run701 in a1873 and `application_release_0059f050` from `application_alloc.cpp` in a1873). No data cells referenced. Owner conflicts for both callee VAs are recorded above. No startup or gameplay acceptance.
