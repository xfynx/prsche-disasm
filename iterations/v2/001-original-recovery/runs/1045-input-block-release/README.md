# Run1045: input block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 63-byte body at `004515b0..004515ee` (17 instructions), a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Releases the blur program object and then the blur mode object, clearing each pointer after release:

1. Load `scene_blur_program_0061bcb0` into ESI. If it is nonzero, destroy it through `00468960` (ECX receiver), then release it through `application_release_0059f050`.
2. Load `scene_blur_mode_0061bcb4` into EAX, clear `0061bcb0`, release the loaded pointer through `application_release_0059f050`, then clear `0061bcb4`.

The body ends with `pop esi; ret`, restoring the sole nonvolatile it uses and returning the value left in EAX by the final `application_release_0059f050`.

## State ownership

It reuses the canonical `scene_blur_program_0061bcb0` and `scene_blur_mode_0061bcb4` (Run726), `scene_sky_row_destroy_00468960` (Run883, registered) and `application_release_0059f050` (registered). No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-input-block-release-1045/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with every combination of the two block pointers set or clear. Each case compares the ordered endpoint log and arguments, both global pointers, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the program gate, the destroy receiver, the first release argument, the second release argument, the mode load, and both cleared values.

## Frontier

All four externals are already admitted: `00468960` and `0059f050` are registered function providers and `0061bcb0` / `0061bcb4` are defined data in the shared build. Admission would therefore close `004515b0` with zero newly exposed names.

Naming: Run976 retained this same address as the typed boundary `scene_teardown_sub_004515b0`; this packet uses `sim_input_block_release_004515b0`. `00468960` also appears as `scene_child_00468960` in Run958 and `0059f050` as `startup_network_free_0059f050` in Runs 939/940/950/952; the admitted build defines `?scene_sky_row_destroy_00468960@porsche@@YIXPAX0@Z` and `?application_release_0059f050@porsche@@YAIPAX@Z (unsigned int __cdecl)`, so those are canonical.

Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
