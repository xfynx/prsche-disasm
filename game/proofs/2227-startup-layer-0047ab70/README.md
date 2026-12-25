# Run2227: startup layer 0047ab70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 377-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 30/30 material mutations detected.

One 377-byte body at `0047ab70..0047ace8` (automatic-index `body_bytes=377`, checked against the SHA-checked file-backed PE bytes; body hash `9a36b138d40d35cadc980319f970bdd9fc13c093c234f700354dc90d823ca432`, 133 instructions, plain `ret` exit at `0047ace8`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects ([symbol audit](symbol-audit.txt)): `?sink_0047ab70@porsche@@YAXPAX00@Z` (`void __cdecl porsche::sink_0047ab70(void*, void*, void*)`), matching `build-game-2216.log` line 90 and Run1800's declaration. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1800 only declares/calls it), unresolved in `build-game-2216.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 133 instructions, the body hash, three direct-call relocations (`0059f050` at `0x156`, `0x15e`, `0x16a`/opcode offsets `0x155`, `0x15d`, `0x169`), no data operands and the single exit.

## Recovered behavior

`void __cdecl sink_0047ab70(void* a, void* b, void* c)`: three cdecl stack dwords, plain `ret` (caller cleans `0xc`), void. The third argument `c` is never read by the body (sole caller `00479900` pushes `0`); it is kept for the frontier symbol/ABI.

- Copies the 0x50 bytes at `a` into a local 0x50-byte buffer with `mov ecx,0x14; rep movsd`, copies the 0x50 bytes at `b` into `a` using explicit dword copies (fields `0x00..0x08`, `0x0c..0x14`, `0x18..0x20`, `0x24..0x2c`, `0x30..0x4c`), then copies the saved local buffer into `b` using explicit dword copies. Thus `a` and `b` exchange as 0x50-byte structs.
- After the swap, reads the old `a+0x38` pointer from the local snapshot (`[esp+0x48]`). If non-NULL it treats it as `p`: `count = dword[p-4]`, `header = p-4`. If signed `count-1 >= 0` (i.e. count > 0) it loops `count` times walking 0x14-byte records backwards from `p + count*20` (first free reads `[esi-0x10]`, subtracts 0x14, then reads `[esi]`), calling `application_release_0059f050` (`0059f050`, cdecl one arg, plain RET) on `record+8` then `record+4` and cleaning `add esp,8` per iteration. Finally it calls `application_release_0059f050(header)` and cleans `add esp,4`. If `count <= 0` only the header is released; if `p == NULL` the cleanup is skipped entirely. Pops `edi/esi/ebp/ebx`, `add esp,0x50`, `ret`.

## State ownership

Owner declarations are in [startup_layer_0047ab70_2227_owner.hpp](startup_layer_0047ab70_2227_owner.hpp).

Reused canonical declaration (defined by the admitted build):
- `0059f050` `application_release_0059f050` (`std::uint32_t __cdecl(void*)`, symbol `?application_release_0059f050@porsche@@YAIPAX@Z`, `porsche/application_alloc.hpp`; registry owner `source/recovered/Porsche.exe/application_alloc.cpp`, verification `runs/078-shared-runtime-integration/application-alloc`). 19-byte body, cdecl one stack arg, plain RET; NULL is ignored. No competing production owner found (probe copies only).

Data cells: none. New unowned callees exposed: none. **Owner conflicts:** target `0047ab70` is absent from `source/recovered/functions.json` and non-probe source/runs; Run1800 `startup_layer_00479900_1800_owner.hpp` declares the exact `void __cdecl(void*,void*,void*)` signature and calls it at `00479c08` (pushes `0`, `edi`, `esi`, `add esp,0xc`), and `build-game-2216.log` line 90 is the unresolved reference. No ABI correction.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-0047ab70-2227/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 30/30 mutations detected** (`b-to-a-off0`, `b-to-a-off4`, `b-to-a-off8`, `b-to-a-0c-src`, `b-to-a-0c-dst`, `b-to-a-18-src`, `b-to-a-24-src`, `b-to-a-30-src`, `b-to-a-34-src`, `b-to-a-3c-src`, `b-to-a-48-src`, `b-to-a-4c-dst`, `local-to-b-off0`, `local-to-b-off8`, `local-to-b-0c`, `local-to-b-18-src`, `local-to-b-24-src`, `local-to-b-30`, `local-to-b-3c-src`, `local-to-b-4c-src`, `p-pointer-source`, `header-offset`, `stride-mul`, `loop-first-field`, `loop-step`, `loop-second-field`, `loop-count`, `header-free-arg`, `ret-cleanup`, `pop-swap`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x8000-byte arena fill, rotated a/b/p offsets, old `a+0x38` NULL in scenarios 4/10/14/19 and arena pointers otherwise, old `a+0x4c` zeroed, b's +0x38/+0x4c distinct, counts `{0,1,2,3,-1,-2}`, and record+4/+8 fields varied between arena pointers and NULL. All three call sites are raw-identity checked and patched; the release stub logs each pointer argument in order. Each case resets arena and log between original and C++ invocations and compares the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Before attempt 001, draft anchor `local-to-b-34` did not match the generated source's instruction order and was removed.
- Attempt 001 failed on the `local-copy-count` control (`mov ecx,0x14` -> `0x13`), which is not material in the fixture: the skipped 20th local dword at `[esp+0x5c]` retained the same value from the immediately preceding original invocation at the identical stack address, so the final bytes matched. The false control was dropped.
- Attempt 002 failed on `p-pointer-source`, then written as `mov ecx,[esp+0x48]` -> `[esp+0x4c]` (old `a+0x3c`, a nonzero random dword), which faulted at `00dd1139` (`exit 11`, case 1 scenario 0) instead of reporting divergence. The control was retuned to `[esp+0x5c]` (the fixture-zeroed old `a+0x4c`), which safely skips cleanup and is detected by the ordered release log.
- Attempt 003 passed both variants and all 30 retained material mutations.

## Admission

This packet provides `?sink_0047ab70@porsche@@YAXPAX00@Z` and reuses canonical `application_release_0059f050`. It introduces no data cells and exposes no new unowned callees. No registry update, production build edit, commit or push; no startup or gameplay acceptance.
