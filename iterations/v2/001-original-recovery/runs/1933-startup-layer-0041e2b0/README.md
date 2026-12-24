# Run1933: startup layer 0041e2b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 15-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected.

One 15-byte body at `0041e2b0..0041e2be` (automatic-index extent `body_bytes=15`, checked against the SHA-checked file-backed PE bytes `a1 b8 7d 65 00 a3 5c c9 60 00 e9 31 09 00 00`, body hash `d9f0c643bb1b98a4d6344c9477a1cb2bd36a8ba0bf41cd653dbf57bcc243348e`), the requested `?sink_0041e2b0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e2b0(void)`). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all three instructions, the body hash, the two absolute data relocations and the tail-jump relocation to `0041ebf0`; the exit is the transfer to the callee (there is no local `ret`). `dumpbin /symbols` confirms the exact symbol `?sink_0041e2b0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e2b0(void)`) in the `/Od` body object. [Relocation table](relocation_table.inc) lists both data sites and the tail-jmp opcode offset (`0x00a`, raw opcode `0xe9`).

## Recovered behavior

A cdecl leaf that copies the dword at the absolute cell `00657db8` into the absolute cell `0060c95c` (`mov eax, [00657db8]; mov [0060c95c], eax`) and then tail-transfers with `jmp 0041ebf0`. It consumes no stack arguments, leaves the stack unchanged, returns the callee's `unsigned int` in EAX and does not clean stack. Run1634 (`004267a0`) calls it with no stack arguments (`push esi; push edi; call sink_0041e2b0`). It touches no x87 state.

## State ownership

Owner declarations are in [startup_layer_0041e2b0_1933_owner.hpp](startup_layer_0041e2b0_1933_owner.hpp). No canonical `porsche/` declaration exists for this VA or for `00657db8`.

- `00657db8` reused as `data_00657db8` (`std::uint32_t[0x400]`, Run1568 spelling; no competing C++ owner found; Run1580 startup data TU names the same cell).
- `0060c95c` reused as `DAT_0060c95c` (`std::int32_t`, Run242 owner; admitted `porsche_game_entry_bridges.lib` defines `?DAT_0060c95c@porsche@@3HA`; unsigned views are bound to the same cell). **Owner view conflict recorded:** Ghidra records `int` for many consumers and `undefined4` for `0041e170`, `0041e2b0` and `0041fb40`; one C++ owner `DAT_0060c95c`.
- Unowned callee with transport-only declaration: `0041ebf0` `sink_0041ebf0` (`unsigned int __cdecl(void)`, already unresolved in `build-1877.log` as `?sink_0041ebf0@porsche@@YAIXZ` and declared transport-only in Run1672). Its body is reached only by this tail jump and by direct calls; it remains unprovided.

Unowned callees admission would expose: `0041ebf0` (1 distinct, already unresolved in `build-1877.log`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0041e2b0-1933/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`load-offset`, `store-offset`, `store-constant`, `tail-call-removed`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a non-periodic 0x400-dword data array with distinct low words, distinct initial `DAT_0060c95c`, and a scenario-dependent stub result. The logging stub for `0041ebf0` records `(0x0041ebf0, scenario, stub_result)` through `word()`; each case resets globals between original and C++ invocations and compares the ordered log with arguments, `DAT_0060c95c`, the whole data array, the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Both the absolute data operands and the tail-jmp displacement are patched from the relocation table.

## Failed attempts and dropped controls

- Attempt 001: base proof failed in the fixture's `callee invocation count` assertion because the stub emits three log words per call while the fixture checked `log_count == 1`; fixture corrected to expect 3 words. Preserved.
- Attempt 002: base `/Od` and `/O2` proofs passed, but the `tail-call-removed` control (`jmp` replaced by `xor eax,eax`) fell through past the end of the 15-byte body and trapped with `0x80000003` instead of diverging with exit 10; the control was corrected to `xor eax, eax; ret`. Preserved.
- Attempt 003: PASS with all four material controls. No dropped controls.

## Admission

No new data owner; one recorded type-view conflict at `0060c95c`. Unowned callee `0041ebf0` is already unresolved in `build-1877.log`; this packet closes `?sink_0041e2b0@porsche@@YAIXZ`. No startup or gameplay acceptance.
