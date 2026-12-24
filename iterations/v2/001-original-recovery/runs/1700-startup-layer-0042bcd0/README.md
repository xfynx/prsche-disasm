# Run1700: startup layer 0042bcd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 876-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 49 mutations detected.

One 876-byte body at `0042bcd0..0042c03b`, requested and kept as `?callee_0042bcd0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_0042bcd0(void*, void*, unsigned int)`). The body takes ECX=self, ignores EDX, reads the third argument from `[esp+4]`, returns self in EAX and ends with `ret 4`; `dumpbin /symbols` of the compiled object shows the exact requested symbol. [Scope evidence](scope-evidence.json) pins the instructions, body hash and 53 relocations (12 absolute-data occurrences, 41 direct call sites).

## Recovered behavior

A fastcall initializer that:

1. Sets up three pending `push 1` words, pushes the literal key `0x46d2`, calls `callee_0041e160()` and `callee_00536da0(eax, 0x46d2)`, loads `data_005b2e04`/`data_005b2e00`, and calls `sink_0041a510(self, unused_edx, [5b2e00], [5b2e04], entry_arg3, result_536da0, 1, 1, 1)` (7 stack arguments, `ret 0x1c`).
2. Derives receiver flags: byte `+0x124` = `startup_gate_flag_00657494 != 0`; byte `+0x125` = `data_006573e8 == 4`; byte `+0x148` = `data_006577e4 != 0`. Stores the literal vtable addresses `[self]=0x5b2e60` and `[self+0x14c]=[self+0x15c]=[self+0x170]=[self+0x184]=0x5b2e08`.
3. Builds sixteen field words at `self+0x150..0x198` (with holes at the vtable fields `+0x15c`, `+0x170`, `+0x184`), each via `callee_0041e160()` into `callee_00536da0(result, key)` with keys `0x46bf`, `0x46c0`, `0x46c1`, `0x46c2` or `0x46c3` matching the field roles.
4. Calls `sink_0041b100(self, unused_edx, &local_pair)` (fastcall + out pointer, `ret 4`), derives four stack locals from the returned pair, `data_005b2e00` and `data_005b2e04`.
5. Selects one of four allocation paths based on the three flags and `data_006573e8 == 3`: when the state is 4 and `006577e4` is zero, uses key `5` / table `005b2e30` / pointer `self+0x170` (gate non-zero) or key `6` / table `005b2e44` / pointer `self+0x184` (gate zero); otherwise when gate non-zero or state is 3, uses key `4` / table `005b2e0c` / pointer `self+0x14c`; otherwise key `5` / table `005b2e1c` / pointer `self+0x15c`. Each path allocates `0x7b0` bytes through `startup_network_allocate_0059ef90`; on null it stores zero at `[self+0x120]` and returns self. On success it copies the four stack locals and pushes four more words (key, `8`, table pointer, field pointer), sets ECX=allocation and calls `sink_0042e8b0(allocation, unused_edx, 8 stack args)` (`ret 0x20`), stores the result at `[self+0x120]` and returns self.

## ABI and state ownership

`?callee_0042bcd0@porsche@@YIIPAX0I@Z` matches the requested name; no ABI correction was needed. Owner declarations are in [startup_layer_0042bcd0_1700_owner.hpp](startup_layer_0042bcd0_1700_owner.hpp). Canonical porsche declaration reused: `startup_network_allocate_0059ef90` (`application_alloc.hpp`; conflicts `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, `startup_network_allocate`). Proved providers reused: `callee_0041e160` (Run1583) and `callee_00536da0` (Run1625).

Recorded conflicts/new cells: `006573e8` bound as `data_006573e8` (canonical `application_state_006573e8` arena / `global_006573e8` reference alias / `application_core_address_006573e8` view conflict with Run1567/Run1568 arrays); `00657494` as `startup_gate_flag_00657494` (conflict with admitted library `global_00657494` reference alias); `005b2e00`/`005b2e04` new scalar cells (no prior owner); `006577e4` `data_006577e4` (Run1680 owner); `005b2e0c`/`005b2e1c`/`005b2e30`/`005b2e44` new read-only .rdata dword tables (contents recorded in the fixture: `[0x1e,0x5a,0x8c,0x50]`, `[0x1e,0x5a,0x8c,0x64,0x50]`, `[0x1e,0x5a,0x8c,0x50,0x3c]`, `[0x1e,0x5a,0x8c,0x64,0x50,0x3c]`). Literal-only operands left as original literals: `005b2e60`, `005b2e08` vtable addresses.

Unowned callees admission would expose: `0041a510` (`sink_0041a510`, fastcall ECX + 7 stack args, `ret 0x1c`), `0041b100` (`sink_0041b100`, fastcall ECX + out pointer, `ret 4`, returns out), `0042e8b0` (`sink_0042e8b0`, fastcall ECX + 8 stack args, `ret 0x20`, returns value).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042bcd0-1700/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 49/49 mutations detected**. Four x87 control words cross 20 scenarios varying the three flag cells/state values (covering all four allocation paths and their null-allocation failures), the 17 paired `0041e160`/`00536da0` results, keys and table pointers, the `0041b100` returned pair, and receiver/data-cell values. Each case compares the whole 0x10000-byte arena (receiver object and allocation block), cell snapshot, ordered call log with all arguments and table words, return register, x87 control/status/top and both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- No failed proof attempts; attempt 001 passed all 49 retained mutations.
- Config generation dropped the `local-b2` anchor because the literal anchor text did not match the generated source; no material control was dropped for non-detection or crashes.

## Admission

Unowned callees admission would expose: `0041a510`, `0041b100`, `0042e8b0` (3 distinct). New cells `005b2e00`, `005b2e04`, `005b2e0c`, `005b2e1c`, `005b2e30`, `005b2e44`; conflicts recorded for `006573e8` and `00657494`. No startup or gameplay acceptance.
