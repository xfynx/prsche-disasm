# Run1008: session helper third child `0040bfe0`

Frozen standalone packet. [Production source](session_tick_second_1008.cpp), [header](session_tick_second_1008.hpp), [scope evidence](scope-evidence.json), [ownership check](ownership-check.json), [native config](native-config.json), [fixture](native-fixture.cpp.in), [validation](validation.json).

## Scope and original evidence

Worker owns this run and `local/experiments/v2-session-tick-second-1008` only. No shared source, registry, build, active-plan or original-game files were edited; coordinator owns acceptance and publication. Concurrent work was preserved.

Query: original binary index -> Run1005 helper tick `0040ca20`, third direct call at `0040ca39` -> indexed `0040bfe0`. Another indexed call is at `0049922d`. The automatic function record at line 145 agrees with the complete original body: `0040bfe0..0040ca1d`, **2,622 bytes / 782 instructions**, two RET exits (`0040ca07`, `0040ca1d`). Original Porsche.exe SHA256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`; body SHA256 `d2b827f80f2c5def7bf3b5260fa88b194ad593b14dfea8136392dda2bd959be6`. Evidence records every instruction, all branch targets, direct callees, canonical data mappings and the exact automatic index row.

ABI: `void __cdecl porsche::session_helper_tick_child_0040bfe0(void*)`, one player pointer on the stack, caller cleanup, RET. Exact symbol `?session_helper_tick_child_0040bfe0@porsche@@YAXPAX@Z`, matching Run1005. Complete original instruction order is retained in MSVC x86 C++ including signed byte tests, x87 extended intermediates and FISTP operations using the incoming control word. No inferred repair or approximation.

## Original behavior

The body computes throttle/brake bytes at player `+0xd9c/+0xd9d` from gear-indexed vehicle factors, speed and target speed, capping at 254. It retains the timed RNG state update and gear/control writes. It computes a look-ahead distance using road coefficients, samples four clamped road indices, and averages their target position. Up to two players ahead in the original order table can adjust that target using the original projection/collision branches.

Mode `+0xb50 == 2` forces braking; mode 3 computes its own signed road displacement and target, with original directional bounds. The resulting target displacement is normalized and projected against player `+0x364`, scaled by 256, rounded under the original x87 control word and clamped to signed `[-126,126]` at `+0xda0`. The body retains signed throttle halving, low-speed/stuck counter handling and `+0xd8b` request transitions. Unknown surrounding player/road bytes remain untouched.

## Canonical dependencies and storage

Eleven direct targets, no opaque runtime substitutes:

- `audio_stream_ftol_005a0f98` (Run522), `track_segment_advance_004817d0` (Run1011 full-EAX ABI), and `session_read_pair_00403450` (Run1009).
- Run1009 `vec3_scale_batch_00532360`, `vec3_sub_batch_00532330`, `vec3_add_batch_00532300`, `vec3_normalize_scale_00532970`.
- Existing `vec3_normalize_005328d0`, `vec3_cross_00532880` (Run913), `vec3_dot_00532910` (Run849), `vec3_length_00532b20` (Run671).

Original callsites consume **all EAX** after `004817d0`. The previous int16 declaration did not express that contract. This packet declares the coordinator's Run1011 `int32_t __fastcall` provider, preserving ECX and three stack arguments. The proof endpoint is ordinary int32 fastcall; there is no production or fixture AX/EAX workaround.

Reused canonical owners: road root Run664; startup words; session RNG Run851; active count Run853; order table Run861; existing scalars Runs221/382/468/486-or512/504/530/916/920/995. The direction word uses **the actual application arena +0x48**, not the storage of the C++ reference alias. No duplicate state or aliases are introduced.

New owners are only eleven readonly float cells `session_tick_scalar_<VA>` at `005b2404`, `005b241c`, `005b2460`, `005b2470`, `005b25e4`, `005b263c`, `005b2698`, `005b269c`, `005b26a0`, `005b26a4`, `005b26ac`; loader-zero mutable float `session_tick_divisor_005e6e34`; and loader-zero pointer `session_tick_pair_reader_005e671c`. Run1007 reuses `005b241c`, `005b2470` and `005e6e34` by these symbols. Raw original words are checked before scenario transport; new production zero/null state is asserted before any reset. The fixture then sets a nonzero divisor and valid pair-reader pointer as explicit bounded inputs, not production initial-state claims.

The [ownership check](ownership-check.json) examines Run1004's manifest plus delta/removals: 1,107 source/header files, 2,419 address-suffixed data intervals, zero matching/interior overlaps for all 13 new cells. The one initially unknown nearby table was manually checked: Run984's `MathNameEntry` is two x86 DWORDs and occupies `005e5c90..005e5d67`, clear. Same-module registry entries and full body ranges are clear for `0040bfe0..0040ca1d`.

## Proven checks

Authoritative **attempt 003**, `local/experiments/v2-session-tick-second-1008/003/receipt.json`: **256 cases at /Od and /O2, 512 comparisons total, 12/12 material mutations detected**. Both native logs report `PASS cases=256 modes=15`; production compilation is warning-free. Four control words `037f/007f/027f/0b7f` cover 64 scenarios: all four ordinary/special modes, signed gears including `0xff`, throttle/brake saturation, RNG clock boundaries 448/449, forward/reverse direction, negative/high track returns and clamping, one/four active players, self exclusion, collision projections, source counts, fractional and high speeds, positive/negative/zero displacement, signed steering clamps and timeout/request gates.

Each case compares the entire 96-KiB arena including unknown bytes, ordered calls and vector arguments, intermediate player state, ftol 80-bit inputs and integer results, RNG state/product, endpoint counts, x87 control/status/top/live 80-bit registers, stack balance and all nonvolatile registers. Mutations cover throttle cap, RNG clock gate, average factor, four-sample count, special braking, special-mode gate, both steering caps, stuck increment/timeout, request clear and ahead-player extent.

[Validation](validation.json) additionally proves **all 2,622 bytes of both COFF bodies equal the original** after exactly 98 individually checked call/data relocation normalizations. The application arena relocation's `+0x48` addend is verified, not discarded. No non-relocation byte differs. Receipt input hashes were rechecked.

Preserved failed attempts: 001 rejected two MASM one-operand x87 register spellings at compilation (fixed to explicit operands with identical emitted bytes); 002 passed both native variants but the runner rejected a nonunique throttle-cap mutation anchor before mutations. Attempt 003 uses a unique label-anchored mutation. No attempts were overwritten.

## Handoff boundary

Ready for coordinator admission with Runs1005/1006/1007/1009/1011 once their proofs are complete. This packet alone deliberately has typed external dependencies; it does not claim an executable, real callee composition, UI, driving or gameplay. Controlled endpoint math and road readers prove bounded transport, not real subsystem behavior. Invalid pointers/aliases, unmasked FP faults, concurrency and arbitrary road/player layouts remain outside this fixture domain. No shared build was performed here. Next: coordinator freezes the combined closure, checks exact COFF ownership/frontier and performs one shared build/audit.

Reproduce: `py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/1008-session-tick-second/native-config.json --attempt <new-number>`.
