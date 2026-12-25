# Run2146: startup layer 00448010

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 253-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 12/12 material mutations detected.

One 253-byte body at `00448010..0044810c` (automatic-index `body_bytes=253`, checked against the SHA-checked file-backed PE bytes; body hash `67b93de0436fb91c259ad7f91e523b861233123702be0e772c293bfad9da8a4d`, 90 instructions, plain `ret 8` at `0044810a`), the build-2135 unresolved symbol `?callee_00448010@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::callee_00448010(void*, void*, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2115 only calls it), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 90 instructions, the body hash, ten direct-call relocations (`00535fb0`, `005345a0`, `00534480` twice, `0053d570`, `00534550` twice, `00448110`, `00533f80`, `00535ff0`) and the exit.

## Recovered behavior

The thiscall-shaped fastcall body takes ECX=`self` (the Run2115 caller passes `self+0x98`), ignores EDX, reads two stack dwords consumed by `ret 8`, and returns void. `first` is used as the base pointer of 0x34-byte records; `second` is a float-array pointer forwarded to `00448110`.

It iterates `i = 0 .. [self]-1` over 0xc-byte descriptors at `[self+4]`, each holding a 32-bit record index, an inner count, and an inner 0xc-stride record-array pointer. For each descriptor it computes `record = first + index*0x34`; calls fastcall `00535fb0` with receiver `[record+0x18]` and pointers to two stack locals; calls cdecl `005345a0(local0, 0x10)` and stores the returned pointer at `[record+0x28]`; and when `[record+0x10] != 0` it calls cdecl `00534480(record_texture)`, `0053d570([record+0x10]->0x28 texture, 0, 0)`, `00534550()`, and `00534480(record_texture)` again. It then calls `00534480([record+0x28])`; calls `00534550()`; and for each of `[descriptor+4]` inner entries calls fastcall `00448110(receiver=[descriptor+8]+j*0xc, second)`; calls `00534550()` again; releases the record's previous `[record+0x28]` texture via `00533f80`, clears `[record+0x28]`, calls fastcall `00535ff0([record+0x18])`, and advances to the next descriptor. The `VOID` result leaves EAX/ECX/EDX as last written by the final stub/call.

## State ownership

Owner declarations are in [startup_layer_00448010_2146_owner.hpp](startup_layer_00448010_2146_owner.hpp). The requested fastcall ABI matches the body and Run2115's caller declaration exactly; no caller alignment is needed. The `uint32_t` spelling of the two pointer-valued arguments is preserved to match build-2135's `?callee_00448010@porsche@@YIXPAX0II@Z`.

Reused provided callees (all defined in the admitted entry-289 library):
- `00535fb0` `callee_00535fb0(void*, void*, void*, void*)` — fastcall ECX + EDX + two stack pointers, `ret 8`, void (Run1235).
- `005345a0` `child_005345a0(void*, void*)` — cdecl two pointers, returns `void*` in EAX (Run1190).
- `00534480` `render_display_texture_bind_00534480(void*)` — canonical `porsche/render_display.hpp`, void cdecl wrapper at SECT1B over admitted `render_descriptor_bind_00534480` SECT15. **Conflicts recorded:** Run374/Run1590 declare `std::uint32_t render_descriptor_bind_00534480(void*)`; `porsche/splash_progress.hpp` declares `std::int32_t splash_progress_bind_texture_00534480(std::uint32_t)`. This body ignores the return.
- `0053d570` `splash_progress_driver_draw_0053d570(std::uint32_t, std::int32_t, std::int32_t)` — canonical `porsche/splash_progress.hpp`, cdecl three stack dwords (Run890, SECT25).
- `00534550` `window_shutdown_prepare_00534550()` — canonical `porsche/window_shutdown.hpp`, cdecl no stack args, `std::uint32_t` return (admitted SECT7). **Conflict recorded:** `porsche/splash_progress.hpp` declares void `splash_progress_driver_frame_end_00534550()`, an admitted `recovered_links` wrapper at SECT25 forwarding to `00534550`; this body ignores the return.
- `00533f80` `render_display_release_texture_00533f80(void*)` — canonical `porsche/render_display.hpp`, void cdecl wrapper at SECT5 over `render_resource_release_texture_00533f80` SECT7. **Conflicts recorded:** Run494/Run1733 declare `std::uint32_t render_resource_release_texture_00533f80(void*)`; `porsche/splash_progress.hpp` declares `void splash_progress_release_texture_00533f80(std::uint32_t)`. Return ignored.
- `00535ff0` `callee_00535ff0(void*, void*)` — fastcall ECX receiver, EDX ignored, void (Run1236, SECT3).

Unowned direct callee admission would expose:
- `00448110` `callee_00448110(void*, void*, const float*)` — 164-byte body `00448110..004481b3`, fastcall ECX=receiver, EDX ignored, one stack float-array pointer, `ret 4`, void; reads `005b23f8` and calls `0053d570`/`005400b0`. Absent from `functions.json`, non-probe `source/recovered` and `runs/*/*.cpp`; transport declaration only.

No absolute data cells are referenced; receiver fields `[self]`, `[self+4]` and the caller-owned records/objects are caller memory. No data-cell owner conflicts. No 3DNow!, no external handler jump and no mid-function entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00448010-2146/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`fb0-self-field`, `child-arg`, `texture-store-offset`, `draw-texture-offset`, `inner-increment`, `inner-stride`, `post-draw-prepare`, `post-inner-prepare`, `release-texture-offset`, `release-call-target`, `ff0-self-field`, `release-clear-field`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating object/record/descriptor placements, descriptor counts including zero, zero/nonzero `[record+0x10]` object paths, varying inner counts and inner record strides, and varied record/texture pointers. Each case resets the arena, log, counters and argument cells between original and C++ invocations and compares the whole arena, ordered stub log with normalized pointer identities and all arguments, stub call count, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All ten direct calls are raw-identity patched.

## Failed attempts and dropped controls

Attempts 001-003 are preserved. Attempt 001 failed the `descriptor-scale` mutation with an access violation because shifting the record index made the body dereference an uninitialized LCG record field; attempt 002 (unchanged config) also failed at that control, and attempt 003 failed the `branch-flip` control because flipping `je` enters the `[record+0x10]` nonzero block with a null object pointer and dereferences it. Both controls are material but not cleanly observable in this fixture without crashing, and `outer-offset` would likewise walk into uninitialized descriptor bytes; they were dropped rather than kept as false controls. Dropped draft controls: `descriptor-scale`, `branch-flip`, `outer-offset`. Attempt 004 passed both variants and all 12 retained controls.

## Admission

This packet provides `?callee_00448010@porsche@@YIXPAX0II@Z`; it reuses admitted `callee_00535fb0`, `child_005345a0`, canonical `render_display_texture_bind_00534480`, `splash_progress_driver_draw_0053d570`, `window_shutdown_prepare_00534550`, `render_display_release_texture_00533f80`, and `callee_00535ff0`, and exposes unowned direct callee `00448110` (`callee_00448110`) with transport declaration only. It records the canonical header/call return- and naming-conflicts for `00534480`, `00534550`, and `00533f80`; no data-cell conflicts. No registry update, commit or push; no startup or gameplay acceptance.
