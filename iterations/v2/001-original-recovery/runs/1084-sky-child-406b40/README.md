# Run1084: sky child 00406b40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 96-byte body at `00406b40..00406b9f`, a child of the `00414f80` sky branch closure (Run959). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

For each of the `count` (`005e8b58`) entries of `005e8b34`, calls `0040aaa0` with the entry word. Then calls `00516950` four times, calls `00516950` once per count entry, and finally calls `0040aed0`. Counts `<= 0` skip both loops. `ESI`/`EDI` are preserved; `RET`.

## State ownership

Reuses the canonical `startup_service_noop_00516950` (`startup_service_516950.hpp`). `0040aaa0` and `0040aed0` are still unowned; the packet declares them as the logged endpoints `child_0040aaa0(std::uint32_t)` and `child_0040aed0()`. `005e8b58` is owned canonically by Run853 (`application_active_player_count_005e8b58`); `005e8b34` has no registry owner and stays fixture-local `data_005e8b34`. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-406b40-1084/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with counts `0`, negative, `1`-`8`; each case compares the ordered endpoint log with arguments, the count and the whole array, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the first loop gate, both loop steps, the value-passing call, the fixed call count and the tail call. No control was dropped.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
