# Run1436: startup route call `00461a30`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected.

One 798-byte body at `00461a30..00461d4e` (two exits at `00461c73` and `00461d4d`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00461a30`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00461a30(unsigned int index)`; the admission decorated name `?startup_route_call_00461a30@porsche@@YAXI@Z` matches one stack argument and a plain `RET`.

- The argument is a record index: `ebx = 268 * index`; a 16-byte selector entry is read from `table_005cf610[(int16_t)record_00627f3c[134*index] * 4]` and its three dwords are saved in the frame.
- Early-outs on `flag_00606a98 && !flag_00606870` and on `flag_00606ad4`; the two later paths (`mode_005e99b4`/`mode_005e99ac`) copy nine dwords from `record_00627e80[index]->field_0364` into `record_00627efc` and call `00532a40`, `00532300`, `004611c0`.
- When `record_00627ecc/d0/d4` are not all zero it calls `005563d0`, `005564a0`, `00556560` with `(record_base, float, record_base)` triples scaled by `1/360`.
- Finally it re-runs `00532a40`, interpolates `record_00627e88/8c/90` by the `0.2`/`0.5` factors into `record_00627ea4/a8/ac` plus the object fields `0330/0334/0338`, and returns.

## State ownership

No heap and no owned tables. The body reads and writes the record arrays `00627e80`, `00627e88`, `00627e8c`, `00627e90`, `00627ea4`, `00627ea8`, `00627eac`, `00627ecc`, `00627ed0`, `00627ed4`, `00627efc`, `00627f3c`, the selector table `005cf610`, the mode words `005e99b4`, `005e99ac`, `005e99b0`, the flags `00606a98`, `00606870`, `00606ad4`, the readonly scalars `005b23f8` (0.0f), `005b3e84` (1/360), `005b23f4` (0.2f), `005b23f0` (0.5f), and the object pointed to by `record_00627e80[index]`. All are fixture-defined proof-only transport; the whole arena and every record cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `00461a30`. `00532a40` is owned by Run848; the remaining direct callees `00532300`, `004611c0`, `005563d0`, `005564a0`, `00556560` are unowned, so admission would expose them. All are caller-clean `__cdecl` with the argument counts observed at the call sites (4, 1 and 3). The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-461a30-1436/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`record-stride` faults, `copy-count`, `branch-flag`, `write-field` diverge). Four x87 control words cross 20 scenarios that vary the record index, the mode/flag bits, the record floats and the object fields. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all record cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Two further mutations (`shl ecx, 4` to `3`, and the selector table base) were dropped as non-material: the selector dwords are only copied into frame slots that no stub observes.

No startup or gameplay acceptance.
