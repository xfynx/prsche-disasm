# Run1157: closure callee 0056d760

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 7 mutations detected.

One 155-byte body at `0056d760..0056d7fa`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0056d760`.

## Recovered behavior

`void* __stdcall child_0056d760(const char* name)`. One stack argument cleaned by the callee (`RET 4`); the result is returned in EAX.

- Compares the first four bytes of `name` with `"con:"`. On a match it selects the formatter FILE table `005e54e8`.
- Otherwise it opens `name` with `"r+b"`, falling back to `"rb"` when the first open fails.
- A null stream returns null. Otherwise it seeks to the end (`fseek(stream,0,2)`), reads the length (`ftell`), rewinds (`fseek(stream,0,0)`) and allocates `0x101c` bytes through `0056dac0`.
- On a successful allocation it initializes the 0x1c-byte record head: stream at `+0`, length at `+8`, zero at `+4/+0x14/+0x18`, and the two self-referential buffer words at `+0xc/+0x10` pointing to `+0x1c`.

Both null exits and the success exit restore EBX/ESI/EDI and `RET 4`.

## State ownership

Registry-owned callees reused by name: `formatter_text_compare_n_005a2210` (owner `formatter_text.cpp`) and `child_0056dac0` (packet 1159 in this batch, not yet in the registry). Data: `formatter_iob_entries_005e54e8` reuses the canonical declaration from `formatter_runtime_storage.hpp` (typed through the lightweight `formatter_original.hpp` include).

New boundary declarations (no registry owner yet): `callee_005a361b` (cdecl two-pointer open), `callee_005a3531` (cdecl seek) and `callee_005a33ae` (cdecl tell). New data names for the string literals `"r+b"`, `"con:"` and `"rb"`: `formatter_file_mode_update_005bee70`, `formatter_console_name_005bee74` and `formatter_file_mode_read_005cedcc`.

No owner conflict for `0056d760`. Run1151 declared the same four addresses as boundaries under `callee_` names; this batch now owns them under the packet `child_` symbols.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-56d760-1157/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the compare result, both open results, the reported length and the allocation result. Each case compares the ordered endpoint log with arguments, the whole arena, the formatter FILE table, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the compare length, the console branch, the fallback mode, the seek origin, the allocation size, the record base and the allocation null gate.

Dropped controls: none. Attempt 001 is preserved as a failure of the non-material `fallback-mode` control: the mode address was normalized to the out-of-arena sentinel, so attempt 002 logs the raw mode address instead.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the three still-unowned direct callees above. No startup or gameplay acceptance.
