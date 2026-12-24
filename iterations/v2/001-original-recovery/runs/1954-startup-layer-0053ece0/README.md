# Run1954: startup layer 0053ece0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 440-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 11 mutations detected.

One 440-byte body at `0053ece0..0053ee97` (automatic-index extent `body_bytes=440`, checked against the SHA-checked file-backed PE bytes, 142 instructions, one `ret` at `0053ee8e`, followed by `0x90` padding; body hash `fd11a4c26a88bdc6dc86b3aafe865cc48d1114d6bff5feef2a19679c09b22cbc`), the requested `?endpoint_0053ece0@porsche@@YAIIIIIII@Z` (`unsigned int __cdecl porsche::endpoint_0053ece0(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-1932.log` from Run1905's caller declaration. No 3DNow!, no external handler jump, no mid-function entry, no index entry overlapping or inside the body; internal jumps stay in the body. `dumpbin /symbols` confirms the exact requested symbol `?endpoint_0053ece0@porsche@@YAIIIIIII@Z` in the `/Od` body object. [Scope evidence](scope-evidence.json) pins all 142 instructions, the body hash, nine relocations (five direct calls, four absolute data operands) and the single `ret` exit. [Relocation table](relocation_table.inc) lists every data immediate offset and call opcode offset. `gen-body` was run without `--supplement` because the automatic-index entry exists and matches the raw PE extent.

## Recovered behavior

`unsigned int __cdecl endpoint_0053ece0(a1, a2, a3, a4, a5, a6)`: arg1 is a context pointer passed to the font helpers, arg2 points to a record whose first byte gates the setup, and arg3..arg6 are optional output pointers. If `[arg2] != 0`, it calls `callee_0053e9c0(arg1, 6)`, `font_setstate_0053e5c0(arg1, 6, 0)`, `callee_0053e360(arg1, 0, 0, arg2)` (returning a record pointer in EBX), then `font_setstate_0053e5c0(arg1, 6, EDI)` where EDI is the first helper's result. It loads the signed count at `[record+4]` and data pointer at `[record+8]`; if the count is positive it scans that many 0x20-byte entries, updating four x87 float extrema initialized to `+/-10000`. It also compares the two floats at `[record+0x18]`/`[record+0x1c]`, calls `callee_0053e540(record)`, clears outputs equal to the `+/-10000` sentinel constants, and writes the four results (two values and two differences) through non-null arg3..arg6. The flag-zero path skips all five calls, zeroes the first local and still runs the sentinel clearing/output writes. It ends in a plain `ret`; the caller cleans the six cdecl stack dwords (`0x18`). The x87 stack state and nonvolatile ESI/EDI/EBX/EBP are preserved.

## State ownership

Owner declarations are in [startup_layer_0053ece0_1954_owner.hpp](startup_layer_0053ece0_1954_owner.hpp). No canonical `porsche/` declaration exists for this VA. The provided callee `font_setstate_0053e5c0` reuses the Run793 declaration `void __cdecl(void*, int32, uint32)`; its admitted bridge-lib symbol `?font_setstate_0053e5c0@porsche@@YAXPAXHI@Z` matches.

Unowned direct callees admission would expose (each declared in the owner header; each call site's shared `add esp,0x30` or individual `add esp,4` proves cdecl, in conflict with Ghidra `prototypes.h` which infers `__stdcall`): `0053e9c0` (`callee_0053e9c0`, uint32 cdecl(void*, uint32)), `0053e360` (`callee_0053e360`, void* cdecl(void*, uint32, uint32, void*)), `0053e540` (`callee_0053e540`, void cdecl(void*)) — three distinct newly exposed unowned function VAs.

Data-cell owners (read-only float constants, existing providers, no new data owner):
- `005b2764`: reused `frame_step_005b2764` (`float const 10000.0f`, Run300; canonical owner per Run1873/Run1875 alias chain). **Conflict recorded**: the admitted bridge library also defines a competing strong provider `transform_zero_reciprocal_005b2764` (Run1128, same value), and Run1286/Run1570/Run1855 alias `session_cell_005b2764` to it; Ghidra names the cell `DAT_005b2764`.
- `005b2760`: reused `sky_noise_offset_005b2760` (`float const -10000.0f`, Run928); Ghidra `DAT_005b2760` is the only other spelling; no competing C++ provider found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0053ece0-1954/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`flag-branch`, `initial-lower`, `first-state-arg`, `count-decrement`, `loop-stride`, `upper-branch`, `lower-branch`, `frame-test-cell`, `out3-branch`, `out2-value`, `out3-sub`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering flag-zero/flag-nonzero paths, nonpositive and positive counts (up to 6), sentinel `+/-10000` and non-sentinel float entries, record bound values, and all output-pointer null combinations. Each case resets the arena, ordered log and constant cells between original and C++ invocations, patches all four data immediates and all five direct calls to logging stubs with deterministic return values, and compares the whole arena, ordered log with all arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: base divergence `arena state` because the fixture copied its arena snapshot before the original call instead of after the outputs were written; fixture fixed.
- Attempt 002: same snapshot bug with temporary diagnostics in the fixture; fixed and diagnostics removed.
- Attempt 003: base 160 comparisons passed; mutation `out3-branch` using a flipped `jne` fell through to a store through a null output pointer and crashed instead of diverging; the control was replaced by an unconditional-skip `jmp` control that remains material and safe.
- Attempt 004: PASS with all 11 material controls; no controls dropped from the final suite.

## Admission

No new data owner; the `005b2764` competing-provider conflict above is recorded for canonicalization. Admission without providers would expose three unowned callees: `0053e9c0`, `0053e360`, `0053e540`. Live-tree scan at handoff against `build-1966.log` (concurrent workers active): **157 unresolved automatic-index function VAs remaining, 153 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`**; if this body is admitted without its three callees, that count rises by 3. No registry update, commit or push was performed. No startup or gameplay acceptance.
