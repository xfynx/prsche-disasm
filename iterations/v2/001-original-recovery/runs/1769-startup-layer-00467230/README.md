# Run1769: startup layer 00467230

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 95-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 20 mutations detected.

One 95-byte body at `00467230..0046728e` (index extent `body_bytes=95`, checked against the SHA-checked file-backed PE bytes, last instruction `ret 4` at `0046728c`, followed by `0x90` padding), the requested `?sink_00467230@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::sink_00467230(void *,void *,unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins 31 instructions, the body hash, five direct call relocations (`0044a150` at opcode `+0x004`, `00466f30` at `+0x012`, `005390d0` at `+0x03b`, `00539380` at `+0x04a`, `00540820` at `+0x055`) and two absolute data relocations (`00628130` at `+0x029`, `0069e0d4` at `+0x051`). No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A fastcall receiver method with ECX=self, EDX ignored, one stack argument cleaned by `ret 4` and void return:

- Saves ESI/EDI, calls `0044a150()` (no arguments), loads `arg = [esp+0xc]` after the two pushes (the entry stack dword `[esp+4]`), stores `[self+0x10] = arg`, and calls `00466f30` with ECX=arg.
- Loads x87 values `[arg+0x24]` and `[arg+0x18]`, copies ST(1), executes `fsub st,st(1)`, sets `byte[arg+0x134] = 1`, loads `render_display_00628130`, executes `fdivr st,st(2)` and `fmul st,st(1)`, stores the top float at `[display+0xc]`, loads `ECX = [arg+0xc]`, and pops the two remaining x87 temporaries.
- Calls `005390d0` with ECX=`[arg+0xc]`; if `[arg+0x28] != 0` calls `00539380` with ECX=`[arg+0xc]`; then calls `00540820` with ECX=`render_driver_context_0069e0d4`; restores EDI/ESI and returns with `ret 4`.

## State ownership

Owner declarations are in [startup_layer_00467230_1769_owner.hpp](startup_layer_00467230_1769_owner.hpp). Canonical `porsche/` declaration reused: `porsche/render_startup.hpp` supplies `RenderDisplay` and `render_display_00628130` (`RenderDisplay*`, defined by admitted `source/recovered/Porsche.exe/render_startup.cpp`).

- `00628130`: canonical `render_display_00628130` (`RenderDisplay*`). **Conflicts recorded:** Run1573 defines `void* render_display_00628130 = nullptr`, Run1556 declares `extern void*`, Run1459 declares `application_core_00628130` (`void*`), Run1466 declares `data_00628130` (`uint32_t*`), Run1140/Run1198 declare `data_00628130` (`uint32_t`), Run1567 declares `application_core_address_00628130[0x400]`, and Run1712 aliases the `data_00628130`/`application_core_address_00628130`/`void* render_display_00628130` spellings to the canonical `RenderDisplay*`.
- `0069e0d4`: canonical admitted `render_driver_context_0069e0d4` (`void*`; Run515 definition/header, reused by Run518/Run525/Run797/Run979). No conflicting owner found.
- No new data cells; no other data-cell conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00467230-1769/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`self-from-arg`, `store-owner-self`, `store-offset`, `call1-target`, `call2-receiver`, `x87-first-offset`, `x87-second-offset`, `x87-sub-order`, `x87-div-mode`, `x87-mul-op`, `flag-value`, `flag-offset`, `display-cell-source`, `result-offset`, `d0-receiver-offset`, `conditional-branch`, `conditional-value`, `cond-receiver-offset`, `context-source`, `ret-size`). Four x87 control words cross 20 scenarios with non-periodic 0x4000-byte arena fills, varied self/arg/display/context offsets, finite distinct x87 operands at `+0x18`/`+0x1c`/`+0x20`/`+0x24`, alternating zero/nonzero `[arg+0x28]`, sentinel `[arg+0xc]`/`[arg+0x10]`, and sentinel display/context/self fields. Each case compares the whole arena, global pointer cells, the ordered log of all five endpoint calls with markers/receivers/EDX (0044a150 logs its marker), scratch return registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. PatchData verifies both original absolute operands; PatchCall verifies all five raw `0xe8` call identities.

## Failed attempts and dropped controls

Attempt 001 passed all 20 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: `0044a150` (cdecl no args, plain ret), `00466f30` (fastcall ECX receiver, plain ret), `005390d0` (fastcall ECX receiver, plain ret), `00539380` (ECX receiver, 21-byte thunk ending in IAT tail jump; transport returns normally), `00540820` (fastcall ECX receiver, plain ret). No new data-cell owners. No startup or gameplay acceptance.
