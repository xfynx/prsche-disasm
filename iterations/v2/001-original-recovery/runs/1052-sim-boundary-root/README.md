# Run1052: sim boundary root

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 013: 5 mutations detected.

One 200-byte body at `004690f0..004691b8`, the `?application_sim_boundary_004690f0@porsche@@YAXXZ` frontier root. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Runs the sixteen boundary services of the sim teardown in order (`00536080` with the receiver from `[[00628130]+0x74]`, then the fourteen proved block releases, then `00538b20`), saves five application words from `00657ca0..00657cb0` into `005d1740..005d1750`, copies `0xe` dwords from `0062814c` into `[[00628130]+0x70]+4`, releases `0062814c`, sets driver state 15 with argument 0, releases the registry block and invokes the exit callback with `(0x15, 0)`. `RET`.

## State ownership

Reused canonical `render_display_00628130` (`render_startup.hpp`), `application_release_0059f050`, `view_teardown_finish_0047f190` and `render_driver_set_state15_00537900`. Run-local (no shared owner yet): `scene_transfer_state_0061976c`, `scene_buffer_0062814c`. New loader-zero owner: `sim_exit_callback_006bd97c`.

Duplicate owner recorded: `00536080` is provided twice in the build - `startup_sequence_service_00536080` (`__fastcall`) and `game_setup_movie_service_begin_00536080` (`__cdecl`). The call site passes its receiver in ECX with no stack arguments, so this packet uses the fastcall one.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 013 receipt](../../../../../local/experiments/v2-sim-boundary-root-1052/013/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the display, transfer-state and buffer cells populated and the exit slot bound to a logging stub. Each case compares the ordered boundary log with arguments, every global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-012 are preserved. Compile fixes: `rep` operand spelling (fixed in `scripts/research/gen-body.py`), `porsche::RenderDisplay` qualification, explicit casts for overloaded function addresses, and a cdecl/fastcall mismatch for `0044ba00`. The runtime crash was then traced by fault address: it always equalled `pages + 0x135f60`, which is exactly `p + 0x89 + 5 +` the original rel32 of the second `application_release` call - that call had been left unpatched. Attempt 012 exposed a non-material `copy-count` control because the arena fill repeats every 256 bytes, so the fill was made distinct in the copied regions.

Not admitted: the grouped build would expose the still-unowned transitive callees of the boundary functions. No startup or gameplay acceptance.
