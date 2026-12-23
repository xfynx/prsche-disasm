# Run1546: startup-layer three-field clamp 0049bc80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the two clamp constants with proof-only transport. Attempt 001: 5 mutations detected.

## Recovered behavior

One 177-byte body at `0049bc80..0049bd31`, requested as `?callee_0049bc80@porsche@@YAXXZ` but corrected to `?callee_0049bc80@porsche@@YAXPAX@Z` (`void __cdecl callee_0049bc80(void*)`): the body reads its argument from `[esp+4]`, which a no-argument signature cannot supply. For each of the three dwords at `object+0xd64`, `+0xd68`, `+0xd6c` it compares with `0.75f`; a value above `0.75f` is stored as `0.75f`, otherwise a value below `-0.75f` is stored as `-0.75f`, and in-range values are kept. It uses x87 only for the two compares per field and pops every temporary.

## State ownership

- `005b260c`: `const_005b260c` (`const float`, `0.75f`), chosen by Run1530; conflict `session_cell_005b260c` (Run1286, byte array spelling). Also `_DAT_005b260c` in the Ghidra export.
- `005b3f68`: `startup_blend_max_005b3f68` (`const float`, `-0.75f`) from Run1441. No conflicting spelling found.
- The object at `+0xd64..0xd6c` is caller-owned storage, not a global.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-49bc80-1546/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios cross four x87 control words with the three fields cycling through `1.0`, `0.75`, `0.5`, `0.0`, `-0.5`, `-0.75`, `-1.0`, `0.8`, so every field sees above-high, exactly-high, in-range, exactly-low and below-low inputs. Each case compares the whole arena, return register, stack balance, x87 control/status/top and both live 80-bit registers. Data relocations are patched at `0x011`, `0x02c`, `0x049`, `0x064`, `0x081`, `0x09b`.

Mutants kept: high branch `jne` -> `je`; high constant `0x3f400000` -> `0x3f000000`; first field offset `+0xd64` -> `+0xd60`; low constant `0xbf400000` -> `0xbf200000`; third field low branch `je` -> `jne`.

## Admission

No callees. Admission would expose `005b260c` and `005b3f68`, both owned (one with a recorded conflict). No startup or gameplay acceptance.
