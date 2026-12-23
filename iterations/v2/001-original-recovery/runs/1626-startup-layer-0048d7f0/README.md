# Run1626: startup layer 0048d7f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 74-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 74-byte body at `0048d7f0..0048d839`, requested as `?callee_0048d7f0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0048d7f0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all thirty instructions, the body hash, one direct call and one absolute data operand.

## Recovered behavior

Takes the single stack argument and calls `0048d770` with it; the argument is cleaned afterwards. If the result is at most -1, it returns -1. Otherwise it loads the network cell `00628c70`, walks the circular list rooted at `[cell+0x260]` (starting at `[root]` until the pointer returns to the root), reads each node's payload pointer at `[node+8]` and its id at `[payload+0x50]`, and counts entries with `0 <= id < result`, starting the count at one. It returns the count, restoring ESI/EDI.

## ABI correction

The requested mangling is `__fastcall` with two pointer arguments, but the body reads its only argument from the stack (`[esp+4]`) and returns with a plain `ret`, and all inspected callers push one argument and clean four bytes (for example `push eax; call 0048d7f0; add esp, 4` at `00415cf5`). The body therefore implements the `__cdecl` protocol with one pointer argument, and the header declares `unsigned int __cdecl callee_0048d7f0(void*)`. `dumpbin /symbols` of the compiled object shows `?callee_0048d7f0@porsche@@YAIPAX@Z`; the requested `?callee_0048d7f0@porsche@@YIIPAX0@Z` is disproved, not kept. The requested unsigned return type is kept: the body returns either `0xffffffff` or a small count, and callers compare it signed, so a signed return is suggested but not proved by the body.

## State ownership

- Callee `0048d770` is **unowned**: no definition exists in the registry or in any run/source. The fixture provides a naked bounded endpoint that logs its argument and returns a small deterministic value; its plain `ret` matches the original call site's caller cleanup.
- Data cell `00628c70`: **owner conflict recorded.** `source/include/porsche/application_context_core_candidate.hpp` declares only an address view, `void* application_core_address_00628c70()` ("unknown extent; no storage defined"), while the probe TUs `application_services_next_probe.cpp`, `application_main_probe.cpp`, `network_session_probe.cpp`, `network_services_probe.cpp`, `network_lifecycle_probe.cpp` and `network_groups_probe.cpp` each define their own `void* startup_network_00628c70` storage. No single canonical storage owner exists, so the fixture uses bounded `porsche::data_00628c70` transport rather than silently picking one probe.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0048d7f0-1626/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`sentinel-offset`, `value-offset`, `compare-sentinel`, `compare-threshold`, `threshold-edge`, `count-step`). Four x87 control words cross 20 scenarios that vary the list length 0..5, the payload ids (including -2, -1 and values around the call threshold), the alternate sentinel list and the argument feeding the callee. Each case compares the whole arena, the ordered sink log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- Attempt 001: fixture compile error C2440 (`static_cast<U>(pages)` from `B*`); changed to `reinterpret_cast`. No comparison ran.

## Admission

Admission would expose one unowned callee (`0048d770`) and the contested network cell (`00628c70`). No startup or gameplay acceptance.
