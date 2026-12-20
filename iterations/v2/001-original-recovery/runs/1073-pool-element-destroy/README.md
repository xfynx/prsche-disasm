# Run1073: pool element destroy

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected.

One 26-byte body at `0044de00..0044de19`, the element destroy boundary reached from Run1042's record child. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and the `0059f050` call.

## Recovered behavior

The receiver arrives in ECX, EDX is unused, and the flag is the single stack argument (`RET 4`), of which only the low byte is read and only bit 0 is tested. The receiver is saved in ESI. If bit 0 is set, the receiver is pushed and `application_release_0059f050` is called (`__cdecl`), then the argument is discarded. The receiver is returned in EAX and ESI is restored.

## State ownership

Reuses the canonical `application_release_0059f050` (`porsche/application_alloc.hpp`), owned by `source/recovered/Porsche.exe/application_alloc.cpp` in the registry. The body references no absolute global; all state is the receiver and the flag.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-pool-element-destroy-1073/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the flag cycling through 0..7 and the element contents varying. Each case compares the ordered release log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the flag mask (`test al, 1` to `test al, 2`), the release gate (`je` to `jne`) and the returned pointer (`mov eax, esi` to `mov eax, edx`). A `stack-cleanup` control (`add esp, 4` to `add esp, 0`) was dropped: the mutant leaves the stack unbalanced and crashes in the epilogue instead of reporting a divergence; attempt 001 is preserved with it.

## Open boundaries

Admission exposes no unowned callee: `0059f050` is the canonical owned release. Not admitted: the grouped build would expose the other members of the `004690f0` closure. No startup or gameplay acceptance.
