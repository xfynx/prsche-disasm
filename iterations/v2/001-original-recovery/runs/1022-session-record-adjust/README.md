# Run1022: session record adjust

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 011: 5 mutations detected.

Run1021 exposed `?sector_record_adjust_00481190@porsche@@YIHPAXHPBMH@Z`. This packet recovers the single 300-byte body at `00481190..004812bb`, which is self-contained: its only branch target outside the linear flow is an internal tail jump to `004812a9`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Given a player-ish receiver, a point and a byte index, the body resolves a per-byte surface list and a 0x38-stride record from `[self+0x1c]`/`[self+0x20]`, computes a squared XZ distance and a radius term from `005b47bc - 005b2460` squared, subtracts it from `00628bb8`, clamps at zero through `005b23f8`, then scans the surface's 8-byte entry list: it first tests entry floats, then takes the minimum road-record distance over `[self+0xc]` records (0x50 stride), returning the nearest entry index. `RET 8`, ECX receiver plus point and index on the stack.

## State ownership

Two new owners: readonly `track_ring_scale_005b47bc` (4 bytes, raw `0x42b40000` = 90.0f) and loader-zero mutable `track_ring_offset_00628bb8`. Reused canonical `session_tick_scalar_005b2460` (Run1008) and `rectangle_zero_005b23f8` (Run382); no duplicate storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 011 receipt](../../../../../local/experiments/v2-session-record-adjust-1022/011/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words `037f/007f/027f/0b7f` cross 20 scenarios: byte indices 0..15, surface lists of 1..5 entries, varying entry floats and road indices, a changed record base, empty surface lists, extreme points and scenario-dependent ring offsets that drive both the early-exit and the minimum-search paths. Each case compares the whole 64-KiB arena and unknown bytes, used return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with the four data operands relocated to the packet's storage. Mutations cover the surface index, record stride, entry loop gate, terminal index and radius offset. Attempts 001-010 are preserved: x87 inline-asm spellings, missing fixture definitions, and mutation controls that were not material under the scenario set (a second-loop return mutation was dropped after four attempts rather than kept as a false control).

No child calls remain; the bounded arena transport is the only boundary. No startup or gameplay acceptance.
