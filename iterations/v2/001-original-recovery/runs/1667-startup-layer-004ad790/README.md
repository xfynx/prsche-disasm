# Run1667: startup layer 004ad790

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 273-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 10 mutations detected.

One 273-byte body at `004ad790..004ad8a0`, the requested `?callee_004ad790@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004ad790(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 75 instructions, the body hash, 16 relocations (14 data operands and 2 direct calls), and the three `ret` exits at `004ad852`, `004ad879` and `004ad8a0`.

## Recovered behavior

The body ignores ECX/EDX and operates on the root pointer cell `00656ab4`, returning the value left in EAX by the taken path:

- A null root returns 0; a root with zero `+8` period or non-positive `+0` word returns the root pointer value.
- Otherwise it clears `+0x28`, sets `+0x18=1`, clears `+0x1c`, `+0x170`, `+0x18c`, and `+0x174..+0x180`, `+0x188`. When `[root+0x14]==0` and signed `[root+0xc] > -1`, it calls `audio_stream_service_ramp_00566ae0([root+0x70], 500, 0)` and writes `[root+0x20]=1000`.
- It increments `[root+0xc]`. If `[root+0x10]!=0` it writes `+0x10=0`, `+0x14=-1`, `+0xc=-1` and returns; otherwise it sets `+0x10=1`, `+0x14=1` and branches on `[root+8]`: `1` clears `+0xc` and returns 1; `<=0` returns that value; `>1` calls `render_seed_prng_next_00538040()` and the `GetTickCount` IAT slot `005b2080`, adds them, takes signed absolute value (`cdq; xor; sub`), divides by `[root+8]`, stores the remainder in `[root+0xc]` and returns the quotient.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body ignores both registers and all exits are plain `ret` with no stack arguments; the request is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004ad790@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004ad790(void *,void *)`).

## State ownership

- `00656ab4`: canonical Run478 tree owner `audio_resource_query_root_00656ab4` (`std::uint32_t` pointer cell).
- `005b2080`: imported `KERNEL32!GetTickCount` IAT cell; `porsche/object_update.hpp` names the typed platform boundary `platform_get_tick_count()`, and the admitted bridge lib defines `data_005b2080`; bound here as `data_005b2080[0x400]` with a logging stub stored at element 0.
- Callees: `00566ae0` canonical Run607 provider `audio_stream_service_ramp_00566ae0` (`std::int32_t __cdecl(std::int32_t,std::int32_t,std::int32_t)`), `00538040` canonical Run638 provider `render_seed_prng_next_00538040` (`std::uint32_t __cdecl(void)`). No unowned callees and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004ad790-1667/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`reset-word-offset`, `period-zero-branch`, `positive-branch`, `flag-branch`, `counter-branch`, `ramp-ms`, `ramp-flag`, `zero-period-branch`, `abs-xor`, `remainder-store`). Four x87 control words cross 20 scenarios covering null root, zero/negative/non-positive returns, ramp call/skip paths, early -1 stamps, period 1/negative/positive idiv branches, remainder stores and varied IAT/PRNG values; each case compares the whole root arena, root/IAT cells, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the `root-null-branch` mutation changed the null-root `je` to `jne`, crashed on the null dereference (exit -1) instead of printing the divergence marker; it was dropped and replaced with material `reset-word-offset`.

## Admission

No unowned callee is exposed. No startup or gameplay acceptance.
