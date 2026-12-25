# Run2145: startup layer 00482ea0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 201-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 13/13 material mutations detected.

One 201-byte body at `00482ea0..00482f68` (automatic-index `body_bytes=201`, checked against the SHA-checked file-backed PE bytes; body hash `59c0540becd483c3f523211a00dc33a84d19464863d5da004790f383cb97e5a7`, 68 instructions, two `ret 0xc` exits at `00482f5e` and `00482f66`), recovered under the build-2135 unresolved symbol `?sink_00482ea0@porsche@@YIHPAX0IPBM1@Z` (`int __fastcall porsche::sink_00482ea0(void*, void*, std::uint32_t, const float*, const float*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. Build-2135 also lists the second unresolved spelling `?callee_00482ea0@porsche@@YIHPAX0III@Z` from `startup_layer_00483260_2116.obj`; it denotes the same VA and identical stack ABI (`int __fastcall(void*, void*, unsigned int, unsigned int, unsigned int)`) differing only in the typed spellings of the two pointer arguments. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs2116/2118 only call it), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 68 instructions, the body hash, one direct-call relocation (`00478640`) and both exits.

## Recovered behavior

The thiscall-shaped fastcall body takes ECX=`self`, ignores EDX, and reads three stack dwords consumed by `ret 0xc`: `tag` (first), `local` (`const float[3]`, second), and `matrix` (`const float[9]`, third). It first loads `count = [self+0x34]` and the current insertion slot `slot = [self+0x48]`. If `count == 0` it returns `-1`.

Otherwise it calls fastcall `00478640(self, tag)` (ECX=`self`, one stack tag dword, callee `ret 4`). A negative returned index is replaced by zero. The insertion is rejected and returns `-1` when `slot >= 0x40`, when the index is still negative, or when `index >= [self+0x34]`. On success it copies the 8-byte source pair `[self+0x38][index]` to destination pair `[self+0x1c][slot]`; copies the source record's dword at `+0x30` and byte at `+0x34` from `[self+0x3c][index]` to destination record `[self+0x40][slot]`; copies three dwords from `local` to destination record fields `+0x00..+0x08`; copies nine dwords from `matrix` to destination record fields `+0x0c..+0x2c` with `rep movsd`; increments `[self+0x48]`; and returns the previous `slot` in EAX. Failure paths return `-1` in EAX.

## State ownership

Owner declarations are in [startup_layer_00482ea0_2145_owner.hpp](startup_layer_00482ea0_2145_owner.hpp). The semantic pointer-typed `sink_00482ea0` declaration matches the body and Run2118's caller declaration exactly. The other build-2135 spelling `?callee_00482ea0@porsche@@YIHPAX0III@Z` is declared/called by Run2116 (`startup_layer_00483260_2116_owner.hpp` and `.cpp`); its three stack dwords use the identical layout and `ret 0xc`, so only the link spelling needs alignment: align Run2116 to `sink_00482ea0` (or add an `/alternatename` alias from the `callee_00482ea0` spelling to `sink_00482ea0`).

Unowned direct callee admission would expose:
- `00478640` `callee_00478640(void*, void*, std::uint32_t tag)` — 39-byte body `00478640..00478666`, fastcall ECX=receiver, EDX ignored, one stack tag dword, `ret 4`, returns matching slot index or `-1`. No provider, prior declaration or canonical `porsche/` header exists; this packet adds the transport declaration only.

No absolute data cells are referenced; all state is caller-owned receiver memory (`[self+0x1c]`, `+0x34`, `+0x38`, `+0x3c`, `+0x40`, `+0x48`) and the caller-supplied input arrays. No data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00482ea0-2145/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`receiver-count-field`, `tag-stack-offset`, `count-field-source`, `capacity-bound`, `missing-tag-fallback`, `pair-source-word`, `record-tag-word`, `matrix-count`, `matrix-source`, `local-source`, `return-old-count`, `increment-skip`, `fail-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating receiver/array/record placements, found and missing tags, `count` values including zero, insertion slots covering `0`, `1`, `2`, `0x3e`, `0x3f`, `0x40`, `0x41`, and varied local/matrix bit patterns. Each case resets the arena, log, counters and argument cells between original and C++ invocations and compares the whole arena, the ordered stub log with normalized self identity and arguments, stub call count, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The single direct call is raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 13 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_00482ea0@porsche@@YIHPAX0IPBM1@Z`; it records the `?callee_00482ea0@porsche@@YIHPAX0III@Z` caller spelling alignment/alias need for Run2116 and exposes unowned direct callee `00478640` (`callee_00478640`) with transport declaration only. No data-cell conflicts. No registry update, commit or push; no startup or gameplay acceptance.
