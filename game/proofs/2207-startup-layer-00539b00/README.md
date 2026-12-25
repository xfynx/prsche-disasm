# Run2207: corrected fastcall transform attach 00539b00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins the 45-byte original body; [fixture](native-fixture.cpp.in)
contains proof-only transport. Attempt 001: 10 mutations detected.

The body is `00539b00..00539b2d`, canonical unresolved symbol
`?sink_00539b00@porsche@@YIXPAX00@Z`
(`void __fastcall porsche::sink_00539b00(void*, void*, void*)`). [Scope evidence](scope-evidence.json)
pins the raw bytes, single call relocation and complete instruction list.

## Recovered behavior

Verified original ABI: **fastcall/thiscall-shaped, not cdecl two-stack-arg**.
ECX = destination transform receiver, EDX ignored, one stack pointer source
matrix at `[esp+4]`, `RET 4`, void used-result.
The body allocates a 64-byte temporary at `[esp]` (`sub esp,0x40`), pushes
cdecl arguments `(source, destination, temporary)` and calls `005398b0`, then
copies 16 dwords (64 bytes) from the temporary to the destination with
`rep movsd`. EAX after the call retains the multiply return value (the
destination pointer); ECX ends 0; ESI/EDI are saved/restored.

## ABI and callers (coordinator finding verified)

- `00467180` (Run2083, call at 0046720b) places the source matrix pointer on
  the stack before the preceding `00539f40` call, sets ECX to the returned
  destination, and calls `sink_00539b00` with no post-call `add esp`; the
  callee `RET 4` consumes the source pointer.
- `0043c830` callers (0043c93d/0043c982/0043ca4d/0043caf2): `lea ecx,
  [ebp-0x90]; push ecx; mov ecx,ebx; call 00539f40; mov ecx,eax; call
  00539b00`; same ECX destination / one stack source shape.
- `004670ba` (00467030), `00467ae9` (004677e0), `004d380d`/`004d391a`
  (004d3420), and the remaining of the 20 callers in `calls.jsonl` use ECX
  destination + one stack source and no caller cleanup. Ghidra's `__thiscall FUN_00539b00(undefined4*,undefined4)`
  also matches `thiscall` = ECX receiver + stack arg + `RET 4`.
- Therefore the coordinator's finding is confirmed: the unresolved canonical
  symbol must be provided as the fastcall packet; the existing cdecl providers
  are wrong-ABI legacy models, not evidence that the body is cdecl.

## State ownership and owner conflicts

- Reused provided direct callee: `005398b0` is owned by Run506
  (`runs/506-render-matrix-config/render_matrix_506.cpp`) as
  `render_matrix_multiply_005398b0(const void*, const void*, void*)`, exact
  symbol `?render_matrix_multiply_005398b0@porsche@@YAPBXPBX0PAX@Z`. Dumpbin
  confirms the admitted `porsche_game_entry_bridges.lib` defines it (SECTB).
  The wrapper calls it as `multiply(source, destination, temporary)` and
  ignores the return until final EAX. Admission exposes no new unowned callee.
- Data cells: none (64-byte temporary is stack-local; source/destination are
  caller-owned pointers). No data owner conflict.
- **Recorded prior owner conflicts at VA 00539b00 (left untouched; not
  deleted/modified):**
  - Run506 `render_matrix_506.cpp`, admitted in `porsche_game_entry_bridges`,
    defines two **cdecl** wrappers at the same VA:
    - `?render_matrix_attach_00539b00@porsche@@YAPAXPAXPBX@Z`
      (`void* __cdecl(void*, void const*)`)
    - `?render_display_transform_attach_00539b00@porsche@@YAXPAX0@Z`
      (`void __cdecl(void*, void*)`)
    Both model two stack arguments with caller cleanup, unlike the real body
    (ECX destination + one stack source + `RET 4`). Run506's raw-body fixture
    used its member/raw adapter and compared facades, so it did not establish
    the original call ABI. They remain wrong-ABI legacy wrappers.
  - Run484 `render_display_484.hpp`, Run496 `render_display_496.hpp` and
    `source/include/porsche/render_display.hpp` declare
    `render_display_transform_attach_00539b00` as `void __cdecl(void*,void*)`;
    `render_display_496.cpp` calls that cdecl model.
  - `application_context_core_candidate.hpp` has a candidate-only cdecl
    `application_core_effect_00539b00(ApplicationCoreCallState&)` spelling
    noting "Original RET cleanup 4 bytes"; its source is not admitted.
  - `source/recovered/functions.json` still maps entry_va `00539b00` to the
    Run506 source with status `native-differential-verified`; this is stale
    with respect to the ABI conflict and should be canonicalized by the
    coordinator. No registry file was edited here.

## Dumpbin symbols

`dumpbin /symbols` on both `od-0.obj` and `o2-0.obj`:

```text
00A 00000000 SECT3  notype () External | ?sink_00539b00@porsche@@YIXPAX00@Z
    (void __fastcall porsche::sink_00539b00(void *,void *,void *))
009 00000000 UNDEF  notype () External | ?render_matrix_multiply_005398b0@porsche@@YAPBXPBX0PAX@Z
    (void const * __cdecl porsche::render_matrix_multiply_005398b0(void const *,void const *,void *))
```

No absolute data cells or other undefined externs are referenced by the object.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../local/experiments/v2-layer-00539b00-2207/001/receipt.json):
**80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**.

The fixture patches the single call opcode at offset `0x12` (raw target
005398b0) to a logging cdecl stub with deterministic asymmetric 64-byte output
returned in EAX as `right` (destination). It fills a non-periodic 32 KiB arena
with distinct source/destination regions including exact and partial overlap
layouts, then runs 4 x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` x 20
scenarios. Each comparison covers the ordered stub log with argument offsets,
whole arena (including the full 64-byte copy), EAX/ECX/EDX, x87 control/status/
top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations detected (all material, no controls dropped): `copy-count`,
`copy-source-shift`, `copy-byte-width`, `source-load-offset`,
`multiply-left-arg`, `multiply-right-arg`, `receiver-destination`,
`ret-cleanup`, `restore-edi`, `restore-esi`.

Dropped controls: none.

## Integration

Ready source/headers: `game/proofs/2207-startup-layer-00539b00/startup_layer_00539b00_2207.cpp`,
`startup_layer_00539b00_2207.hpp`, `startup_layer_00539b00_2207_owner.hpp`.
The packet supplies only the correctly-ABI'd `?sink_00539b00@porsche@@YIXPAX00@Z`
owner; existing Run484/Run496/Run506 cdecl archive/build providers were not
modified. Admitting it closes the canonical unresolved caller name and adds no
new unresolved callee/data names; coordinator must resolve the one-VA
multiple-owner conflict in the registry/manifest.
