# Run1604: startup layer 00535620

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 33-byte body at `00535620..00535641`, the requested `?callee_00535620@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00535620(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twelve instructions, the body hash and the relative call relocation at `+0x19`.

## Recovered behavior

Reads a pointer from `[esp+4]`, loads the dword at `+0xc`, then sign-extends two 12-bit fields of it: the high field as `(value << 4) >> 20` and the low field as `(value << 20) >> 20`. Pushes the high field, the low field and the pointer, calls `005354c0`, discards the twelve pushed bytes and returns with a plain `ret`. Nothing is written.

**ABI observation (kept, not corrected):** the body consumes its input from the stack slot `[esp+4]`, while the requested two-register `__fastcall` prototype passes both arguments in ECX and EDX. The requested mangling is kept exactly because it is the name the consolidated link asks for (`dumpbin /symbols` of the compiled object shows `?callee_00535620@porsche@@YIIPAX0@Z`), and the fixture places a sentinel argument at `[esp+4]` before the call so the original page and the C++ body see the same input. This records a mismatch between the caller's declaration and the body; it does not change the requested symbol.

## State ownership

- No data cells.
- Callee `005354c0`: **unowned**. No registry entry and no run or `porsche/` declaration. This run names it `callee_005354c0` with the observed `void __cdecl(void* object, int low, int high)` boundary: three stack arguments, plain `ret` (caller cleans). Declaration-compatibility experiments record the same boundary as `?FUN_005354c0@@YAXHII@Z` (`void __cdecl(int, unsigned, unsigned)`); on x86 the opaque first pointer is ABI-identical to that `int`. Its indexed body is 345 bytes and itself calls `005323e0`.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00535620-1604/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`extract-low`, `extract-high`, `push-order`). Four x87 control words cross 20 scenarios that vary the packed `+0xc` dword over `{0, 0xffffffff, 0x12345678, 0xabc0def, 0x80000001, random}` and the whole arena. The fixture asserts the raw call target is `0x005354c0`, redirects it to a logging three-argument stub and pushes the sentinel argument the body reads. Each case compares the whole arena, the sentinel, the ordered call log (object and both extracted fields), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned callee `005354c0` (345-byte body) and, through it, its own callee `005323e0`. No startup or gameplay acceptance.
