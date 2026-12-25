# Run2120: startup layer 0046b020

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 203-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 15/15 material mutations detected.

One 203-byte body at `0046b020..0046b0eb` (automatic-index `body_bytes=203`, checked against the SHA-checked file-backed PE bytes; body hash `c66e0b547b2c01f9c6ddc0167f6fed5b599ee920f4fa5066dbf647e0da8f10b0`), the build-2099 unresolved symbol `?sink_0046b020@porsche@@YIPAXPAX00@Z` (`void * __fastcall porsche::sink_0046b020(void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in the compiled `/O2` body object. The target was unprovided: absent from `functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2087 only declares/calls it), unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run2087's actual declaration; no caller declaration needs alignment. (Run2087's owner-header comment misspells the suffix as `YIAPAX...`, but its declaration and the build-2099 symbol are `YIPAXPAX00@Z`.)

## Recovered behavior

`void* __fastcall sink_0046b020(self, unused, out)`: allocates a 0x6c-byte frame and saves EBX/ESI/EDI, sets `ESI=self`. It reads the three receiver floats `[self+0x94]`, `[self+0x98]`, `[self+0x9c]` and writes the same three dwords back to those same receiver fields. It builds a 3x3 matrix `P` in the stack local at `[esp+0xc]` with off-diagonal dwords zeroed and diagonal entries `[self+0x94]*data_005b3ca0`, `[self+0x98]*data_005b3ca0`, `[self+0x9c]*data_005b3ca0` (`data_005b3ca0` is PE `0x3c23d70a` = `0.01f`), using x87 loads/multiplies/stores.

It then loads `EDX=[self]` (vtable pointer), sets `ECX=self`, pushes a pointer to the 9-dword stack local at `[entry_frame]` (`S+0x54`) as the top argument, calls the virtual slot `[EDX+0x40]` and receives a matrix pointer in EAX. Stack layout shows that virtual slot consumes exactly that one stack argument (RET 4) and returns a pointer: after its return the body pushes EAX and calls `callee_00532470(result, &P, &localResult)` (cdecl, caller cleans 0xc). It reloads the caller `out` pointer from the entry argument, copies the 9-dword result from the local result matrix to `[self+0xa0]` and again to `*out`, and returns `out` in EAX with RET 4. It writes receiver fields `+0xa0..+0xc4` and the caller's 9-dword output buffer; the only global read is `data_005b3ca0`.

## State ownership

Owner declarations are in [startup_layer_0046b020_2120_owner.hpp](startup_layer_0046b020_2120_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callee (admitted a2099 `porsche_game_entry_bridges.lib` SECT3 definition):
- `00532470` `callee_00532470` (Runs1418/1434/1512 and others; `void __cdecl(void*, void*, void*)`, plain RET; 293-byte body combining two 9-float matrices into the third argument with alias temp handling).

Unowned direct callees admission would expose: none. The remaining call is the indirect virtual slot `[vtable+0x40]` on `[self]`, which is not a direct symbol (fixture transports it through logging stubs at slots 0x40 and 0x44).

Data-cell owner/conflicts:
- `005b3ca0` `data_005b3ca0` (`float`, PE bytes `0x3c23d70a` = `0.01f`; admitted SECT4 definition). Conflict: Run1167 declares the same VA as `std::uint32_t data_005b3ca0` (`3IA`); Run1718 aliases the uint spelling to the canonical float spelling (`3MA`). This packet reuses the Run1153/Run1716 float declaration.

Receiver fields `+0x94/+0x98/+0x9c` (vector), `+0xa0..+0xc4` (result matrix), the stack-local `P`/result/scratch matrices and the caller's `out` buffer are object/stack memory, not data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0046b020-2120/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`scale-add-first`, `zero-slot-14`, `zero-slot-20`, `copy-source`, `copy-second-target`, `p-base-lea`, `vcall-arg-pointer`, `vcall-receiver`, `vcall-slot`, `call-arg-push`, `out-pointer`, `self-result-offset`, `self-copy-count`, `out-copy-count`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self/output offsets, distinct receiver floats, the exact PE scale cell, virtual slot 0x40/0x44 logging stubs that fill the local matrix and return its pointer, and a `callee_00532470` logging stub that records both 9-float input matrices and writes a deterministic 9-dword result to the output matrix. Each case resets the arena, scale cell and ordered log between original and C++ invocations, asserts all three raw data operands and the call opcode/identity, and compares the whole arena (receiver result, caller out buffer, unchanged receiver fields), scale cell, ordered log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved without a receipt: the candidate `copy-target` mutation (`mov dword ptr [ebx + 4], edx` -> `[ebx + 8], edx`) was **non-material** because the later `mov dword ptr [ebx + 8], edi` overwrote its write with the original value, so it passed both variants and was dropped. The `out-pointer` candidate was also dropped by the config script in attempt 001 because its single-line anchor `mov edi, eax` occurred twice; attempt 002 used a unique surrounding anchor and kept it as a material control. Attempt 002 passed both variants and all fifteen material controls. No other dropped controls.

## Admission

This packet provides `?sink_0046b020@porsche@@YIPAXPAX00@Z` and reuses admitted `callee_00532470` and `data_005b3ca0`. It introduces no unowned direct callee or new data declaration; the only external dispatch is the object's virtual slot `[vtable+0x40]`. No registry update, commit or push; no startup or gameplay acceptance.
