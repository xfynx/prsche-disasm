# Run1881: startup layer 0041e9a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 25-byte body at `0041e9a0..0041e9b8` (body hash `d3585567e410d125749482bb7419cc1b21f4147362ecf05737cbc6d1762bf303`, SHA-checked file-backed PE bytes `a104c960008b155cc960008b088b04918b485c85c90f95c0c3`), requested and kept as `?sink_0041e9a0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e9a0(void)`). `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. The automatic-index extent (25 bytes) matches the raw PE bytes: 8 instructions, one plain `ret` exit at `0041e9b8`, followed by `0x90` padding before the next indexed body at `0041e9c0`; no index overlap and no interior entry. No 3DNow! and no external handler jump. [Scope evidence](scope-evidence.json) pins all instructions, body hash, two absolute data relocations (`+0x001` `0060c904`, `+0x007` `0060c95c`) and the ret exit. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations and call sites only), and unresolved in `build-1846.log`/`build-1855.log`.

## Recovered behavior

Loads `sim_lists_vec_0060c904`, loads `DAT_0060c95c` as the element index, dereferences the vector header's first dword (begin table), selects table[index] as the element pointer, tests the dword at `element+0x5c`, and returns EAX with its low byte replaced by `(field != 0)` while preserving the upper 24 bits of the element pointer. It has no memory writes, no x87 use and no callees. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## ABI and state ownership

The requested mangling matches the 25-byte body: no stack arguments, plain `ret`, 32-bit result in EAX. No ABI correction was needed. [Owner header](startup_layer_0041e9a0_1881_owner.hpp) records the declarations. Data cells reused from existing canonical owners with no conflicting owner found:

- `0060c904` `sim_lists_vec_0060c904` (Run813 `SimVector12_813*` canonical vector header).
- `0060c95c` `DAT_0060c95c` (Run242 `int` storage; the unsigned view is the same cell through `/alternatename`).

[Relocation table](relocation_table.inc) patches both absolute operands in the original body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e9a0-1881/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`vector-cell`, `index-cell`, `table-load`, `element-index`, `field-offset`, `condition-invert`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied vector/table/element pointers, varied index 0..4, nonzero and zero `+0x5c` values, and a distinct `+0x58` value to detect offset changes. Each case resets the arena and both globals, clears the stack below, patches both data operands, and compares the whole arena, both globals, empty ordered log, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original body is the 25 SHA-pinned bytes in executable VirtualAlloc memory.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls; all six mutation anchors were unique in the generated source.

## Admission

Unowned callees admission would expose: none (the body has no calls). Data cells both resolve to existing canonical owners; no data-cell owner conflicts. No startup or gameplay acceptance.
