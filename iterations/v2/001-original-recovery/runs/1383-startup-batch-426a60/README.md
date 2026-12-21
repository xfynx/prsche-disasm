# Run1383: startup route call 00426a60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 29-byte body at `00426a60..00426a7d`, the `?startup_route_call_00426a60@porsche@@YAEXZ` frontier callee. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single data relocation.

## Recovered behavior

Reads `frame_compact_vector_0060c9c4`. If the pointer is null it leaves `AL` at zero. Otherwise it computes `(vector->end - vector->begin) >> 3`; when that count is non-zero it sets `AL` to 1. The upper 24 bits of `EAX` are not written. `RET`. The requested symbol name and `unsigned char __cdecl (void)` signature match the body.

## State ownership

Reads only `frame_compact_vector_0060c9c4` (`FrameVector_400*`, `begin` at `+0`, `end` at `+4`). It is declared in the run-local `frame_loop_clusters_400.hpp` and defined by several runs, but it has no `functions.json` owner yet. No writes.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-426a60-1383/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a null pointer, empty and non-empty vectors and non-periodic arena fills. Each case compares the ordered stub log, the whole arena, the global pointer, the used return register (`AL`), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The absolute data operand at offset `0x002` is patched from `0060c9c4` to the fixture storage.

Kept controls: `shift` (`sar edx, 3` -> `4`), `flag` (`mov al, 1` -> `2`), `zero` (`xor al, al` -> `mov al, 3`). No control was dropped.

Not admitted: admission would expose the still-unowned data consumer `frame_compact_vector_0060c9c4`. No startup or gameplay acceptance.
