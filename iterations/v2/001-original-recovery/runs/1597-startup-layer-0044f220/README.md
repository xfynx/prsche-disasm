# Run1597: startup layer 0044f220

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 27-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 27-byte body at `0044f220..0044f23b`, the requested `?callee_0044f220@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0044f220(void*, void*)`). [Scope evidence](scope-evidence.json) pins all eight instructions, the body hash and the three absolute-data relocations at `+0x1`, `+0xa` and `+0x12`, all naming the same cell.

## Recovered behavior

Increments the dword at `00657d70` and stores the new value. If the new value is exactly 4 it stores 0 instead. EAX holds the incremented value, so the return is 4 on the wrap path and the new value otherwise. ECX and EDX are never read.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0044f220@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `00657d70`: canonical owner `porsche/render_mode.hpp` `extern std::int32_t& render_mode_setting_00657d70`, bound to `arena_i32(0x00657d70u)` in `application_globals.cpp`.
- **Owner conflict recorded:** a C++ reference symbol denotes the pointer cell, not the original storage, so a naked-asm absolute operand cannot use it. This packet keeps the canonical source name but declares the cell as a value, `extern std::int32_t render_mode_setting_00657d70;`, which mangles as `@@3HA` instead of the canonical `@@3AAHA`. Same original cell, two declaration types; the reference owner remains authoritative for the admitted build.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044f220-1597/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`wrap-limit`, `wrap-store`). Four x87 control words cross 20 scenarios that start the counter at `{0,1,2,3,4,5,-1,0x7fffffff,random}`, hitting both the wrap and the non-wrap path. The fixture asserts each raw operand is exactly `0x00657d70` and redirects all three to the same fixture-owned cell. Each case invokes the original page and the C++ body and compares the counter cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

The body has no callees, and the one data cell already has a canonical owner, so admission exposes nothing new. No startup or gameplay acceptance.
