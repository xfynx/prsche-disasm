# Run1195: startup branch callee 0056d890

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 48-byte body at `0056d890..0056d8bf` (21 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and 2 relocations, the `005a2024` and `0056dae0` calls. The registry had no owner for `0056d890`.

## Recovered behavior

`int __stdcall child_0056d890(void* block)`; one stack argument, callee-cleaned stack (`ret 4`). The assigned frontier signature was `void __cdecl child_0056d890()`; the body fixes both the return use and the convention.

1. `block == nullptr` returns `1` immediately.
2. Otherwise it reads `stream = [block]` and calls the fclose service `005a2024` on it.
3. The result is normalized to `fclose_ok = (result == 0)` (`neg`/`sbb`/`inc`).
4. It calls `0056dae0(block)`, which frees the block (Run1193), and returns `fclose_ok & free_result`, i.e. the AND of the two EAX results.

Callers push one word and never pop it (Run1151 declares `int __stdcall callee_0056d890(void* a)`), so the callee owns the cleanup: `__stdcall`.

## State ownership

Reused canonical owner: `crt_fclose_005a2024` (`005a2024`, Run838; registry entry `__cdecl`, one pointer argument, `int` result). There is no shared header for it, so this packet declares it run-locally as `int __cdecl crt_fclose_005a2024(void* stream)`; Run838 names the pointer `FormatterOriginalDescriptor32*`, same ABI.

`0056dae0` is owned by Run1193 (`child_0056dae0`, `__stdcall`, one pointer) but has no registry entry. Run1193 declared it `void`; this caller consumes EAX after the call (`and esi, eax`), so this packet declares `int __stdcall child_0056dae0(void* block)`. Same convention and stack shape; admission must pick one declaration. Run1189 also declared the address as `callee_0056dae0(void*)`. No data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-56d890-1195/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`argument-load`, `return-pop`, `result-combine`, `null-result`). Four x87 control words cross 20 scenarios that vary the block pointer (null every fourth scenario), the fclose result (zero, -1 or positive), the free result and the stream word stored at `[block]`. Each case patches both calls in the original bytes, invokes through a `__stdcall` pointer so a wrong convention shows as a stack imbalance, and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 passed; no controls were dropped.

Admission would expose `0056dae0` (owned in the run tree, missing from the registry) and its `00531f90` free dependency. No startup or gameplay acceptance.
