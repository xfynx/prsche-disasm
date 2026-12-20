# Run1050: registry block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002 (canonical tail-target alignment): 3 mutations detected.

One 8-byte body at `00538b20..00538b27`, a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Loads the registry block pointer from `[ECX + 4]` into `ECX`, then tail-jumps to `00537760`. It has no `RET` of its own and forwards the caller's stack and return address unchanged. The C++ signature is `void __fastcall sim_registry_block_release_00538b20(void*, void*)`: the first argument is the state in `ECX`, the second is an unused `EDX`.

## State ownership

No storage. The only boundary is the tail target `00537760`, declared with its canonical owner `render_driver_buffer_apply_00537760` (`std::uint32_t __fastcall`, Run523). The entry `00538b20` was already retained as an unrecovered boundary by Run976 under the name `render_driver_finish_state_00538b20`, so the recovered owner name differs from that boundary alias.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-registry-block-release-1050/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the registry pointer set or clear. Each case compares ordered calls and arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the loaded field offset, the load base field and the forwarded value.

Attempt 001 named the tail target `registry_block_apply_00537760`, which duplicated Run523's owner; 002 aligns it and is authoritative. Not admitted: other members of the `004690f0` closure remain unowned. No startup or gameplay acceptance.
