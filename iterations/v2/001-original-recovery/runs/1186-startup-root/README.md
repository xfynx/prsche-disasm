# Run1186: startup root

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 242-byte body at `00414db0..00414ea1`, the `?startup_sequence_call_00414db0@porsche@@YAXXZ` frontier root. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Initializes startup state: sets `00606a88 = 1` and zeroes `00606a8c/90/94/98/9c/a0`, `00606ac0/ac4`, `00657a24` and `00606ae0`. Compares the install-path text at `00657444` with the autobahn name at `005cc7f8` through `005ae3c0`; when the result is zero it sets `00606ae0 = 1`. Runs `004a17f0`, then computes `total = [0065807c] + [00658080]` and creates two sorted tables: the `005cc7f0` table with capacity `total * 10` stored at `00606ad0`, and the `005cc7e8` table with capacity `total * 5` stored at `00606acc`. It then runs `00403040`, `004068a0`, `00443760`, splash phase `8`, `00411130`, `00406520`, splash phase `9`, `004068f0` and `004a8660`, inserts `(&view_route_finish_00463c30, 0, 100)` into the `00606acc` table, releases `0x28` stack bytes, and tails into `004b0fa0`. `RET`.

## State ownership

Reused canonical declarations: `startup_sorted_table_create_00414bd0` / `startup_sorted_table_insert_00414c30` (Run673), `splash_progress_004a4a70` and `startup_sequence_call_004b0fa0` (`porsche/startup_sequence.hpp`), `session_extension_service_00406520` (Run889), `application_sim_boundary_004a8660` (Run981), `view_route_finish_00463c30` (Run693/850), and `application_state_006573e8` (`porsche/application_state.hpp`) for `00657a24` at arena offset `0x63c`.

Unowned direct callees, declared from the proved callee packet that defines each boundary: `child_005ae3c0` (Run1137, `int __cdecl(const char*, const char*)`), `child_004a17f0` (Run1138), `child_00403040` (Run1135), `child_004068a0` (Run1136), `child_00443760` (Run1140), `child_00411130` (Run1139). `004068f0` has no proved callee packet and no registry owner; the call site passes no stack arguments, so it is declared locally as `void __cdecl child_004068f0()` (matching the only prior declaration, Run976). `005ae3c0` returns its result in EAX (Run1137 proved `int`, not the frontier stub's `void`).

Run-local data cells (no shared owner yet): `00606a88`, `00606a8c/90/94/98/9c/a0`, `00606ac0/ac4`, `00606acc/ad0`, `00606ae0`, `0065807c/80`, `005cc7f8`, `005cc7f0`, `005cc7e8`, `00657444`, `00463c30`.

## Owner conflicts

- `00414db0` is already fully recovered and natively verified by Run976 (`startup_sim_frontier_976.cpp`), yet `functions.json` has no owner record for it. The registry is authoritative for this packet (it says unowned), so this run proves the body independently; the missing registry entry is the conflict.
- `004a4a70` has two canonical declarations in `source/include`: `splash_progress_004a4a70` (`startup_sequence.hpp`, `splash_progress.hpp`) and `application_main_function_004a4a70` (`application_main.hpp`). Same ABI; this packet uses the registered owner's name.
- `005ae3c0` is named `compare_005ae3c0` in Run1167/1168 and `child_005ae3c0` in Run1137 (same `int __cdecl(const char*, const char*)` ABI). `00657444` is `data_00657444` (Run1140), `string_00657444[64]` (Run1168/1169/1177) and an `application_state_006573e8` field (Run976); `005cc7f8` is `string_005cc7f8` (Run1168/1169) or `startup_autobahn_name_005cc7f8[9]` (Run976).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-root-1186/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`seed-word`, `autobahn-branch`, `table-stride`, `splash-phase`, `insert-key`, `capacity-source`). Four x87 control words cross 20 scenarios with every data cell preloaded, both compare outcomes exercised and the sorted-table capacities kept distinct. Each case compares the ordered boundary log with arguments, every global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 002 passed; no controls were dropped.

Admission would expose the seven unowned direct callees above and their transitive closures (Run1140 alone retains about 25 typed boundaries). No startup or gameplay acceptance.
