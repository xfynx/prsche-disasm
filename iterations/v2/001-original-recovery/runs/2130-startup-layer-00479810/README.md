# Run2130: startup layer 00479810

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 235-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 13/13 material mutations detected.

One 235-byte body at `00479810..004798fa` (automatic-index `body_bytes=235`, checked against the SHA-checked file-backed PE bytes; body hash `1bacb2872c556488796dd9e70fec4344987702bba4a4eae5821b71dfe42c9832`, 97 instructions), the build-2112 unresolved symbol `?sink_00479810@porsche@@YIXPAX0II0I@Z` (`void __fastcall porsche::sink_00479810(void*, void*, unsigned int, unsigned int, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in the compiled `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1800 only declares and calls it), unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run1800's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_00479810(self, unused_edx, a, b, out, flag)`: ECX is the receiver `self`, EDX is ignored, and the four stack dwords are cleaned by `RET 0x10`. The body first tests `([b+8] >> 28) < [self+0x34]` into `bl`; when byte `[b]` has bit 0 set it counts the nonzero dwords among `b+0x10..b+0x1c` into `edx`. If `bl != 0 && edx == 4`, it loops over those four dwords and recursively calls itself four times with `(self, unused, a, word, out, flag)`, using the receiver saved in its frame; the recursive loop ends at the shared epilogue without itself touching `*out` except through the children.

Otherwise it loads only the low byte of `flag`: when zero it calls `callee_0047c3a0(b, unused, a, &local)` (returns a pointer to three dwords copied to locals), then `callee_0047c2c0(b, unused, a, &local, &local)` with three stack arguments, then computes the row pointer `[self+0x30] + (*out) * 0x50` and calls `session_world_row_reset_00478d90(row, unused, ptr, ptr, ptr, b)` (four stack args). It then loads `EAX=[out]`, increments it, stores `EAX` back to `[out]`, and returns that new count in EAX through `RET 0x10`. When `flag`'s low byte is nonzero, or the `bl`/`edx` gate fails, it skips the calls and goes directly to the `*out` increment. All memory is caller-owned object/record/count storage; no absolute data cells are accessed.

## State ownership

Owner declarations are in [startup_layer_00479810_2130_owner.hpp](startup_layer_00479810_2130_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callee:
- `00478d90` `session_world_row_reset_00478d90` (Run872; fastcall ECX row + four stack dwords, `RET 0x10`, void), also reused by Run1800.

Unowned direct callees admission would expose (transport declaration only; no provider definition was created):
- `0047c3a0` `callee_0047c3a0`: 232-byte body `0047c3a0..0047c488`, fastcall ECX receiver + two stack args, `RET 8`, returns a pointer in EAX. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted a2112 libraries; no canonical `porsche/` declaration.
- `0047c2c0` `callee_0047c2c0`: 211-byte body `0047c2c0..0047c392`, fastcall ECX receiver + three stack args, `RET 0xc`, void. Same unprovided status.

Data-cell ownership: no absolute data cells. Receiver fields `[self+0x30]`, `[self+0x34]`, record bytes/dwords, the `out` dword and the row buffer are caller-owned memory; no data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00479810-2130/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`nibble-shift`, `bl-flag`, `record-bit`, `count-four`, `count-compare`, `recursive-flag-push`, `row-multiplier`, `row-base-offset`, `out-increment`, `flag-slot`, `flag-branch`, `callee-a-arg`, `store-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating self/record/child/count/row offsets, recursive/non-recursive gate classes, low-byte-zero and low-byte-nonzero flags (including nonzero high bytes), and deterministic logging stubs for `0047c3a0`, `0047c2c0` and `00478d90`. The fixture patches every raw `0xe8` call with identity checks (including the self-call to the executable copy of the body), resets the arena and log between original and C++ invocations, and compares the whole arena, ordered call log with arguments, return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: both native variants passed but `nibble-shift` was not material with the initial threshold/nibble choices. Scenarios were adjusted so main records with high nibble 8/12 and threshold 5 make the `shr 0x1c` vs `shr 0x1d` gate materially change the branch; the control was kept.
- Attempt 002 preserved: main variants and all prior controls passed, but `stack-unwind` (`ret 0x10` -> `ret 0x0c` on the epilogue) corrupted the caller stack and exited 11 (fault) rather than 10 (divergence). That control was dropped and replaced by the material `store-offset` control; attempt 003 passed 13/13.

## Admission

This packet provides `?sink_00479810@porsche@@YIXPAX0II0I@Z` and reuses `session_world_row_reset_00478d90`. It introduces two unowned boundary declarations (`0047c3a0` `callee_0047c3a0` and `0047c2c0` `callee_0047c2c0`) that admission would expose; no provider definitions were created for them and no data-cell owners were introduced. No registry update, commit or push; no startup or gameplay acceptance.
