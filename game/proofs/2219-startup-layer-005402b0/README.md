# Run2219: startup layer 005402b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 71-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 23/23 material mutations detected (attempt 001 also passed; see Failed attempts).

One 71-byte body at `005402b0..005402f6` (automatic-index `body_bytes=71`, checked against the SHA-checked file-backed PE bytes; body hash `e543a91846cf70f8e6dad3f1bfc0e2d6e6ea9b72579e20dc38e603f5cf0e403a`, 27 instructions, exact raw bytes `8b44240833c9568b7424088a088bd18b4c24100fafd1c1fa08881633d28a50010fafd1c1fa0888560133d28a50020fafd1c1fa0888560233d28a50030fafd1c1fa088856035ec3`, plain `ret` at `005402f6`), the cdecl symbol `?callee_005402b0@porsche@@YAXPAEPBEH@Z` (`void __cdecl porsche::callee_005402b0(unsigned char*, unsigned char const*, int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol. No direct calls, no absolute data operands, no x87 instructions, no global state, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 27 instructions, the body hash and empty relocation list.

## Recovered behavior

`void __cdecl callee_005402b0(std::uint8_t* dst, const std::uint8_t* src, std::int32_t factor)`: caller-cleaned three-dword cdecl arguments, plain RET, void result.

- Loads EAX=`src` from `[esp+8]`, clears ECX, saves ESI, loads ESI=`dst` from `[esp+8]` after the push (entry `[esp+4]`), then loads ECX=`factor` from `[esp+0x10]` after the push (entry `[esp+0xc]`).
- Byte 0: `cl=src[0]` (ECX was zero so EDX=zero-extended byte), `imul edx,ecx; sar edx,8; dst[0]=(uint8)dl`.
- Bytes 1..3: for each `k`, `xor edx,edx; dl=src[k]; imul edx,ecx; sar edx,8; dst[k]=(uint8)dl`.
- Restores ESI and returns; EAX ends as `src`, ECX as `factor`, EDX as the final shifted byte product.

All writes are the four destination bytes; no global reads or writes.

## State ownership

Owner declarations and conflicts are in [startup_layer_005402b0_2219_owner.hpp](startup_layer_005402b0_2219_owner.hpp). No data cells or data-cell owner conflicts.

**Unowned direct callee of Run2191:** absent from `source/recovered/functions.json`, no non-probe definition in `source/recovered` or `runs/*/*.cpp`; Run2191 `startup_layer_005400b0_2191_owner.hpp` only declares and fixtures-stubs it (and its 256-iteration scaled path calls this cdecl endpoint with `(local+0x30+4*i, [0069ebb4]+4*i, arg4)`). Ghidra's inferred `__stdcall` is disproved by the plain `ret` and Run2191's `add esp,0xc` caller cleanup. This packet provides the original cdecl body; no competing ABI owner conflict and no other conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-005402b0-2219/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 23/23 mutations detected** (`src-load-offset`, `dst-load-offset`, `factor-zero`, `factor-source`, `byte0-source-offset`, `byte0-mul-to-add`, `byte0-shift-count`, `byte0-store-offset`, `byte0-store-skip`, `byte1-source-offset`, `byte1-mul-to-sub`, `byte1-no-xor`, `byte1-shift-count`, `byte1-store-offset`, `byte2-source-offset`, `byte2-shift-count`, `byte2-store-offset`, `byte3-source-offset`, `byte3-mul-to-xor`, `byte3-shift-count`, `byte3-store-offset`, `nonvolatile-pop`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating unaligned source and destination placements, explicit multi-byte source/destination sentinel patterns, and 20 signed factor bit patterns including 0, 1, 0x80, 0x100, 0xff, 0x7fffffff, 0x80000000, negative and multi-byte values. Original bytes are patched verbatim into executable memory (no relocations); the fixture resets arena/log between original and C++ invocations and compares the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both `/Od` and `/O2` variants and all 23 controls. A comment-only correction to the inclusive body end-byte in the owner header (`005402f6`) changed a pinned header hash, so attempt 002 repeated the proof against the corrected corpus and passed both variants and all 23 controls. Attempt 001 remains immutable; no failed attempts and no dropped controls.

## Admission

This packet provides `?callee_005402b0@porsche@@YAXPAEPBEH@Z`; it has no data cells or ABI conflicts. No registry update, commit or push; no startup or gameplay acceptance.
