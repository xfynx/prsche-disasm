# Run1402: startup branch call `004071e0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 10 mutations detected.

One 169-byte body at `004071e0..00407288` (48 instructions, exits `00407283` and `00407288`), an unowned callee of the `00403e40` startup branch. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004071e0`, and the recovered source tree has no definition.

## Recovered behavior

`unsigned int __cdecl startup_403e40_call_004071e0(void* object)`; one stack argument, no stack cleanup. The assigned frontier name requested `__fastcall`; the body reads the receiver from `[esp+4]` and never uses `ecx`, so the declaration was corrected to `__cdecl`.

- Returns 0 when `object[+0xed4]` is null or `object[+0x52c]` has bit `0x400` set.
- Computes `|object[+0x338] - child[+0x338]|` and `|object[+0x330] - child[+0x330]|`, then combines them with the smaller term weighted by `audio_coded_quarter_005b2468`.
- When the combined distance exceeds `startup_distance_limit_005b25c8`, multiplies by `startup_distance_scale_005b25c0`, formats it as a double through the `"dist=%d"` text and the `00516950` service, and returns 1; otherwise returns 0.
- All x87 paths balance the stack; the only call is the service endpoint.

## State ownership

`rectangle_zero_005b23f8`, `audio_coded_quarter_005b2468`, `startup_distance_limit_005b25c8`, `startup_distance_scale_005b25c0` and the `"dist=%d"` text are run-local proof cells. The host object and child record are arena offsets. The `00516950` service is a fixture endpoint stub that logs its text pointer and 64-bit argument; no production behavior is claimed for it.

## Owner conflicts

No registry owner exists for `004071e0`. `004071e0` reuses the canonical name `startup_service_noop_00516950` for its callee (`source/include/porsche/startup_service_516950.hpp` declares it `void __cdecl startup_service_noop_00516950()`); the packet declares it with the observed `(const char*, double)` caller-clean argument shape, which that header explicitly permits. `audio_coded_quarter_005b2468` and `rectangle_zero_005b23f8` reuse canonical names. `005b25c8`, `005b25c0` and `005cc160` have no canonical declaration. The `00516950` callee remains an unowned entry admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-4071e0-1402/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`child-null`, `flag-mask`, `dy-field`, `dx-field`, `mul-first`, `mul-second`, `limit`, `scale`, `return-one`, `add-order`). Four x87 control words cross 20 scenarios that vary the child pointer, the flag bit, the four distance fields, the weighted constant, the limit, the scale and the text. Every data site (both `005b23f8` and both `005b2468` sites included) is patched and identity-checked; the call site is patched and identity-checked against `00516950`. Each case compares the ordered stub log, all data cells, the whole arena, the used return register `eax`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempts 001-003 were discarded for scenario coverage of the two weighted-sum branches and the print path; no false control was kept.

No startup or gameplay acceptance.
