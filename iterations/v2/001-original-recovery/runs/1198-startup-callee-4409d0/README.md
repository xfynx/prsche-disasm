# Run1198: startup branch callee 004409d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 5 mutations detected.

One 1685-byte body at `004409d0..00441064` (464 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, 35 call relocations and 3 data relocations. The registry had no owner for `004409d0`.

## Recovered behavior

`void* __fastcall child_004409d0(void* self, void* unused_edx, void* arg)`; the receiver arrives in `ECX`, one argument on the stack, `RET 4`, and `EAX` returns `self`. The assigned frontier signature was `void __cdecl child_004409d0()`; the body fixes the thiscall shape.

It constructs the object at `self`:

1. Zeroes `self+0x00..0x4c` (sixteen dwords in four groups).
2. Allocates 12 bytes through `0059ef90`. On success it initializes the block through `00505810(stack buffer)` and stores it at `self+0x54`; otherwise stores null.
3. Allocates 12 bytes again. On success it builds a stage table with `0044d0b0(owner = [[00628130]+0x74], capacity = 2)` and stores it at `self+0x50`; otherwise stores null.
4. Stores `arg` at `self+0x5c` and clears `self+0x58`.
5. Formats a name from `005cdaec` and `[0065b2b8]` (+`arg`) with `005a0fbf`. When `[0065b928]` is zero it loads that name through `0044d270` and parses it with `005239b0`/`00523e20(... 005cdad8)`.
6. Formats `005cdae0`, then when `[0065b928]` is still zero, `005239b0` is true and `00523e20(0, "header")` is non-negative, it builds four 4x4 matrices through repeated `00523ad0`/`00523bc0` calls, storing them at `self+0x10/0x20/0x30/0x40`. The count returned by the first `00523ad0` drives a resize of the `{begin,end,capacity}` vector at `self+0x54` (records of 0x48 bytes, allocated through `004211d0`, constructed through `00441440` and `004237d0`).
7. Iterates the records: formats each with `005a0fbf`, gates on `00523e20`, and for accepted entries calls `00523ad0` eight times and `00523b20` twice, copying a 0x48-byte stack record into the vector (or growing it through `00441260`) and advancing its end pointer.
8. Sets `self+0x58` to the vector begin (or null when empty), destroys two stack string objects with `00523aa0` and returns `self`.

## State ownership

No shared-header declaration exists for this VA. Reused names and ABIs from shared headers: `startup_network_allocate_0059ef90` (`application_alloc.hpp`/`startup_services.hpp`), `context_empty_range_00505810` (`context_services.hpp`), `formatter_005a0fbf` (variadic like `splash_progress_format_005a0fbf` in `splash_progress.hpp`), `application_context_member_storage_004211d0` and `application_context_clear_004237d0` (`application_context_base.hpp`).

New boundary declarations (no registry owner yet): `scene_stage_table_ctor_0044d0b0`, `scene_stage_table_load_0044d270`, `child_005239b0`, `child_00523e20`, `child_00523ad0` (provider fastcall: ECX self, unused EDX, two callee-cleaned stack arguments, RET 8), `callee_00523bc0`, `callee_00441440`, `callee_00523b20`, `callee_00441260` and `child_00523aa0`. Calling conventions come from the call-site stack balance: `0044d0b0`/`0044d270`/`005239b0`/`00523ad0`/`00523bc0`/`00523b20`/`00441260`/`00523aa0` clean their arguments (`ECX` receiver), `0059ef90`/`005a0fbf`/`00523e20`/`004211d0`/`00441440`/`004237d0` leave them to the caller.

Run-local data cells (no shared owner): `00628130` (also `render_display_00628130` in Run1052 and `application_core_address_00628130` in Run177), `0065b928` (`data_0065b928`, Run1140) and `0065b2b8` (no prior name). The ~20 string constants pushed as format arguments are left as literal addresses: the body never dereferences them, so both the original and the translation push the same constants.

## Owner conflicts

- Run1147 already declares this address run-locally as `void* __fastcall callee_004409d0(void* self, void* unused_edx, void* arg)`; this packet uses the assigned `child_004409d0` name with the same ABI. `prototypes.h` (Run179) has `undefined4* __thiscall FUN_004409d0(undefined4*, undefined4)` - the same register shape with a different parameter split. Admission must pick one declaration.
- The callees carry several competing run-local names: `00523e20` is `child_00523e20` (Run1152, reconciled in Run1140); `00523ad0` is `child_00523ad0` (Run1171, reconciled here and in Run1140); `00523aa0` is `child_00523aa0` (Run1189, reconciled in Run1140); `0059ef90` is `startup_network_allocate_0059ef90`, `render_display_allocate_0059ef90` or `render_allocate_0059ef90`; `005a0fbf` has a dozen names; `004211d0` is `application_context_member_storage_004211d0` or `scene_slot_object_004211d0`; `004237d0` is `application_context_clear_004237d0`, `game_setup_movie_delta_004237d0` or `application_core_effect_004237d0`.
- None of the fifteen callees or three data cells has a `functions.json` owner, even where a proved packet exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-4409d0-1198/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`arg-store`, `vector-count-gate`, `record-stride`, `output-word`, `vector-begin`). Four x87 control words cross 20 scenarios that vary the gate cells, the boolean and integer stub results, the record count (0, 2, 3) and the vector state. The self object, the display object, the vector block and the bump arena are rebuilt deterministically and the whole arena plus the three data cells are compared. Each case compares the ordered stub log with arguments, all globals, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 passed; attempt 002 re-passed after the `00523ad0` declaration was reconciled with Run1171 (naked cdecl thunk preserving RET 8); attempt 003 re-passed after the declaration was aligned with the provider's fastcall ABI (naked fastcall thunk preserving RET 8, patch targets retyped). No controls were dropped.

Admission would expose the fifteen unowned direct callees above and their transitive closures. No startup or gameplay acceptance.
