# Run1894: startup layer 0044b8c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 30-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 30-byte body at `0044b8c0..0044b8de` (index extent `body_bytes=30`, checked against the SHA-checked file-backed PE bytes: `568bf1e8d83f1500f644240801740956e87b37150083c4048bc65ec20400`, ending at the `ret 4` at `0044b8db`; body hash `edda3814501621fe672fecdbf644c01dd81b2ce2a90bd758b7d854ddcace5a95`). The requested `?sink_0044b8c0@porsche@@YIPAXPAX0I@Z` (`void * __fastcall porsche::sink_0044b8c0(void *, void *, unsigned int)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1729 declares and calls it as an unowned callee), and unresolved in `build-1846.log`, `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no indirect calls, no absolute data cells and one internal conditional branch. [Scope evidence](scope-evidence.json) pins all 11 instructions, body hash, two direct call relocations (`0059f8a0` at `+0x004`, `0059f050` at `+0x011`) and the single `ret 4` exit at `0044b8db`. [Relocation table](relocation_table.inc) lists both call opcode offsets (`0x003`, `0x010`).

## Recovered behavior

A fastcall receiver method taking `self` in ECX, an unused EDX register and a 4-byte `flags` argument on the stack, ending in `ret 4`. It pushes ESI, saves `self` in ESI, and calls `0059f8a0` (`scene_mapped_file_close_0059f8a0`) with ECX=`self` and EDX left as the incoming unused value. It then tests bit 0 of the stack argument (`test byte ptr [esp+8], 1`, with `[esp+8]` being the original stack argument after the push of ESI). When set, it pushes `self` and calls `0059f050` (`application_release_0059f050`, cdecl), cleans the 4-byte argument with `add esp, 4`, and falls through. In both paths it returns `self` in EAX, restores ESI and returns with `ret 4`. No memory writes occur outside the call endpoints' own behavior.

## State ownership

Owner declarations are in [startup_layer_0044b8c0_1894_owner.hpp](startup_layer_0044b8c0_1894_owner.hpp). There are no absolute data cells, hence no data-cell owner conflicts.

- Canonical `porsche/` declaration reused: `0059f050` `application_release_0059f050` (`std::uint32_t __cdecl(void* address)`) from [application_alloc.hpp](../../source/include/porsche/application_alloc.hpp). Its canonical implementation is `source/recovered/Porsche.exe/application_alloc.cpp` (admitted native-verified owner); the body ignores the returned EAX value.
- Provided callee reused: `0059f8a0` `scene_mapped_file_close_0059f8a0` (`void __fastcall(void* self, void* unused_edx)`), canonical Run810 owner (`runs/810-scene-stage-table-load/scene_stage_table_load_810.cpp`), also declared with the same signature in Run1729's owner header. No `porsche/` header declares it, so the run-local declaration in the owner header reuses the Run810 name/ABI. No competing owner or ABI conflict found.

Callees admission would expose: none; both direct callees are owned/provided.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044b8c0-1894/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`branch-invert`, `flag-mask-2`, `flag-mask-4`, `drop-close-call`, `release-arg-zero`, `return-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios whose flags values cover bit 0 clear/set with other low and high bits (`0..7`, `0x100..0x103`, `0x200..0x203`, `0xffffff00..0xffffff03`), distinct `self` arena offsets and distinct incoming EDX markers. Endpoint stubs log the ordered call tag, receiver/argument arena offset and incoming EDX; the release stub returns a scenario-dependent value even though the body ignores it. Each case resets the arena and log, asserts and patches both raw direct call sites (`0059f8a0`, `0059f050`), pushes `flags`, verifies the callee's `ret 4` cleanup balances the stack, and compares the ordered call log with arguments, whole arena and unknown bytes, return EAX, x87 control/status/top, both live 80-bit x87 registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts, no dropped controls and no generator correction.

## Admission

No unowned direct callees and no new data owners. Both callees already have canonical/provided owners; no data-cell conflicts arise. Batch of four packets (Runs1892-1895): latest local baseline `build-1875.log` has 363 unresolved function names (0 data names); these four packets close four of them. Run1893 also exposes one new unowned callee VA `00539180` (`?sink_00539180@porsche@@YIXPAX0@Z`), so with all other inputs unchanged the net unresolved function-name count is **360** (359 remaining baseline names + 1 newly exposed callee). No startup or gameplay acceptance.
