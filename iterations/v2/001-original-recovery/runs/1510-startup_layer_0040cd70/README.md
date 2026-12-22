# Run1510: startup-layer frame finish 0040cd70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, the sub-object it points to and the vector it copies in the arena, and stubs both callees as logging endpoints. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __fastcall startup_frame_finish_0040cd70(void* self, void* unused_edx)` first calls `004036f0` with `ecx = self + 8`, then refreshes the frame:

- `self[0x64] = ([sub+0xec0] > 0.0f) ? 1 : -1` and `self[0x60] = (self[0x40] > 0.0f) ? 1 : -1`, where `sub = self[4]` and the comparisons are `fcomp [005b23f8]` plus `test ah,1`.
- `self[0x6c] = [sub+0xed0] - self[0x38]` (`fsubr`), then the three dwords at `self[0x28]` are copied to a stack vector and `0040e920` is called with `{&vector, self[0x18], sub}`; its `st(0)` result is stored at `self[0x68]`.
- It clears `sub+0x106c/0x1068/0x1064/0x1070`, and when `self[0x70] != 0 && startup_sequence_word_00606ac4 >= self[0x74]` also clears `self[0x70]` and `self[0x74]`.
- When `sub+0x1098 != 1.0f`, `self[0x7c] -= startup_frame_word_005e6654`; then `sub+0x1098`, `sub+0x109c`, `sub+0x1078` and `sub+0x107c` are all set to `1.0f`.

The receiver arrives in `ecx`, there are no stack arguments and the body ends with a plain `ret`.

The requested mangling `?startup_frame_finish_0040cd70@porsche@@YIXPAX0@Z` already describes this `__fastcall` shape (`void`, `void*`, `void*`); `dumpbin /symbols` confirms the packet header emits the same name.

## State ownership

- Read-only global `startup_sequence_word_00606ac4` (canonical in [startup_sequence.hpp](../../../source/include/porsche/startup_sequence.hpp)), the float constant `startup_frame_zero_005b23f8` and the dword `startup_frame_word_005e6654` are declared in the run header and owned by the fixture; the body only reads them.
- `self`, `sub` and the stack vector source are caller-owned and arena-backed, so the whole-arena comparison covers every write.
- Callees `004036f0` and `0040e920` have no canonical owner; the fixture defines them as deterministic endpoint stubs (`004036f0` logs its receiver, `0040e920` logs its three arguments and returns a scenario float).
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-40cd70-1510/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, seeds `self`, `sub`, the vector, the two float operands around zero and the read-only globals, and invokes the original page and the C++ body with the same receiver. It compares the whole arena, the ordered stub log with arguments, the global words, the final `eax`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: `fsubr` -> `fsub`; state target `[esi + 0x64]` -> `[esi + 0x68]`; unit scale `0x3f800000` -> `0x40000000`.

## Admission

Unowned callees admission would expose: `004036f0` and `0040e920`. They have no registry owner and no canonical declaration, so the packet declares them as `startup_frame_call_004036f0` and `startup_frame_call_0040e920` and the fixture stubs them.
