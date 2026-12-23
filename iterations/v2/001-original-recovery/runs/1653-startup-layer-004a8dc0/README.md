# Run1653: startup layer 004a8dc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 158-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 5 mutations detected.

One 158-byte body at `004a8dc0..004a8e5e`, the requested `?callee_004a8dc0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004a8dc0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 62 instructions, the body hash, four absolute operands and the single exit at `004a8e5d`.

## Recovered behavior

Walks eight 0x10-byte descriptors from `006564a8` to the end sentinel `00656528`. For each descriptor with a non-null pointer whose size is at least the page size at `006af3f8`, it page-aligns the pointer, computes how many pages the span covers (`(page - aligned + size + pointer - 1) / page`, signed), then per page step sums up to 32 bytes sampled a page apart and calls `005366e0(0)` every 16th step. Descriptors with a null pointer or a short size are skipped. ECX and EDX are used only as scratch; the body returns the last computed page count in EAX and ends in a plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as incoming values (ECX is loaded with the table address first), so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004a8dc0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004a8dc0(void *,void *)`). The spelling matches the Run1567 declaration.

## State ownership

- Table `006564a8`: **no C++ owner.** Ghidra `undefined4 DAT_006564a8`, also consumed by `004a6840`, `004a6a00`, `004a6b80` and `004a6bc0`. The 0x80-byte fixture table is eight descriptors of `{pointer, size}`.
- End sentinel `00656528`: **owner conflict recorded.** This run needs only the address as a loop bound and declares `std::uint32_t data_00656528[1]`, but the admitted build and Runs691/790/794/981 own the same address as `application_audio_records_00656528[32]` (0x18-byte records). The fixture places the two arrays adjacently and asserts `&data_00656528 == &data_006564a8 + 0x80` at runtime.
- Page size `006af3f8`: **owner conflict recorded.** The admitted lib declares `?application_page_size_006af3f8@porsche@@3AAIA` (`unsigned int &`), `context_ranges_probe.cpp` defines a plain `U`, and Ghidra says `int`. This run binds the exact 4-byte cell as `std::uint32_t`.
- Callee `005366e0`: **owner conflict recorded.** The admitted lib contains `?timed_callbacks_005366e0@porsche@@YAII@Z` and `?file_pump_005366e0@porsche@@YAII@Z` (both `unsigned int __cdecl(unsigned int)`); Run1567 also requests `application_main_function_005366e0` as `__fastcall(void*,void*)`. The original body ends in plain `ret` and the call site pushes one argument, so this run uses `unsigned int __cdecl timed_callbacks_005366e0(std::uint32_t)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-layer-004a8dc0-1653/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`size-vs-page`, `align-rounding`, `descriptor-stride`, `callback-branch`, `counter-seed`). Four x87 control words cross 20 scenarios with two page sizes, eight descriptors (some null, some short), page-aligned and unaligned pointers and varied sizes, so skips, aligned and unaligned spans and the callback branch are all exercised. Each case compares all eight 0x14000-byte buffers, the whole descriptor table, the end cell, the page-size cell, the ordered callback log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: `align-rounding` was not detected because every descriptor pointer was unaligned, where the two expressions agree; the fixture now also uses page-aligned pointers.
- 002: `checksum-steps` was dropped as non-material - the checksum byte is never stored, so the number of sampled bytes is unobservable.
- 003: `descriptor-stride` with a stride of 8 walked past the descriptor table into unrelated globals and crashed (0xC0000005); replaced by a stride of 0x20.
- 004: `align-mask` (`not edx` to `neg edx`) changes only bit 0 of the mask and was not observable; dropped.
- 005: `span-base` (`mov edx, esi` to `mov edx, ebp`) produced an unbounded page count and crashed (0xC0000005); dropped.

## Admission

Callee `005366e0` has a recorded multi-way owner conflict. `00656528` and `006af3f8` have recorded owner conflicts; `006564a8` has no C++ owner. No startup or gameplay acceptance.
