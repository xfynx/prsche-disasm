# Run1498: startup-layer record snapshot 00403650

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver and both pointed-to records with the arena. Attempt 001: 3 mutations detected.

## Recovered behavior

`void __fastcall startup_403e40_call_00403650(void* self, void* unused_edx, void* argument)`: `ecx` is the receiver. It stores `argument` at `[self + 8]`, calls `startup_403e40_call_0040e6e0([self + 4], argument)` and stores the returned float at `[self + 0xc]`. It then takes the signed word `[argument + 8]` into `[self + 0x10]` and calls `vec3_sub_batch_00532330(1, [self + 4] + 0x330, argument + 0x330, self + 0x14)`. Finally it copies the three dwords at `argument + 0x330` into `self + 0x20`, stores `[self + 4][0xed0] - argument[0xed0]` at `self + 0x2c`, and copies `argument[0xed0]`, `argument[0x1020]` and `argument[0xec0]` to `self + 0x30`, `self + 0x34`, `self + 0x38`. It ends with `ret 4`, so it pops the one stack argument.

The requested mangling `?startup_403e40_call_00403650@porsche@@YIXPAX00@Z` describes exactly this `__fastcall` shape (three `void*` parameters); `dumpbin /symbols` confirms the packet header emits the same name.

## State ownership

- No global data cell. `self` and `argument` are caller-owned; the body writes 0x38 bytes into `self` and the callee stub writes through `self + 0x14`.
- Both callees are unowned: `0040e6e0` and `00532330` are still unresolved and this packet is their first admitted caller. The fixture provides logging endpoint stubs only.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-403650-1498/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, wires both receiver pointers and the argument record, invokes the original page and the C++ body with the same receiver and stack argument, and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: output pointer `[esi + 0x14]` -> `[esi + 0x18]`; delta sign `fsub` -> `fadd` on `[eax + 0xed0]`; batch count `1` -> `2`.

## Admission

Admits two new callees without owners: `0040e6e0` and `00532330`. No new data owner.
