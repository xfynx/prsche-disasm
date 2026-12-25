# Run2163: startup layer 0044fea0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 53-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 12/12 material mutations detected.

One 53-byte body at `0044fea0..0044fed4` (automatic-index `body_bytes=53`, checked against the SHA-checked file-backed PE bytes; body hash `8c2e5074795a66b3a76daf0134c0adb91dca54b88f66ee63eb19c3df3d11c3c5`, 20 instructions, plain `ret` at `0044fed4`), the build-2153 unresolved symbol `?callee_0044fea0@porsche@@YAXXZ` (`void __cdecl porsche::callee_0044fea0(void)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2131 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 20 instructions, the body hash, two relocations (`0061bc4c` at +0x03 and the direct call to `0053c290` at +0x25) and the single exit.

## Recovered behavior

`void __cdecl callee_0044fea0(void)`: no arguments, plain `ret`, void return. It loads `node = [data_0061bc4c]` (the head of the allocation-record list built by `child_0044fdd0`, Run1264) and walks the list. For each node it reads `descriptor = [node+4]`, loads `count = [descriptor+0x18]`, clamps `count` above `0x270f` to `0x64` (100), loads `buffer = [node+8]`, pushes the three cdecl arguments `(buffer, 0, count)`, calls `heap_fill_0053c290`, cleans `add esp,0xc`, advances `node = [node+0xc]` and repeats while non-null. A null head skips the loop. The body does not modify `data_0061bc4c` or the node chain; only the buffer bytes change through the shared fill endpoint.

## State ownership

Owner declarations are in [startup_layer_0044fea0_2163_owner.hpp](startup_layer_0044fea0_2163_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2153 spelling and cdecl ABI are retained. Run2131's existing declaration and caller match the body, so no caller declaration needs alignment.

Reused provided callee:
- `0053c290` `heap_fill_0053c290` (`void __cdecl(void*, std::uint32_t, std::uint32_t)`; canonical `porsche/heap.hpp` declaration, admitted bridge definition). The call site pushes `(buffer, 0, count)` and cleans `add esp,0xc`, matching the canonical cdecl boundary.

Data-cell owner/conflicts:
- `0061bc4c` reused admitted `std::uint32_t porsche::data_0061bc4c` (Run1264/`child_0044fdd0`, admitted bridge symbol `?data_0061bc4c@porsche@@3IA`; loader-zero list head). **Conflicts recorded:** Run254 and Ghidra spell the same cell as global `int DAT_0061bc4c` (no `porsche` namespace); Run1720 `startup-data-owners-6` defines the same `std::uint32_t` spelling in its bulk data pass. No competing storage is defined here.

**Unowned callees admission would expose:** none (the single direct callee `0053c290` is provided by the admitted bridge library).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044fea0-2163/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`head-load`, `descriptor-load`, `count-offset`, `threshold-compare`, `cap-value`, `cap-branch-flip`, `buffer-load`, `push-buffer-arg`, `fill-value`, `call-skip`, `next-node-stop`, `loop-exit-early`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating node/descriptor/buffer placements, null/1/2/3/4-node chains, and counts covering `0`, `1`, `2`, `0x63`, `0x64`, `0x65`, `0x270e`, `0x270f`, `0x2710`, `0x2711`, `0xffffffff` and `0x10000` (both cap branches and the `0x270f` boundary). Each case resets the arena, `data_0061bc4c`, log and argument cells between original and C++ invocations, patches the single absolute data relocation and the single raw-identity call, and compares the whole arena, `data_0061bc4c`, ordered call log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 12 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_0044fea0@porsche@@YAXXZ` and reuses `heap_fill_0053c290` and `data_0061bc4c`. It exposes no unowned callees and introduces no new data cells; the `DAT_0061bc4c` global spelling conflict is recorded. No registry update, commit or push; no startup or gameplay acceptance.
