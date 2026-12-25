# Run2126: startup layer 00474610

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 132-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 9/9 material mutations detected.

One 132-byte body at `00474610..00474693` (automatic-index `body_bytes=132`, checked against the SHA-checked file-backed PE bytes; body hash `5409a97db0f677a878b7be131ce90af8cfc81e4704eb1685fd8d949af5db191d`, 43 instructions, plain `ret` at `00474693`), the build-2112 unresolved symbol `?callee_00474610@porsche@@YAXPBMPAM@Z` (`void __cdecl porsche::callee_00474610(const float*, float*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2046 only declares/calls it), and unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash, two direct-call relocations (`00532880`, `005328d0`) and one data relocation (`005b3e0c`).

## Recovered behavior

The plain cdecl body allocates a `0x24`-byte frame and saves ESI. From the nine input floats at `points`, it forms two three-float vectors: `A = (points[3]-points[0], points[4]-points[1], points[5]-points[2])` and `B = (points[0]-points[6], points[1]-points[7], points[2]-points[8])`. It calls cdecl `vec3_cross_00532880(A, B, local)` and then `vec3_normalize_005328d0(local, out)`, writing the normalized vector to the caller's `out` pointer.

It then loads `out[1]` and compares it with the file-backed float cell `data_005b3e0c` (`0x3f7ff972`) using `fcomp`, `fnstsw ax` and `test ah, 1` (C0). When C0 is clear (`out[1] >= 0x3f7ff972`, ordered), it stores the literal `0x3f7ff972` to `out[1]`; when C0 is set (`out[1] < 0x3f7ff972` or unordered), it leaves `out[1]` unchanged. It cleans the 20 pushed call-argument bytes, restores ESI, releases the frame and exits with a plain `ret` (cdecl, caller cleans the two pointer arguments). EAX is left as returned by `vec3_normalize_005328d0`.

## State ownership

Owner declarations are in [startup_layer_00474610_2126_owner.hpp](startup_layer_00474610_2126_owner.hpp). The requested cdecl ABI matches the body and Run2046's caller declaration exactly; no ABI correction or caller alignment is needed.

Reused provided callees (both defined in the admitted entry-289 library; no canonical `porsche/` declaration exists, so exact-symbol declarations are used):
- `00532880` `vec3_cross_00532880(const float*, const float*, float*)`, `void __cdecl` (Run821/913; provider SECT1F).
- `005328d0` `vec3_normalize_005328d0(const float*, float*)`, `void __cdecl` (Run821/913; provider SECT22).

New data owner (no prior source definition in the admitted build, no conflict):
- `005b3e0c` `data_005b3e0c` — readonly file-backed float; raw PE bytes `72 f9 7f 3f` = `0x3f7ff972`. Ghidra only records `undefined DAT_005b3e0c`. The body reads this cell and conditionally writes the same literal.

No unowned callees are exposed on admission. No existing data-cell owner conflict exists for `005b3e0c`; admission of the body alone would expose the new unresolved data name `?data_005b3e0c@porsche@@3MA`, which needs an owner definition.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00474610-2126/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`vector-a-x`, `vector-a-y`, `vector-a-z`, `vector-b-x`, `vector-b-y`, `normalize-dst`, `branch-flip`, `clamp-value`, `clamp-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating points/out placements, finite mixed-sign input values, and normalize outputs covering below/equal/above `0x3f7ff972`, negative and unordered NaN. Each case resets the arena, log, counters and `data_005b3e0c` between original and C++ invocations and compares the whole arena, the data cell, the ordered stub log with normalized pointer identities and raw float bits/arguments, test call counters, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Both direct calls and the data relocation are raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 9 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_00474610@porsche@@YAXPBMPAM@Z`; it reuses admitted `vec3_cross_00532880` and `vec3_normalize_005328d0`, exposes no unowned callees, and records new data owner `data_005b3e0c` with no owner conflict. No registry update, commit or push; no startup or gameplay acceptance.
