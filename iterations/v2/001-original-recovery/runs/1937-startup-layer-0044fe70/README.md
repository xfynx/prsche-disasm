# Run1937: startup layer 0044fe70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 24-byte body at `0044fe70..0044fe87` (automatic-index extent 24 bytes, body hash `511b9093b5c5535fc518f48c717157f31f9150903fafb94a1833bed8d0a11e67`, SHA-checked against the file-backed PE bytes `66 8b 54 24 08 8b c1 8b 4c 24 04 89 08 c6 40 04 01 66 89 50 06 c2 08 00`). Seven instructions, one `ret 8` exit at `0044fe85`; eight `0x90` padding bytes precede the next indexed entry at `0044fe90`. No 3DNow!, no external handler jump, no calls, no data relocations, no x87 use. [Scope evidence](scope-evidence.json) pins all 7 instructions, body hash and the single exit; [relocation table](relocation_table.inc) holds only the empty sentinel.

The requested `?startup_vtable_callee_0044fe70@porsche@@YAHHHH@Z` (`int __cdecl porsche::startup_vtable_callee_0044fe70(int,int,int)`, unresolved in `build-1877.log` and `build-1878.log`) is disproved by the body. The header recovers the body ABI as `void* __fastcall startup_vtable_callee_0044fe70(void* self, void* unused_edx, std::uint32_t value, std::uint16_t word)`, mangling `?startup_vtable_callee_0044fe70@porsche@@YIPAXPAX0IG@Z` (`void * __fastcall porsche::startup_vtable_callee_0044fe70(void *,void *,unsigned int,unsigned short)`). `dumpbin /symbols` confirms that corrected symbol in both `/Od` and `/O2` body objects of attempt 002. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered` (Run1451 only calls it and declares the mismatched cdecl prototype; Ghidra's prototype is `__thiscall` provisional), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

A thiscall-shaped initializer using ECX as receiver: it loads the 16-bit word from the second stack argument, copies the receiver to EAX for return, copies the dword first stack argument to `[self]`, stores byte `1` at `[self+4]`, stores the word at `[self+6]`, and returns the receiver in EAX after `ret 8`. EDX is ignored as an input (and serves as the temporary for `mov dx`). It writes only the 8-byte receiver object, reads no globals, calls nothing and leaves x87 state unchanged; ECX/EDX/EAX are volatile scratch/return.

## State ownership

Owner declarations are in [startup_layer_0044fe70_1937_owner.hpp](startup_layer_0044fe70_1937_owner.hpp). No canonical `porsche/` declaration exists for this body. No data cells, no direct/indirect callees and no owner conflicts. The corrected mangled name is recorded in the owner header; the old Run1451 cdecl declaration does not match this body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044fe70-1937/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`store-value`, `flag-value`, `word-offset`, `word-source`, `value-source`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios varying receiver offset, dword value and word argument over a non-periodic LCG arena fill. Each case resets the arena, clears the stack below, pushes the two stack arguments, sets ECX=receiver and EDX=unused, calls the original page or the C++ naked translation, checks the empty log, and compares the whole arena (all 8 written bytes), return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- 001: PASS setup compiled, but mutation `return-register` (`mov eax, ecx` -> `mov eax, edx`) crashed with `0xC0000005` instead of reporting divergence: EAX at that point is also the base pointer used by the three stores. It was not a material control; the mutation was dropped.
- 002: passed all 5 retained material mutations; no further control was dropped.

## Admission

No unowned direct or indirect callees and no data cells. The body-corrected symbol `?startup_vtable_callee_0044fe70@porsche@@YIPAXPAX0IG@Z` replaces the requested cdecl spelling; any caller using the old declaration must be corrected to the body ABI. Live-tree snapshot at handoff (`build-1877.log` scan): 325 unresolved function VAs, 316 in the automatic index, 153 provided by live-tree scan, 163 remaining unprovided (159 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers (build-1878.log scan: 163 remaining). No registry update, commit or push was performed. No startup or gameplay acceptance.
