# Run1168: closure callee 004a2dc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 4 mutations detected.

One 6,157-byte body at `004a2dc0..004a45cc`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `004a2dc0`.

## Recovered behavior

`float __cdecl child_004a2dc0(const char* name)`. One stack argument, cleaned by the caller (`RET`); the result is returned in `st(0)`.

Track-configuration selector:

- `track_name_code_004a2bc0(name)` returns a 0..5 class code (kept in `esi`).
- A chain of `compare_005ae3c0(buffer_00657444, "<track>")` tests against the track/model names `monaco1`..`monaco5`, `alps`, `industrial`, `forest`, `foothills`, `farmland`, `coastal`, `canyon`, `autobahn`, `castle` and `930T`. The first match fills the 30-dword global table `005e74ac..005e7524` (ten records of two integers and one float each) and stores a scale into `005e6e34`.
- When the global flag `00657430` is set, an alternate set of table values is used; otherwise a second block is selected by the remaining compares.
- The class code selects one of five float constants (`005b246c`, `005b4abc`, `005b4ab8`, `005b2480`, `005b4ab0` family) as the return value in `st(0)`, and the scale cell `005e6e34` is finalised to `0x41100000`.

## State ownership

Registry-owned callee reused by name: none. Canonical declaration reused from `fe_stream.hpp`: `compare_005ae3c0`. New boundary declaration (no registry owner yet): `track_name_code_004a2bc0` (cdecl, one string argument, class-code result). New boundary data: `track_table_005e74ac[0x1e]`, the `data_005b...` float cells, the model strings and the `00657444` buffer.

No owner conflict for `004a2dc0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-closure-callee-4a2dc0-1168/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the class code (0..5), the name argument, the `00657430` flag, the buffer contents and every global float cell, with the compare stub matching exactly one call per scenario to walk different branches of the chain. Each case compares the ordered endpoint log with arguments, every global cell (including the whole 30-dword track table), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the table fill count, two scale-cell stores and the initial scale.

Dropped controls: `table-entry-store` and `table-coordinate` were non-material because their branches were not reached; `stack-scale` was non-material because the local is overwritten before use. Attempts 001-004 are preserved failures with the main proof already passing and one undetected control each.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned `track_name_code_004a2bc0`, the unowned `compare_005ae3c0` and the global data cells. No startup or gameplay acceptance.
