# Run1376: scene callee 0059e650

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) provides deterministic boundary stubs, the four file globals and the format literal. Attempt 002: PASS with 8 mutations detected.

One 206-byte body at `0059e650..0059e71d`, an unowned callee of `scene_stage_tree_load_00455570` (Run982). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and all twelve relocations. Owner check: no entry in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __cdecl child_0059e650(const char* path, const char* mode)`; two stack arguments, caller cleanup, stream pointer or zero in `EAX`.

- If `file_roots_enabled_006af370` is zero, copy `path` into a local 0x104 buffer and return `callee_005a361b(buffer, mode)` (the CRT open that supplies share flag 0x40).
- Otherwise format `"%s%s"` with `file_root_006af168` and `path`, probe the candidate with `file_exists_00561b80`; if it exists, open it.
- If not and `file_fallback_006af26c` starts with a non-zero byte, format the fallback candidate and probe it; if it exists, open it.
- Otherwise, if `missing_file_006afbe4` is set, call it with `(path, -2)`; return zero when no stream was opened.

## State ownership

Reads only `file_roots_enabled_006af370`, `file_root_006af168`, `file_fallback_006af26c`, `missing_file_006afbe4` and the `"%s%s"` literal at `005cc588`; writes none. Boundaries: `callee_005a361b` (new, unowned), `file_format_005a0fbf` and `file_exists_00561b80` (canonical declarations in `porsche/files.hpp`), and the indirect `missing_file_006afbe4` callback. No owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-scene-callee-59e650-1376/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**.

Four x87 control words cross 20 scenarios that toggle the roots flag, root/fallback contents, the presence of the missing-file callback and the existence-probe results, with six path shapes (empty, one byte, two archive names, a nested path and 32 bytes) and non-periodic arena fills. Stubs log their arguments; the formatter writes a deterministic candidate so the probe input is reproducible. Each case compares the ordered log with arguments, the whole arena, the four globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `copy-stride` mutation (`shr ecx, 2` to `shr ecx, 1`) was not observable because the copied bytes past the terminator are never read, so it was dropped instead of kept as a false control. Kept mutation controls: `roots-branch`, `copy-source`, `root-argument`, `exists-branch`, `fallback-flag`, `fallback-branch`, `missing-code`, `missing-return`.

Not admitted: admission would expose the still-unowned `callee_005a361b` and its transitive open/lock closure. No startup or gameplay acceptance.
