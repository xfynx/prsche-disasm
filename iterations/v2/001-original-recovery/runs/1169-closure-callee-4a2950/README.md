# Run1169: closure callee 004a2950

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 8 mutations detected.

One 623-byte body at `004a2950..004a2bbe`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`float __cdecl child_004a2950(const char* name)` - a car/variant tuning lookup. It compares its argument and the mutable global name buffer `00657444` against group selectors (`autobahn`, `castle`, `monaco1..3`) and then against individual model names (`935`, `GT1`, `GT2`, `GT3`, `993T`, `996T`, `993`, `996`, `BOXSTER`, `928`, `930T`, `965T`). The result is one of five float constants (`0.85`, `0.9`, `0.8`, `0.925`, `1.1`) held in `.rdata`, or the entry local default `1.0f`. The flag `00657430` gates two branches. All string comparisons go through `compare_005ae3c0`.

## State ownership

Reused canonical `compare_005ae3c0` (`porsche/fe_stream.hpp`). Run-local (no shared owner yet): the seventeen string literals (`005cc7f8`, `005cf760`, `005d0d24/2c/30/34/38`, `005d0f68/70/78/80/88/90/98/9c/a0/a8`), the mutable name buffer `00657444`, the flag `00657430`, and the five float constants (`005b24e8`, `005b25e0`, `005b25e8`, `005b49dc`, `005b27a4`). No owner conflict: `004a2950` was absent from `source/recovered/functions.json`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-4a2950-1169/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that cycle the argument and the `00657444` buffer over the model-name table and toggle `00657430`. Each case compares the ordered comparison log with arguments, every global, the whole arena and unknown bytes, the float return bitwise, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: it failed because the shared fixture template only compared the x87 live-register residue, which does not capture a float return value, so the `return-085` control was not detected. The fixture now stores the float return into `R::fret` and compares it bitwise. Attempt 002 passed.

Not admitted: no startup or gameplay acceptance.
