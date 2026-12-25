# Run1994: startup-layer 0044bb70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 108-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 10 mutations detected.

One 108-byte body at `0044bb70..0044bbdb` (automatic-index extent `body_bytes=108`, checked against the SHA-checked file-backed PE bytes; body hash `2ea8abc02db73b4e607490aa2648de73ba4e0ff62054d2b107f6bec9d846a9c2`), the requested `?sink_0044bb70@porsche@@YIIPAX0III@Z` (`unsigned int __fastcall porsche::sink_0044bb70(void*, void*, unsigned int, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1729 only declares/calls it), and unresolved in `build-1966.log` (`LNK2019` from `startup_layer_0044a770_1729.obj`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call and no external branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?sink_0044bb70@porsche@@YIIPAX0III@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 44 instructions, the body hash, the two `ret 0xc` exits at `0044bbd0` and `0044bbd9`, and the single direct-call relocation to `0044c800`; [relocation table](relocation_table.inc) patches the call opcode at `+0x049`.

## Recovered behavior

`unsigned int __fastcall sink_0044bb70(void* self, void* unused_edx, unsigned int name, unsigned int key0, unsigned int key1)`: ECX is the receiver `self`, EDX is overwritten before any read, and three stack dwords are read at entry `[esp+4]` (NUL-terminated name pointer), `[esp+8]` (key field 0) and `[esp+0xc]` (key field 1); both exits use `ret 0xc`. It builds a 24-byte stack key `{key0, key1, name[16]}`: it scans the name with `repne scasb`, copies the length including the NUL byte to the key's tail with `rep movsd`/`rep movsb`, and calls `lookup_0044c800` with `ECX=[self]`, stack arg1 `out=&entry-arg2-slot`, stack arg2 `key=&stack-key`. `lookup_0044c800` writes a node/root pointer through `out` and returns `out` in EAX; the body loads the node pointer from `[EAX]`, compares it with `[[self]]`, returns 0 when equal and `node+0x28` otherwise. The fixture string lengths cycle 0..15, covering all tail/word copy cases.

## State ownership

Owner declarations are in [startup_layer_0044bb70_1994_owner.hpp](startup_layer_0044bb70_1994_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body reads only receiver/stack memory and has no absolute data cells, no new data owners and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044bb70-1994/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`arg2-slot`, `arg3-slot`, `key0-source`, `copy-tail`, `copy-dword-count`, `out-pointer`, `root-compare`, `branch-jne`, `return-offset`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver/tree/root/node/string offsets, name lengths 0..15, distinct key fields and a deterministic logging `lookup_0044c800` stub that writes either the root or a non-root node through `out` and returns `out`. Each case primes the stack below with a deterministic nonzero pattern, pushes a decoy word above three stack arguments, resets the whole arena and inputs between original and C++ invocations, and compares the whole arena, ordered call log with arguments (including the key's 0..15-byte name and terminator), return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: fixture compile failed with C2440 (`static_cast<void*>` from `uintptr_t` at native_fixture.cpp(81)); changed to `reinterpret_cast<void*>`, preserved, and attempt 002 passed. No controls were dropped.

## Admission

Unowned direct callee admission would expose: `0044c800` (`lookup_0044c800`, 192-byte body `0044c800..0044c8bf`; fastcall ECX=list object, EDX ignored, two stack args `out` and `key`, ret 8, returns `out`; absent from `source/recovered/functions.json` and every non-probe `source/recovered`/`runs/*/*.cpp` definition; declared in the owner header with a transport-only prototype). No canonical `porsche/` declaration for 0044c800 was found. No data-cell owner conflicts. This packet closes `?sink_0044bb70@porsche@@YIIPAX0III@Z` and exposes the one unowned seam `0044c800`. No startup or gameplay acceptance.
