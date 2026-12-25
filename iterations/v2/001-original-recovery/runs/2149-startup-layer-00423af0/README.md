# Run2149: startup layer 00423af0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 264-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 15/15 material mutations detected.

One 264-byte body at `00423af0..00423bf8` (automatic-index `body_bytes=264`, checked against the SHA-checked file-backed PE bytes; body hash `ddd77030f2b77917aa2fabacab3882cb1885c67c82ac19ac46cc05c03cd1144e`), the build-2135 unresolved symbol `?sink_00423af0@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::sink_00423af0(void*, void*, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs 1687/1709/1775/2139 only declare and call it), and UNDEF in the admitted a2135 libraries. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and the existing caller declarations; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_00423af0(self, unused_edx, a1, a2, a3)`: ECX is the receiver, EDX is ignored, three stack dwords are consumed by `ret 0xc`, void return. It reserves a 0x10-byte frame, saves EBX/EBP/ESI/EDI, sets `ESI=self`, and calls `tiny_copy_c_004367e0(self, unused, &local)`; the returning EAX points at `local`, which receives `self[0xc]` (in EBP) and `self[0x10]` (in ECX).

- If byte `self[0x108] != 0`, it computes `adj1 = a1 - signed_half(self[0xc])` and `adj2 = a2 - signed_half(self[0x10])`, where `signed_half(v)` is the original `cdq; sub eax,edx; sar eax,1` signed division by two truncated toward zero. Otherwise `adj1=a1` and `adj2=a2`. It stores `adj1` locally and calls `tiny_pair_b_004367c0(self, unused, adj1, adj2)` (`ret 8`, void), which writes `[self+4]=adj1` and `[self+8]=adj2`; it stores `adj2` in a local.
- It tests bit 0 of byte `data_0060c998`. When clear, it loads the float bit pattern of `a3` into ST0, sets that flag byte to `old | 1`, calls `audio_stream_ftol_005a0f98()` (cdecl, consumes live ST0 with RC=chop, returns the signed 64-bit result in EDX:EAX), and stores the low dword into `data_0060c98c`. When the bit is already set, neither the load, the flag store, nor the call occurs and the stored `data_0060c98c` value is reused.
- It restores EDI early and finishes with x87 `fild`/`fst`/`fstp` stores into receiver fields: `+0x1c=float(adj1)`, `+0x20=float(adj2)`, `+0x24=float(data_0060c98c)`, `+0x28=0x3f800000`, `+0x2c=float(a2)` (the raw second argument, not the adjusted value), `+0x30=float(adj2)`, `+0x34=float(data_0060c98c)`, `+0x38=0x3f800000`, `+0x3c=float(a2)` bit pattern, `+0x40=float(self[0x10]+adj2)`, `+0x44=float(data_0060c98c)`, `+0x48=0x3f800000`, `+0x4c=float(adj1)`, `+0x50=float(self[0x10]+adj2)` bit pattern, `+0x54=float(data_0060c98c)` and `+0x58=0x3f800000`. It then restores ESI/EBP/EBX, releases the 0x10 frame and returns.

Writes are to receiver fields, the two data cells and the `tiny_copy_c` output local; the only side effects on globals are `data_0060c998` and `data_0060c98c`.

## State ownership

Owner declarations are in [startup_layer_00423af0_2149_owner.hpp](startup_layer_00423af0_2149_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (all defined in admitted entry-289 `porsche_game_entry_bridges.lib`):
- `004367e0` `tiny_copy_c_004367e0` (Run965; fastcall ECX receiver + one `uint32_t*` out, `RET 4`, void; `SECT5 ?tiny_copy_c_004367e0@porsche@@YIXPAX0PAI@Z`).
- `004367c0` `tiny_pair_b_004367c0` (Run962; fastcall ECX receiver + two `uint32_t` args, `RET 8`, void; `SECT6 ?tiny_pair_b_004367c0@porsche@@YIXPAX0II@Z`).
- `005a0f98` `audio_stream_ftol_005a0f98` (Run522; cdecl `int64`, consumes live ST0 with RC=chop; `SECT6 ?audio_stream_ftol_005a0f98@porsche@@YA_JXZ`). **Owner-spelling conflict recorded:** other declarations use `startup_vtable_callee_005a0f98` (int64 cdecl) and `ftol_005a0f98` (int cdecl); all resolve to the one VA, and the admitted int64 `__cdecl` symbol is reused.

Unowned direct callees admission would expose: none.

Data-cell owners/conflicts:
- `0060c98c` new run-local `std::int32_t data_0060c98c` (BSS global, raw value 0; no owner in `functions.json`, canonical/run headers, runs or admitted a2135 libraries; Ghidra `DAT_0060c98c`). No prior owner conflict found; fixture definition is proof-only transport.
- `0060c998` new run-local `std::uint8_t data_0060c998` (BSS flag byte, raw value 0; no owner found; Ghidra `DAT_0060c998`). No prior owner conflict found; fixture definition is proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00423af0-2149/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`flag-load-offset`, `flag-branch`, `half-shift`, `half-subtract`, `second-half-subtract`, `pair-arg-order`, `ftol-gate`, `ftol-or-to-and`, `ftol-flag-store`, `ftol-fld-offset`, `fild-arg1-source`, `self-float-dest`, `one-constant`, `add-edi-source`, `local-load-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, varied receiver offsets, positive/negative half inputs, zero/one/high-bit flag bytes, positive/negative stored ftol cells, varied adjusted stack arguments, and finite positive/negative/fractional `a3` float bits. All seven absolute data operands and three direct calls are raw-identity patched; every case resets the arena, both data cells and log between original and C++ invocations and compares the whole arena, both globals, ordered call log with arguments and evaluated ST0/result, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts; no controls were dropped.

## Admission

This packet provides `?sink_00423af0@porsche@@YIXPAX0III@Z`, reuses `tiny_copy_c_004367e0`, `tiny_pair_b_004367c0` and `audio_stream_ftol_005a0f98`, and introduces the new data-cell declarations `data_0060c98c` and `data_0060c998` (no provider definition introduced). It reports no unowned callees and records the `005a0f98` spelling conflict. No registry update, commit or push; no startup or gameplay acceptance.
