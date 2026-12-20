# Run1161: closure callee 0059ddd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 7 mutations detected.

One 198-byte body at `0059ddd0..0059de95` (54 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, 5 direct-call relocations and the data relocations (`006af370`, `006af168`, `005cc588` twice, `006af26c` twice, `006afbe4`). The registry had no owner for `0059ddd0`; the shared `510-splash-network-queries` package only lists it as a dependency, not an entry owner.

## Recovered behavior

`int __cdecl child_0059ddd0(const char* name)`; one stack argument, caller-cleaned stack, the return value is the tail callee's result on the copy paths and 0 on the missing-file path.

1. When `file_roots_enabled_006af370` is 0, copy `name` into a 0x104-byte stack buffer and tail-call `callee_00561c60(buffer)`; its result is returned.
2. Otherwise format `"%s%s"` (`005cc588`) from `file_root_006af168` and `name` with `file_format_005a0fbf`, test the result with `file_exists_00561b80`, and on a hit tail-call `callee_00561c60(buffer)`.
3. When the root candidate does not exist and `file_fallback_006af26c[0] != 0`, format the fallback the same way, test it and on a hit tail-call `callee_00561c60(buffer)`.
4. When neither candidate exists and `missing_file_006afbe4` is non-null, call it with `(name, -2)`, then return 0.

## State ownership

No registry owner and no new global storage. The body reuses the canonical `files.hpp` declarations `file_root_006af168`, `file_fallback_006af26c`, `file_roots_enabled_006af370`, `missing_file_006afbe4`, `file_exists_00561b80` and `file_format_005a0fbf(char*,const char*,const char*,const char*)`. The only local boundary is `callee_00561c60(char*)` (no canonical declaration) together with the read-only format string `string_005cc588`. The input string lives in the fixture arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-59ddd0-1161/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the roots gate, the fallback presence, the two exists results and the missing-file callback. Each case compares the ordered call log with hashed string arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutated and detected: the roots gate, the tail-call buffer argument, the root/fallback format source, the fallback gate, the fallback exists branch, the missing-file code and the final return value. Attempt 001 was an infrastructure iteration: a callback-gate control redirected the zero callback pointer into `call eax` and produced a fault (exit 11) instead of the differential marker, so it was dropped as a non-material control rather than kept as a false one.

## Open boundaries and owner conflict

No owner conflict for `0059ddd0`. Admission would expose the still-unowned direct callees `00561c60`, `005a0fbf`, `00561b80` and the indirect `missing_file_006afbe4`, plus the unowned data cells `006af370`, `006af168`, `006af26c`, `006afbe4` and `005cc588`. The registry has no entry and no body-range overlap for `0059ddd0..0059de95`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
