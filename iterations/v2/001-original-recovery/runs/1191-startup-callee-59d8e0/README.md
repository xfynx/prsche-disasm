# Run1191: startup branch callee 0059d8e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 6 mutations detected.

One 206-byte body at `0059d8e0..0059d9ae`, a callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl child_0059d8e0(const char* name, std::uint32_t flags)`.

- When `file_roots_enabled_006af370` is clear, it measures `name`, copies it into a `0x104`-byte stack buffer and calls `file_open_00561ca0(buffer, flags)`, returning the open result.
- Otherwise it formats `buffer` as `file_format_005a0fbf(buffer, string_005cc588, file_root_006af168, name)` with the real format string `"%s%s"`, tests the result with `file_exists_00561b80`, and opens it on success. If that fails and `file_fallback_006af26c` is non-empty it repeats with the fallback root. If both fail it calls `missing_file_006afbe4(name, -2)` when the callback is installed.
- The open path returns the open result; the fully-failed path returns zero.

## State ownership

Reused canonical `porsche/files.hpp` owners: `file_root_006af168`, `file_fallback_006af26c`, `file_roots_enabled_006af370`, `missing_file_006afbe4`, `file_exists_00561b80`, `file_format_005a0fbf`. Run-local (no shared owner yet): `file_open_00561ca0` (declared only in run headers such as `resource_open_313.hpp`) and `string_005cc588` (the `"%s%s"` literal, declared per-run elsewhere).

Admitting this packet would expose `file_open_00561ca0` as a new boundary; the other two callees are already owned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-59d8e0-1191/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios varying the roots-enabled byte, the fallback table, the presence of the missing-file callback, the name length and the existence answers, with every boundary logging its arguments and string content. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, the root/fallback/enabled/callback globals, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 diverged on a padding byte of the packed global snapshot (fixed by zeroing the snapshot). Attempt 002 kept a non-material `copy-count` control: the fixture reuses the same stack buffer for the original and the C++ invocation, so a shorter copy leaves the original bytes in place. It was replaced by `open-buffer`.

No startup or gameplay acceptance.
