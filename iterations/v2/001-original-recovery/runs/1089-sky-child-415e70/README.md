# Run1089: sky child 00415e70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 13-byte body at `00415e70..00415e7d`, a direct child of the sky branch root `00414f80` (Run959). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Sets `AL = 1` and stores that byte into the two adjacent `.data` cells `005cc81c` and `005cc81d`. It touches no other register or memory, so it is a flag-raising leaf with a plain `RET`.

## State ownership

Two new run-local owners, no shared owner yet: `sky_flag_005cc81c` and `sky_flag_005cc81d` (`std::uint8_t`, one byte each). They are modeled as independent bytes; only the two stores are relocated, no adjacency is assumed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-415e70-1089/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with varying initial cell values and a varying pre-call EAX. Each case compares both byte cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the stored value and each of the two store targets. No callees: admission would expose no additional unowned function from this body.
