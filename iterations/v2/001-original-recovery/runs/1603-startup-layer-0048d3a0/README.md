# Run1603: startup layer 0048d3a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 33-byte body at `0048d3a0..0048d3c1`, the requested `?callee_0048d3a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0048d3a0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all nine instructions, the body hash, the absolute-data relocation at `+0x1` and the relative call relocation at `+0x1c`.

## Recovered behavior

Loads `startup_network_00628c70`, reads the dword at `+0xc` as the receiver and pushes five stack arguments for `0048c870`: message `0xc5`, then `0x80000000`, `0x80000000`, `0` and `0`. The incoming EDX is forwarded unchanged as the callee's unused second register argument. The callee pops its twenty stack bytes (`RET 20`), so the body ends with a plain `ret`. Nothing is written and the return value is the callee's (void) EAX residue.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0048d3a0@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `00628c70` (read only): canonical owner `porsche/startup_services.hpp` `extern void* startup_network_00628c70`. Same name and type reused; no conflict. `porsche/application_context_core_candidate.hpp` exposes the same storage through the address-view accessor `application_core_address_00628c70()`, which is an address view, not a second declaration of the cell.
- Callee `0048c870`: canonical owner `porsche/network_services.hpp` `void __fastcall application_network_message_0048c870(void* receiver, void* unused_edx, std::uint32_t message, std::uint32_t first, std::uint32_t second, std::uint32_t third, std::uint32_t fourth)`, bound by the registry to `source/recovered/Porsche.exe/network_services.cpp`. Reused unchanged.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0048d3a0-1603/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`message`, `receiver-field`, `second-arg`). Four x87 control words cross 20 scenarios with non-periodic arena fills. The fixture asserts the raw operand is exactly `0x00628c70` and the raw call target is `0x0048c870`, then redirects them to a fixture-owned network pointer and a logging seven-argument stub. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the pointer cell, the ordered stub log (receiver, EDX, message and the five stack arguments), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose nothing new: the callee `0048c870` and the data cell `00628c70` already have owners. No startup or gameplay acceptance.
