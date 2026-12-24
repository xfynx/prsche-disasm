# Run1760: startup layer 00416140

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 36-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 36-byte body at `00416140..00416164` (body hash `c630b055a451712a90f96b2b0f9c323d7371160cdb017f2c3f77063f37a87f30`), the requested `?sink_00416140@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00416140(void)`). The automatic-index extent (36 bytes) matches the SHA-checked file-backed PE bytes: 11 instructions, one exit plain `ret` at `00416163`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow! and no external jumps (the only branch is the internal `jl` loop). `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, two data imm32 relocations (`offset 4` = `00608b3c`, `offset 29` = `00608bbc`) and the exit.

## Recovered behavior

A no-argument global table initializer. It overwrites EDX with `0xffffffff`, loads EAX with the loop pointer `00608b3c`, zeroes ECX and executes eight iterations of a 16-byte store loop: `[eax-4]=edx` (`0xffffffff`), `[eax]=0xc2c80000`, `[eax+4]=0`, `[eax+8]=0`, then `eax += 0x10`. The loop continues while `eax < 00608bbc`, so it writes the 128-byte range `00608b38..00608bb8` and returns with EAX holding the final bound `00608bbc` and a plain `ret`. ECX/EDX inputs are ignored.

## ABI

The requested mangling is `__cdecl` with no parameters and an unsigned-int return. The body takes no stack argument, ignores ECX/EDX inputs, ends in plain `ret`, and leaves EAX as its loop pointer return value; the requested symbol is kept unchanged and verified by `dumpbin /symbols` as `?sink_00416140@porsche@@YAIXZ`.

## State ownership

Owner declarations are in [startup_layer_00416140_1760_owner.hpp](startup_layer_00416140_1760_owner.hpp). No canonical `porsche/` header declares these cells. Prior owner reused, without conflict: `00608b38` `data_00608b38[256]` (`std::uint32_t` table of 16-byte records; Run1703 owner spelling/shape; Ghidra globals auto-names `DAT_00608b38`/`DAT_00608b3c` are not owners and no competing owner was found). The body's absolute operand `00608b3c` is `&data_00608b38[1]` (record base `00608b38` + 1 dword) and the bound `00608bbc` is `&data_00608b38[33]` (`+0x84` bytes, one `eax` stride past the last written record); the fixture patches both imm32 operands to those fixture table addresses. No owner conflict. The body has no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00416140-1760/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`first-record-value`, `record-constant`, `zero4-from-edx`, `zero8-from-edx`, `zero-seed`, `start-offset`, `loop-stride`, `loop-bound`, `loop-condition`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios that refill all 256 dwords of `data_00608b38` non-periodically with distinct scenario-dependent values. The fixture patches the original body's two imm32 operands (`+0x004` expected `00608b3c` to `&data_00608b38[1]`, `+0x01d` expected `00608bbc` to `&data_00608b38[33]`) and has no call patches. Each case resets the table and compares the whole 256-dword table, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 9 material controls. No failed attempts and no dropped controls.

## Admission

No callees, so admission exposes no unowned function boundaries. The only touched data range is the already-owned Run1703 table `data_00608b38[256]` (no conflict). No startup or gameplay acceptance.
