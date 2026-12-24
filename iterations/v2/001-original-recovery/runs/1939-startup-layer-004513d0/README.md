# Run1939: startup layer 004513d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 30-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 30-byte body at `004513d0..004513ed` (automatic-index extent 30 bytes, body hash `ef1338e4e9898851504f250d696c1d12a00240c1ea565d2331f6eba9a26ad662`, SHA-checked against the file-backed PE bytes `56 57 8b 7c 24 0c 8b f1 57 e8 f2 e9 ff ff 89 7e 10 c7 06 28 3d 5b 00 8b c6 5f 5e c2 04 00`). Twelve instructions, one `ret 4` exit at `004513eb`; two `0x90` padding bytes precede the next indexed entry at `004513f0`. No 3DNow!, no external handler jump and no x87 use. [Scope evidence](scope-evidence.json) pins all 12 instructions, body hash, the exit and two relocations: a call at scope offset `0x0a` (call opcode offset `0x09`) to `0044fdd0` `child_0044fdd0`, and a data relocation at offset `0x13` targeting `005b3d28` `data_005b3d28`. [Relocation table](relocation_table.inc) patches both (call opcode offset `0x009`; data immediate offset `0x013`).

The requested exact spelling `?sink_004513d0@porsche@@YIPAXPAX00@Z` (`void * __fastcall porsche::sink_004513d0(void *,void *,void *)`, unresolved in `build-1877.log` and `build-1878.log`) matches the body; `dumpbin /symbols` confirms it in both `/Od` and `/O2` body objects of attempt 001. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered` (Runs 1378/1451/1800/1801 only declare unowned callees), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent. Its generated translation spelled the bracketed immediate store as `mov dword ptr [esi], data_005b3d28`; the source was corrected to `mov dword ptr [esi], offset data_005b3d28` so the instruction stores the relocation-patched vtable address, with the scope relocation unchanged.

## Recovered behavior

`void* __fastcall sink_004513d0(void* self, void* unused_edx, void* arg)`: saves ESI/EDI, loads `arg` from the one stack slot, copies ECX into ESI as the receiver, then calls provided `child_0044fdd0` with ECX=self and stack argument `arg` (`push arg; call child_0044fdd0`). It ignores the callee return, stores `arg` at `[self+0x10]`, stores the relocation-patched vtable address `data_005b3d28` at `[self]`, moves self to EAX, restores ESI/EDI and returns with `ret 4`. It writes `[self+0x10]` and `[self]` (the callee stub in the fixture also writes `[self+4]`, `[self+8]`, `[self+0xc]`); it uses no x87 state.

## State ownership

Owner declarations are in [startup_layer_004513d0_1939_owner.hpp](startup_layer_004513d0_1939_owner.hpp). No canonical `porsche/` declaration exists for this body.

- Provided callee reused: `0044fdd0` `child_0044fdd0` (`void* __fastcall(void*, void*, void*)`, Run1264). Its definition is present in the admitted `local/builds/v2/a1878/entry-289/Release/porsche_game_entry_bridges.lib` (`?child_0044fdd0@porsche@@YIPAXPAX00@Z` defined in SECT3); the owner header reuses Run1264's proved declaration.
- New exact data owner: `005b3d28` `data_005b3d28` (`extern const std::uint32_t data_005b3d28[]`; vtable storage written as the object vptr). No prior run or `porsche/` owner exists. **Recorded conflict:** Ghidra-only provisional `PTR_FUN_005b3d28` (`extern undefined *PTR_FUN_005b3d28`), with DATA references from `004513d0` and `004513f0`; same 4-byte vtable address cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004513d0-1939/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`arg-source`, `call-arg`, `call-omitted`, `store-offset`, `store-value`, `vtable-store`, `return-register`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios varying receiver offset, argument offset or null (`scenario % 7 == 0`), with a non-periodic LCG arena and prefilled receiver fields. The fixture owns the proof-only `data_005b3d28[]` array and a logging `child_0044fdd0` stub that records self/unused/arg/index/arg+0x18 and writes deterministic receiver fields; each case resets the arena, global/log state and stub index, patches the original data immediate and call displacement, then compares the ordered 6-word log, whole arena, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 7 material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct or indirect callees (`0044fdd0` is provided by Run1264 and defined in the admitted a1878 bridge library). The new exact data owner `data_005b3d28` is required; its only recorded identity conflict is Ghidra's provisional `PTR_FUN_005b3d28`. Live-tree snapshot at handoff (`build-1877.log` scan): 325 unresolved function VAs, 316 in the automatic index, 153 provided by live-tree scan, 163 remaining unprovided (159 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers (build-1878.log scan: 163 remaining). No registry update, commit or push was performed. No startup or gameplay acceptance.
