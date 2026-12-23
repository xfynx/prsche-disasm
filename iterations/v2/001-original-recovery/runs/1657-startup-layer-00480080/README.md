# Run1657: startup layer 00480080

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 191-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 5 mutations detected.

One 191-byte body at `00480080..0048013e`, the requested `?callee_00480080@porsche@@YAXPAX@Z` (`void __cdecl callee_00480080(void* self)`). [Scope evidence](scope-evidence.json) pins all 77 instructions, the body hash, eight relocations (two data operands and six calls) and the two exits at `004800dd` and `0048013e`.

## Recovered behavior

A hashed lookup with a diagnostic fallback. It looks up two named entries through `0059f7c0(self, "DimS"/"TimT")`, computes a table bound from `0059f870(self)` plus shifts of `[self+4]` and `[self+8]`, and when the first entry equals that bound it formats a diagnostic through `0059fd90` and returns false. Otherwise it recomputes the bound, picks one of two argument paths for the second entry (using entry fields +4/+8/+0xc), loads the receiver cell `00628bc0`, and tail-calls `00480140(receiver, a, b, c, d)` (four stack arguments, `ret 0x10`), returning true. Plain `ret`, no stack arguments.

## ABI

The requested mangling is `__cdecl` with one pointer argument and a `void` return. The body reads the argument from `[esp+0x14]` and ends in `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00480080@porsche@@YAXPAX@Z` (`void __cdecl porsche::callee_00480080(void *)`).

## State ownership

- Cell `00628bc0`: **owner conflict recorded.** The link requests `?data_00628bc0@porsche@@3PAIA` (`unsigned int*`); `porsche_original.lib` also defines `?track_road_data_00628bc0@porsche@@3PAXA` and `?object_table_00628bc0@porsche@@3PAXA` (`void*`). This run keeps the link spelling `extern std::uint32_t* data_00628bc0`.
- String `005d0458`: **no owner.** No symbol exists in any admitted library; this run declares `extern char data_005d0458[]` for the diagnostic format text.
- Callee `0059f7c0`: **no owner.** 174 bytes, no definition in any library or source; declared `int __fastcall entry_lookup_0059f7c0(void*, void*, const char*)` (receiver ECX, one stack argument, `ret 4` proved by its body ending in `ret 4`).
- Callee `0059f870`: **no owner.** 15 bytes, no definition anywhere; declared `unsigned int __fastcall table_base_0059f870(void*, void*)` (receiver ECX, no stack argument, plain `ret`). Run1470 only mentions `startup_vtable_callee_0059f870`.
- Callee `00480140`: **no owner.** 1981 bytes, no definition anywhere; declared `void __fastcall callee_00480140(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)` (receiver ECX, four stack arguments, `ret 0x10`).
- Callee `0059fd90`: canonical `startup_diagnostic_format_0059fd90` from Run670 (varargs cdecl), defined in the admitted libraries.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00480080-1657/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`diagnostic-branch`, `arg-source`, `entry2-base`, `diagnostic-return`, `main-return`). Four x87 control words cross 20 scenarios that cover the diagnostic path, the equal-bound path, both entry-flag branches, null and non-null receiver cells and varied table fields. Each case compares the whole 0x10000-byte arena, the receiver cell, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: fixture crashed on `od` because the `0059f7c0` stub dereferenced the raw key immediate `0x53696d44`; the stub now logs the key value instead.
- 002: `je-local` (`[esp+0x18]` to `[esp+0x14]`) overwrote the return address and crashed (0xC0000005) instead of diverging; dropped as a crash control.

## Admission

Unowned callees `0059f7c0`, `0059f870`, `00480140` and the string `005d0458` would be exposed on admission; `00628bc0` has a recorded three-way owner conflict. No startup or gameplay acceptance.
