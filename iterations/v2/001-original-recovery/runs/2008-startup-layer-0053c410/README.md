# Run2008: startup layer 0053c410

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 125-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 125-byte body at `0053c410..0053c48d` (automatic-index extent `body_bytes=125`, checked against the SHA-checked file-backed PE bytes, body hash `90274b7865936764bfe68101b00438266f95ba66f348c0cf6f8df7449dbb3844`), 34 instructions ending at the plain `ret` at `0053c48c`; three `0x90` pad bytes follow before the next indexed body at `0053c490`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no direct calls (four indirect calls through IAT cells). The requested symbol from `build-1966.log` is kept exactly as `?sink_0053c410@porsche@@YAXXZ` (`void __cdecl porsche::sink_0053c410(void)`), confirmed by `dumpbin /symbols` of both `/Od` and `/O2` body objects.

## Recovered behavior

The body takes no arguments, reads no incoming registers as inputs, builds a 0x2c-byte stack frame and returns with plain `ret`. Its observable return value in EAX is still computed and compared even though the requested declaration is `void`.

1. It sets the local dword at `[esp+4]` to `0x600000` and a 32-byte `MEMORYSTATUS` at `[esp+0xc]` with `dwLength=0x20`, then calls Kernel32 `GlobalMemoryStatus` through IAT cell `005b2140` (stdcall, one pointer argument).
2. It calls ADVAPI32 `RegOpenKeyExA` through IAT cell `005b2008` with `(hKey=0x80000006 (HKEY_DYN_DATA), lpSubKey="PerfStats\\StatData", ulOptions=0, samDesired=0xf003f, phkResult=&[esp])`.
3. If the open result is non-zero, it skips the query/close block. Otherwise it calls ADVAPI32 `RegQueryValueExA` through IAT cell `005b2014` with `(hKey=*[esp], lpValueName="VMM\\cpgLocked", lpReserved=0, lpType=0, lpData=&[esp+4], lpcbData=&[esp+8])`, where `*lpcbData` is set to 4, then calls `RegCloseKey(hKey)` through IAT cell `005b200c`.
4. Finally it returns `EAX = dword[esp+0x14] - dword[esp+4]`, i.e. `MEMORYSTATUS.dwTotalPhys` minus the query value (or the initial `0x600000` when open fails), then `add esp,0x2c; ret`.

The six absolute operands are pinned in [scope evidence](scope-evidence.json) at relocation offsets `0x01a` (`005b2140`), `0x02b` (`005bb948` string), `0x036` (`005b2008`), `0x051` (`005bb938` string), `0x060` (`005b2014`) and `0x06b` (`005b200c`).

## ABI and state ownership

Owner declarations are in [startup_layer_0053c410_2008_owner.hpp](startup_layer_0053c410_2008_owner.hpp). No canonical `porsche/` declaration exists for this VA; the requested mangling matches the body, no ABI correction is required, and there are no new caller declaration alignments.

- `005b2140` `void (__stdcall* global_memory_status_005b2140)(void*)`: Kernel32 `GlobalMemoryStatus` IAT cell; reuse Run1895's cell spelling (Run494's `render_resource_global_memory_status_005b2140` is a wrapper function, not a competing cell owner). Platform import transport, not a writable game data cell.
- `005b2008` `long (__stdcall* reg_open_005b2008)(void*, const char*, uint32, uint32, void**)`: ADVAPI32 `RegOpenKeyExA` IAT cell; reuse Run1027's spelling.
- `005b2014` `long (__stdcall* reg_query_005b2014)(void*, const char*, uint32*, uint32*, unsigned char*, uint32*)`: ADVAPI32 `RegQueryValueExA` IAT cell; reuse Run1027's spelling.
- `005b200c` `long (__stdcall* reg_close_005b200c)(void*)`: ADVAPI32 `RegCloseKey` IAT cell; reuse Run1027's spelling.
- `005bb948` `const char perfstats_statdata_path_005bb948[] = "PerfStats\\StatData"` (18 chars + NUL from PE `.rdata`); new read-only string owner, no prior owner found, no conflict.
- `005bb938` `const char vmm_cpglocked_name_005bb938[] = "VMM\\cpgLocked"` (13 chars + NUL from PE `.rdata`); new read-only string owner, no prior owner found, no conflict.

No data-cell owner conflicts recorded. No unowned direct callees; the four call sites are platform IAT imports already resolved through the shared platform cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053c410-2008/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`default-data-const`, `memory-status-length`, `open-key-constant`, `open-name-pointer`, `open-samdesired`, `open-branch-invert`, `query-name-pointer`, `query-size-slot`, `return-field-offset`, `return-source-cell`, `return-sub-op`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varying `GlobalMemoryStatus` fields (including `dwTotalPhys`), alternating `RegOpenKeyExA` success/failure (failure skips query/close), varying query value, and varied incoming EAX/ECX/EDX. The fixture supplies deterministic integer-only logging endpoints for all four IAT cells (logging marker, key, FNV hash of the exact string argument, options/samDesired, initial data/size words, fake handle and query value). The original body's six absolute operands are patched at the pinned offsets after verifying the raw expected VA. Each case resets arena and logs between original and C++ invocations and compares the whole arena, the four endpoint pointer cells, ordered call log with arguments, return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 12 material unique-anchor controls; no controls were dropped.

## Admission

No unowned callees admission would expose and no data-cell owner conflicts. The two read-only string cells are new owners; the four IAT cells reuse existing platform transport spellings. No caller declaration alignment needed. No startup or gameplay acceptance. No registry update, commit or push performed.
