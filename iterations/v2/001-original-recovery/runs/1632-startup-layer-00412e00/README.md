# Run1632: startup layer 00412e00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 86-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 86-byte body at `00412e00..00412e55`, the requested `?callee_00412e00@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00412e00(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-two instructions, the body hash, two direct calls and eleven absolute data operands across eight cells. The single exit is `ret` at `00412e55`.

## Recovered behavior

Saves EDI, calls `00532b80` and `00411680` (both return values are ignored), then clears startup state: `0xd0` dwords at `005e9668`, `0x24` dwords at `005e95d4` and `0x20` dwords at `005e954c` through `rep stosd` with EAX zero; the scalars `005e95cc` and `005e95d0` and the word `005e9548` are written with EAX (zero), and `005e99bc`/`005e99c0` with ECX after `xor ecx, ecx`. Finally EAX is set to `005e9668` (the first cleared block) and EDI is restored. It reads neither ECX nor EDX as input; the stack is balanced (`push edi`/`pop edi`).

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`; checked callers (`004155cc` in `004152e0`, `004b4dd9` in `004b4da0`) pass nothing on the stack. The body therefore does not disprove the request, so the exact requested mangling is kept. `dumpbin /symbols` of the compiled fixture object shows `?callee_00412e00@porsche@@YIIPAX0@Z`.

## State ownership

- Data cell `005e954c`: canonical owner [Run1591](../1591-startup-layer-00413940/startup_layer_00413940_1591.hpp), `std::uint32_t data_005e954c[0x20]`. Reused; the body zeroes exactly that extent.
- Data cell `005e9548`: a 16-bit cell immediately before `005e954c`. **Unowned**: no declaration exists in the registry or any run/source. Declared here `extern std::uint16_t data_005e9548`; the body writes the low word of EAX.
- Data cell `005e95cc`: **Unowned**; sits immediately after the `005e954c` array (`005e954c + 0x80`). Declared `extern std::uint32_t data_005e95cc`.
- Data cell `005e95d0`: **Unowned**; declared `extern std::uint32_t data_005e95d0`.
- Data cell `005e95d4`: **Unowned**; the body zeroes `0x24` dwords (`005e95d4..005e9664`). Declared `extern std::uint32_t data_005e95d4[0x24]`.
- Data cell `005e9668`: **Unowned**; the body zeroes `0xd0` dwords (`005e9668..005e99a8`) and returns its address. Declared `extern std::uint32_t data_005e9668[0xd0]`.
- Data cells `005e99bc` and `005e99c0`: **Unowned** scalars just after that block; declared `extern std::uint32_t`.
- No conflicting spelling was found for the seven unowned cells; they simply have no owner yet. All are recorded here with their exact observed extents.
- Direct callees `00532b80` and `00411680` are **unowned**: `00532b80` has an index entry but no definition; `00411680` is referenced only by a comment in `porsche/fe_callbacks.hpp`. The fixture provides bounded logging stubs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00412e00-1632/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`count-668`, `count-d4`, `count-4c`, `target-668`, `target-d4`, `target-4c`, `zero-source`, `result`, `call-first`, `call-second`). Four x87 control words cross 20 scenarios with pseudo-random non-zero contents in every touched cell, so every zeroing write is observable; the fixture snapshots all eight cells (whole arrays included) and compares them, plus the ordered stub log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None; attempt 001 passed.

## Admission

Admission would expose two unowned direct callees (`00532b80`, `00411680`) and seven unowned startup data cells (`005e9548`, `005e95cc`, `005e95d0`, `005e95d4`, `005e9668`, `005e99bc`, `005e99c0`) with the extents recorded above. No startup or gameplay acceptance.
