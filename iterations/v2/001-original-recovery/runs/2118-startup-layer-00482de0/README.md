# Run2118: startup layer 00482de0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 99-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 12/12 material mutations detected.

One 99-byte body at `00482de0..00482e43` (automatic-index `body_bytes=99`, checked against the SHA-checked file-backed PE bytes; body hash `06d6ea13ffd25f858237c952e54e0b991308e09bca1db51cbaa1ae41c9248dd6`), the build-2099 unresolved symbol `?sink_00482de0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00482de0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in the compiled `/O2` body object. The target was unprovided: absent from `functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2087 only declares/calls it), unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run2087's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_00482de0(self, unused)`: allocates a 0xc-byte local vector and saves EBX/ESI/EDI, sets `ESI=self`, `EBX=0`, reads `EAX=[self+0x34]` (capacity) and `EDI=[self+0x48]` (saved iteration count), and clears `[self+0x48]=0`. If capacity is `<= 0` it jumps to the exit; otherwise it loads the three default cells `005bb2b4`, `005bb2b0`, `005bb2b8`, stores `{cell_b0, cell_b4, cell_b8}` into the local vector, overwrites the middle dword with the literal `0x461c3c00` (`10000.0f`), and if the saved count `EDI <= 0` skips the loop. Otherwise it loops `EDI` times calling `sink_00482ea0(self, 0x544c4644, &vector, startup_identity_matrix_005bb2d0)` (`RET 0xc`, return ignored), decrementing `EDI` until zero. The exit stores `[self+0x48]=0`, restores EDI/ESI/EBX, releases the 0xc local bytes and returns with plain RET. It writes only `[self+0x48]` and the stack local; no global is written.

## State ownership

Owner declarations are in [startup_layer_00482de0_2118_owner.hpp](startup_layer_00482de0_2118_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Unowned direct callee admission would expose (transport declaration only):
- `00482ea0` `sink_00482ea0`: 201-byte body `00482ea0..00482f69`, fastcall ECX=receiver + three stack dwords (tag, 3-dword vector pointer, 9-dword matrix pointer), RET 0xc, returns EAX = index or -1. Its body calls `00478640`, reads/copies receiver fields `+0x18..+0x48` and uses integer copies; no definition in `functions.json`, non-probe `source/recovered` or `runs/*/*.cpp`, and no canonical `porsche/` declaration. New boundary symbol with no prior spelling conflict.

Data-cell owners/conflicts (all four reused from declared data owners; fixture supplies deterministic definitions):
- `005bb2b0` `context_entry_defaults_005bb2b0` (`std::uint32_t`; admitted build resolves this spelling through `/alternatename` to Run1015 `session_player_fallback_vector_005bb2b0`, a `const float[3]` zero array in SECT3). Conflicts: Run1015/Run1459 declare `const float[3]` as `session_player_fallback_vector_005bb2b0` / `data_005bb2b0` (Run1828 aliases `data_005bb2b0` to the vector); Run1509/Run1685 spell the scalar uint32 `context_entry_defaults_005bb2b0`; Run1570 defined it as uint32 before the canonical alias. This packet reuses the Run1685 uint32 spelling; the admitted storage is the Run1015 float[3] alias and no competing storage is defined here.
- `005bb2b4` `context_entry_defaults_005bb2b4` (`std::uint32_t`; admitted SECT4 definition). Same Run1015/Run1459 float-vector conflict for the neighbouring cell.
- `005bb2b8` `context_entry_defaults_005bb2b8` (`std::uint32_t`; admitted SECT4 definition). Same Run1015/Run1459 float-vector conflict.
- `005bb2d0` `startup_identity_matrix_005bb2d0` (`const float[9]`; admitted SECT4 definition, Run1552; PE bytes are the 3x3 identity matrix). Conflict: Run1735 defines the same symbol as `const float[16]`, over-reading the following PE bytes at `005bb2f4` (ASCII string) as floats. This packet reuses the Run1552 `[9]` declaration matching the PE.
- Receiver fields `+0x34` and `+0x48` are caller-owned object memory, not data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00482de0-2118/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`b0-load-cell`, `b8-store-source`, `local-constant`, `local-pointer`, `matrix-address`, `tag-value`, `capacity-slot`, `iteration-slot`, `first-clear-slot`, `final-clear-slot`, `capacity-branch`, `call-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self, distinct data-cell values, capacities including negative/zero/positive, iteration counts including negative/zero/positive up to 5, and a logging stub for `00482ea0` that records its receiver, tag, the three local vector dwords and the identity-matrix pointer/content. Each case resets the arena, data cells and ordered log between original and C++ invocations, asserts every raw data operand and the call opcode/identity, and compares the whole arena, data cells, ordered log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all twelve material controls. No dropped controls.

## Admission

This packet provides `?sink_00482de0@porsche@@YIXPAX0@Z` and reuses declared data owners `context_entry_defaults_005bb2b0/b4/b8` and `startup_identity_matrix_005bb2d0`. It introduces one unowned boundary declaration (`00482ea0`) that admission would expose; no provider definition was created for it. No registry update, commit or push; no startup or gameplay acceptance.
