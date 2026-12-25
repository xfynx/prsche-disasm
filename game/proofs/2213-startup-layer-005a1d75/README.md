# Run2213: startup layer 005a1d75

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 154-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 19/19 material mutations detected.

One 154-byte body at `005a1d75..005a1e0e` (automatic-index `body_bytes=154`, checked against the SHA-checked file-backed PE bytes; body hash `91c2024a46af724cf6ecc339fe94b0b8f56543f42d00c0de7e59a738fca17e38`, 69 instructions, plain `ret` exit at `005a1e0e`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects: `?sink_005a1d75@porsche@@YAPAXPAXPBXI@Z` (`void* __cdecl porsche::sink_005a1d75(void*, void const*, unsigned int)`), matching build-game-2193.log line 157. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, unresolved in `build-game-2193.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 69 instructions, the body hash, three direct-call relocations (`005a28a0` at `0x1a`, `005a4ba4` at `0x27`, `005a4c05` at `0x8e`), two absolute data operands (`006c02fc` at `0x05`, `006c0401` at `0x3f`) and the single exit.

## Recovered behavior

`void* __cdecl sink_005a1d75(void* dst, void const* src, unsigned int count)`: reads three stack dwords at `[ebp+8]`, `[ebp+0xc]`, `[ebp+0x10]` and returns `dst` in EAX (it saves `edi=dst` back to `[ebp+8]` before either path). Plain `ret`, all eight direct callers clean `add esp,0xc`.

- If `multibyte_codepage_006c02fc == 0`: pushes `count`, `src`, `dst` and calls `formatter_error_copy_n_005a28a0(dst, src, count)`, cleans `add esp,0xc`, then returns the callee's EAX (`dst`).
- Otherwise: saves `esi`, pushes `0x19` and calls `exit_registry_lock_api_005a4ba4(0x19)`, cleans with `pop ecx`. With `edx=count`, `ecx=src`, `edi=dst`:
  - While `edx > 0`: reads `al=*ecx`, decrements `edx`, stores `al` at `[edi]`, and tests bit 4 of `multibyte_char_type_006c0400[al+1]` (instruction operand `[esi+006c0401]`).
  - If the flag is clear, advances `ecx`/`edi`; stops on NUL, otherwise continues while `edx != 0`.
  - If the flag is set (multibyte lead byte), advances `ecx`/`edi` once; if no input remains, writes zero to `[edi-1]`; else reads/decrements the trailing byte, stores it at `[edi]`, advances both pointers, stops on NUL by writing zero to `[edi-2]` (the lead byte), otherwise continues the loop.
  - After the loop, if bytes remain (`eax=edx != 0`), zero-fills the remaining count bytes at `edi` using `rep stosd` (whole dwords) then `rep stosb` (0-3 bytes), with `eax=0`.
  - Pushes `0x19`, calls `exit_registry_unlock_api_005a4c05(0x19)`, cleans with `pop ecx`, loads EAX=`[ebp+8]` (`dst`), pops `esi`, then the shared epilogue pops `edi`/`ebp` and returns `dst`.

## State ownership

Owner declarations are in [startup_layer_005a1d75_2213_owner.hpp](startup_layer_005a1d75_2213_owner.hpp).

Reused canonical declarations (defined by the admitted build):
- `005a28a0` `formatter_error_copy_n_005a28a0` (`char* __cdecl(char*, const char*, std::uint32_t)`, symbol `?formatter_error_copy_n_005a28a0@porsche@@YAPADPADPBDI@Z`, `porsche/formatter_bootstrap.hpp`; registry owner `source/recovered/Porsche.exe/formatter_strings.cpp`, verification `runs/169-vtable-output-integration/formatter-strings/verification.json`). **Recorded name conflict:** auto-index/Ghidra name the same 254-byte body `_strncpy`; the admitted canonical spelling is reused.
- `005a4ba4` `exit_registry_lock_api_005a4ba4` (`void __cdecl(std::uint32_t)`, symbol `?exit_registry_lock_api_005a4ba4@porsche@@YAXI@Z`, `porsche/exit_registry.hpp`; registry owner `source/recovered/Porsche.exe/formatter_crt_runtime.cpp`, verification `runs/169-vtable-output-integration/formatter-crt-runtime/verification.json`).
- `005a4c05` `exit_registry_unlock_api_005a4c05` (`void __cdecl(std::uint32_t)`, symbol `?exit_registry_unlock_api_005a4c05@porsche@@YAXI@Z`, same header/owner/verification). Proof-only probe copies in `source/recovered/*_probe.cpp` are not production owners. The body calls both with lock id `0x19`.

New data cells (no prior C++ owner found in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp/hpp` or admitted `porsche/` headers; both are non-file-backed BSS):
- `006c02fc` `multibyte_codepage_006c02fc` (`std::uint32_t`, symbol `?multibyte_codepage_006c02fc@porsche@@3IA`): 32-bit multibyte/codepage flag read by this body and written/read by `005a6895`/`005a6ae8` (`DAT_006c02fc`). No owner conflict.
- `006c0400` `multibyte_char_type_006c0400[260]` (`std::uint8_t`, symbol `?multibyte_char_type_006c0400@porsche@@3PAEA`): byte classification table; this body tests bit 4 of byte `value+1` (operand cell `006c0401`, Ghidra `DAT_006c0400+1`); `005a6895`/`005a6ae8` set flag bits `0x04`/`0x08`/`0x10`/`0x20` in the same table. **Width conflict recorded:** Ghidra labels only a 4-byte `DAT_006c0400`, while the indexed consumers require at least `0x00..0x100` bytes; declared as a 260-byte table.

**Owner conflicts:** target `005a1d75` is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp`. Callers (0042926c, 004296bc, 0042ad3f, 0042c34e, 0042c3a4, 00431d90, 00433e3d, 004fb0e0) all pass three stack dwords and clean `0xc`; Run1727 already declares the same signature. The requested cdecl ABI matches the body; no ABI correction.

**Unowned callees/data exposed on admission:** none (all three direct callees have canonical owners; the two new cells are new loader/data declarations).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-005a1d75-2213/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`branch-flag`, `strncpy-count`, `strncpy-src`, `strncpy-dst`, `lock-id`, `lock-skip`, `unlock-id`, `unlock-skip`, `lead-bit`, `dst-axis`, `first-store-offset`, `trail-store-offset`, `lead-zero-single`, `lead-zero-pair`, `fill-skip`, `fill-count-dec`, `fill-mask`, `return-dst`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena fill, both codepage-flag branches, multibyte lead bytes (`0x81..0x84`) including single remaining byte, NUL trailing byte and nonzero trailing byte, NUL-terminated and non-terminated copies, zero-fill dword/byte tail lengths 1, 3, 5, 6, 9, count 0, and rotated unaligned dst/src offsets. Both absolute data operands and all three call sites are raw-identity checked and patched; endpoint stubs log normalized pointers/args and lock depth. Each case resets arena, codepage flag, 260-byte table, lock depth and log between original and C++ invocations and compares the whole arena, codepage cell, lock depth, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 19 material mutations. No controls were dropped.

## Admission

This packet provides `?sink_005a1d75@porsche@@YAPAXPAXPBXI@Z`, reuses canonical `formatter_error_copy_n_005a28a0`, `exit_registry_lock_api_005a4ba4` and `exit_registry_unlock_api_005a4c05`, and introduces two new data cells (`006c02fc`, `006c0400`). No unowned callees are exposed. No registry update, production build edit, commit or push; no startup or gameplay acceptance.
