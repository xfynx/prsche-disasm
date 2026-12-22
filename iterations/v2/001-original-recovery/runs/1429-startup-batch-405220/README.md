# Run1429: startup 403e40 call `00405220`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 008: PASS, 6 mutations detected.

One 533-byte body at `00405220..00405434` (179 instructions, two exits at `004053e8` and `00405434`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00405220`; the recovered source tree has no definition.

## Recovered behavior

`std::uint32_t __fastcall startup_403e40_call_00405220(void* self, void* unused_edx)`; the admission decorated name `?startup_403e40_call_00405220@porsche@@YIIPAX0@Z` matches (one `ecx` receiver, no stack argument, `RET`).

- Returns `0` immediately when `self[0x20]` is `1`, `4` or `2`.
- First pass over `startup_object_count_005e8ae8` entries of `startup_object_list_005e8e2c`, skipping scenes whose byte `+0x52c` has bit 0 clear. Resolves `view = view_slot_objects_005e6774[scene+0x520]`, takes a reference index (`0` when `view[0x78]` is clear, else `view[0x9c][self[0x18]]`), reads `view[self[0x18]*4+0x70]` and decrements it when `self[0x58]` is the same view. On `index < reference` it calls `0040e6e0(view+4, self+4)`, takes the absolute value and keeps the smallest as a running float minimum together with the view.
- Second pass repeats the distance test for the remaining objects, keeping the closest one.
- When a closest view exists and differs from `self[0x58]`: calls `00403ba0` with the current indices, resets `self[0x20]` to `0` unless it was `1`, stores the closest view in `self[0x58]`, calls `00403bd0`, copies `view[0x9c][self[0x18]*4+0x18]` into `self[0x68]` and returns `1`.
- When nothing was closest but `self[0x58]` was set, calls `00403ba0`, clears `self[0x20]` (unless `1`) and `self[0x58]`, and returns `0`.

## State ownership

No heap and no owned tables. The body reads and writes the receiver object (`+0x18..+0x68`), the object list `005e8e2c`, the view pointer table `005e6774`, the view objects (`+4`, `+0x70`, `+0x78`, `+0x9c`), the scene objects (`+0x520`, `+0x52c`) and the float constant `005b23f8`. All are fixture-defined proof-only transport; the whole arena and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real arguments and fixes `ecx`/`edx` before each call. The body reads caller registers it never sets, so the fixed values keep both invocations on identical inputs; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `00405220`. All three callees are unowned: `0040e6e0`, `00403ba0`, `00403bd0`. Admission would expose them. `0040e6e0` is reused from the Run1395 header (`float __cdecl(std::uint32_t, std::uint32_t)`, plain `ret`); `00403ba0`/`00403bd0` are reused from the Run1379/Run1380 headers (`void __fastcall(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t)`, `ret 0xc`). The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-startup-batch-405220-1429/008/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`mode-one`, `mode-four`, `closest-decrement`, `distance-gate`, `second-loop-gate`, `result-store`). Four x87 control words cross 20 scenarios that vary the object count, gates, mode word, receiver tables and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped control: an earlier `store-mode` mutation (`self[0x20]` store target) was not material in any scenario and was replaced rather than kept as a false control.

No startup or gameplay acceptance.
