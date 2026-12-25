# Run2132: startup layer 00482f70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 251-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 13/13 material mutations detected.

One 251-byte body at `00482f70..0048306a` (automatic-index `body_bytes=251`, checked against the SHA-checked file-backed PE bytes; body hash `0b5959039b69a6b1de8b0cecbab4764a4901301441160a1ea607fba6b1674211`), the build-2112 unresolved symbol `?endpoint_00482f70@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::endpoint_00482f70(void*, void*, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1477 only declares and calls it), unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run1477's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall endpoint_00482f70(self, unused_edx, a, b, c)`: ECX is the receiver `self`, EDX is ignored, the three stack dwords are consumed by `RET 0xc`, and EAX ends zero. The receiver holds an entry count at `self+0x18` and an array pointer at `self+0x40`; entries are 0x38 bytes with float x at `+0x0`, float y at `+0x4`, float z at `+0x8`, id at `+0x30`, and byte flag at `+0x34`.

- **First loop** over `count` entries (`count == 0` skips straight to the second gate): for entries with nonzero byte `[entry+0x34]`, if `y > frame_limit_005b47d8` (8000.0f, evaluated twice with x87 `fcomp` and `test ah,0x41`), subtract `frame_step_005b2764` (10000.0f) from `y`. It then reloads `y` after the optional subtraction and, when `y <= frame_limit_005b47d8` (or unordered; `test ah,0x41; je` skips when strictly greater), adds `frame_step_005b2764` to x.
- **Second loop** (only when `count != 0`, saving EBX/EBP): `b` is the second stack arg (a pointer to a record with float x at `+0`, float z at `+8`); `a` is the first stack arg; the third stack arg `c` is unused. For each entry, it checks x equals `b[0]` (`fcomp [ebx]` + `test ah,0x40`), z equals `b[8]`, `[entry+0x30] == a`, nonzero flag `[entry+0x34]`, and then the same duplicated `y > 8000` comparison; on a strict greater result it subtracts `frame_step_005b2764` from `y`.
- Both loops reload the count and array pointer from `self`; both exits restore nonvolatile registers, set `EAX=0`, and return with `RET 0xc`. No globals are written and there are no direct calls.

## State ownership

Owner declarations are in [startup_layer_00482f70_2132_owner.hpp](startup_layer_00482f70_2132_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Data-cell owners/conflicts:
- `005b47d8` reused `frame_limit_005b47d8` (`const float` 8000.0f, raw PE `0x45fa0000`; Run295/Run300 canonical owner; admitted a2112 bridge SECT3 definition). No conflicting C++ owner found.
- `005b2764` reused `frame_step_005b2764` (`const float` 10000.0f, raw PE `0x461c4000`; Run1954 canonical owner; admitted a2112 bridge SECT4 definition). **Owner conflict recorded:** admitted a2112 bridge also defines `transform_zero_reciprocal_005b2764` (`const float`, Run1128, SECT3); Run1286/Run1570/Run1855 alias `session_cell_005b2764` to this cell; Ghidra labels it `DAT_005b2764`. The canonical `frame_step` spelling is reused; no competing storage is defined here.

No direct callees; admission would expose no unowned callees. Receiver fields, entry array and the `b` record are caller-owned memory; no other data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00482f70-2132/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`first-loop-stride`, `first-loop-bound`, `second-loop-stride`, `x-add-sign`, `second-x-compare`, `second-z-compare`, `second-id-compare`, `second-flag-byte`, `x87-third-compare`, `arg-a-slot`, `early-exit-return`, `early-count-test`, `first-flag-byte`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, counts 0..4, rotating receiver/base/alternate-base/match-record offsets, y values below/equal/just-above/above the 8000 and 10000 thresholds, matched and unmatched second-loop entries, and disabled entries. Every one of the eight absolute float-cell operands is raw-identity patched; the two const cells are checked unchanged. Each case resets the arena and log between original and C++ invocations and compares the whole arena, data cells, ordered call log (empty), return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: both variants passed but `second-flag-byte` (`mov al,[edx+0x34]` -> `[edx+0x35]`) was not detected because the random arena byte at `+0x35` was nonzero in every matched scenario. The fixture now explicitly zeroes bytes `+0x35..+0x37`, and attempt 002 passed all 13 controls.
- One candidate control (`first-ysub-offset`) was discarded before the config because its anchor occurred twice (first and second loop bodies); no control was dropped after attempt 001.

## Admission

This packet provides `?endpoint_00482f70@porsche@@YIXPAX0III@Z`, reuses `frame_limit_005b47d8` and `frame_step_005b2764`, exposes no unowned callees and introduces no new data owner. The `005b2764` frame_step/transform_zero_reciprocal owner conflict is recorded for admission. No registry update, commit or push; no startup or gameplay acceptance.
