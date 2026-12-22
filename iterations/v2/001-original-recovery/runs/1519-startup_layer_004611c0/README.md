# Run1519: startup-layer view angle slot update 004611c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the shared record table and the four mode words and stubs the two callees. Attempt 007 PASS (earlier attempts: wrong float constant, then a record-view byte-offset patch bug, then one non-material mutation): **3 mutations detected**.

## Recovered behavior

`void __cdecl callee_004611c0(unsigned int slot)` interpolates a stored view angle toward a target angle for entry `slot` of a 268-byte-stride record table (`record_00627efc`, angle word at byte `+0x4a`):

- The target angle starts at 0 and is derived from four mode words: `mode_005e99b4` sets `-90`, `mode_005e99ac` sets `+90`, `mode_005e99b0` converts the running value to `180 - value/2`, and `mode_005e99a8` halves it (otherwise, when all flags are clear, it is 0).
- If the target is negative it is normalized into `[0, 360)` (adding `0x168`); a half-turn pivot `target + 180` is wrapped by `-0x168`.
- The stored angle is then moved toward the target by a quarter of the difference: the signed difference is divided by four with truncation toward zero, and the sign-corrected step is added to or subtracted from the stored word depending on which side of the target and of the pivot the angle lies. The result is re-wrapped into `[-0x168, 0x168]` and written back.
- Finally the clamped angle is converted to radians with `constant_005b3e84` (`0x3b360b61`) and fed to `callee_00532600(&buffer, float_bits)`, then `callee_00532470(record_entry, &buffer, record_entry)` is called.

The requested mangling `?callee_004611c0@porsche@@YAXI@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it. A second requested spelling `?startup_call_004611c0@porsche@@YAXI@Z` exists in Run1436; it names the same VA and is reported as a naming conflict rather than silently dropped.

## State ownership

- Callees: `00532600` owned by Run1486, `00532470` owned by Run1512.
- `005e99b4`, `005e99ac`, `005e99b0`: `mode_005e99*` (Run1436 for `b4/ac`, Runs1436/1440/1441 for `b0`). `005e99a8`: new name `mode_005e99a8`, no prior owner.
- `00627f46` has **no owner of its own**: it is a word view at byte `+0x4a` into the same storage as `00627efc`, whose owners conflict - `record_00627efc[256]` (Run1436) versus `table_00627efc[256]` (Run1434). The packet reuses `record_00627efc` and expresses the word as `record_00627efc + 0x4a` (byte cast in the relocation table) so the overlap is preserved.
- `005b3e84` has an **owner conflict**: `constant_005b3e84` (Runs1436/1502) versus `sky_view_scale_005b3e84` (Run915). Raw value `0x3b360b61`.
- No `functions.json` entry or `body_ranges` overlap for `004611c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-layer-4611c0-1519/007/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the record table deterministically from the scenario, varies all four mode words and the slot index, and covers the early equal-angle exit, both wrap directions, the pivot comparisons and every mode combination. It invokes the original page with both calls patched to the endpoints and the C++ body with identical arguments and compares the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: view-angle center `0xb4` -> `0xb5`; view-angle right `0x5a` -> `0x5b`; radian scale `fmul` -> `fdiv`. Dropped: angle wrap `0x168` -> `0x167` (not detected).

## Admission

No new direct callee owner (both owned). One new data owner (`mode_005e99a8`); three existing mode cells and two cells with conflicting spellings.
