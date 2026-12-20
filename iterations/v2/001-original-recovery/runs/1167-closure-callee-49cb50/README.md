# Run1167: closure callee 0049cb50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 011: 5 mutations detected.

One 3,674-byte body at `0049cb50..0049d9a9`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0049cb50`.

## Recovered behavior

`void __cdecl child_0049cb50(void* self)`. One stack argument, cleaned by the caller (`ADD ESP,0xc`); no return value.

Per-frame engine/vehicle parameter update:

- Classifies the resource record `[self+0x558]+0x2a8` against the model strings `GT1`, `GT2`, `GT3`, `935`, `959`, `928` and applies the matching block of the global 10-entry table at `005e74ac` (two integers plus one float per entry).
- Iterates the 20 part records at `self+0x768`; the word at `[part+0x26]` selects a branch (observed 8, 6, 9, 1) that updates the engine state block at `self+0x760` (turbo pressure, rpm, gear ratio, temperature) with x87 arithmetic.
- Runs a filter over `[state+0x50]` entries (offset base `0x190`), a 16-tap coefficient loop (`ecx = 0x60..0x80`) dividing by `[state+0x148]`, and the damping path selected by comparing `[self+0x558]+0x17c` with `SILSPD` and `ROLLEY`.
- Recomputes the gear count through the reciprocal magic constant `0x51eb851f`, then the final speed and rpm scalars through `audio_stream_ftol_005a0f98`, and stores `[state+0x1b0]`, `[state+0x1b4]`, `[state+0x1b8]`, `[state+0x1bc]`.

## State ownership

Registry-owned callee reused by name: `audio_stream_ftol_005a0f98` (owner `audio_stream_transform_522.cpp`, declared `std::int64_t __cdecl audio_stream_ftol_005a0f98()`; it consumes `st(0)`). Canonical declaration reused from `fe_stream.hpp`: `compare_005ae3c0`. New boundary data (no canonical name): `data_005b...` float cells and `string_005d0...` model strings.

No owner conflict for `0049cb50`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 011 receipt](../../../../../local/experiments/v2-closure-callee-49cb50-1167/011/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the model-string match, the state loop count (0..3), the resource flag, the part-record contents and every global float cell. Each case compares the ordered endpoint log with arguments, the whole arena (self record, resource, state and 20 part records), every global cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the cursor divide, the reciprocal shift, the 16-tap loop start, the state-scan start and the gear-count load.

Dropped controls: `magic-divisor` (`mov eax,0x51eb851f` -> `0x51eb851e`) was non-material for the exercised counts. Attempts 001-009 are preserved failures: 001 a MASM operand error from the generator (`fadd st,st(0), st(0)`, `fdivp st(1)`; fixed to `fadd st(0),st(0)`, `fdivp st(1),st`), 002/003 access violations from an uninitialized part-record pointer array (`self+0x768` now points at 20 arena records), 004 a malformed diagnostic string, 005 a missing `pages` declaration in proof-only transport, 006 the same pointer fault, 007-008 a snapshot taken before the original call, 008-009 the non-material `magic-divisor` control.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned `compare_005ae3c0` (canonical name, no registry owner) and the unowned global data cells. `audio_stream_ftol_005a0f98` is registry-owned. No startup or gameplay acceptance.
