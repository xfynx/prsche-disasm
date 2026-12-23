# Run1557: startup item predicate 004706c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, its two sub-objects, the vtable, the stack-argument object and both float constants with the arena, and every callee logs its arguments and returns a deterministic value. Attempt 009: 7 mutations detected.

## Recovered behavior

One 762-byte body at `004706c0..004709b9`, the requested `?startup_item_predicate_004706c0@porsche@@YIIPAX00@Z` (`unsigned int __fastcall startup_item_predicate_004706c0(void* self, void* unused, void* arg)`), `ret 4` for the one stack argument, result in AL.

- `self` in ECX, `arg` at `[esp+0x44]`. Dispatches on `self[0x80]`:
  - `== 1`: copies six words from `self+0xa4` and `self+0xb0` and six words from `arg+0x7f8` and `arg+0xa44` into the frame, then, if `arg[0x558][0x518]` is nonzero, converts the two triples through `00532330`/`00532300` (four calls, mode 1). Four float range tests with `session_probe_threshold_005b38ec` against `self[0xa8]`; if they fail, returns 0. Otherwise zeroes four frame words, calls `00489cc0`; if it returns nonzero, returns 0. Re-reads `arg+0x8bc`/`arg+0x980`, converts again when `arg[0x558][0x518]` is nonzero, calls `00489cc0` once more, and returns the initial 1 in AL.
  - `== 0`: calls the receiver's virtual `vtable[0x38]` with two stack arguments, converts the result plus `arg+0x330`, runs three float tests against `rectangle_zero_005b23f8`, optionally calls `00532b20` on the frame triple, compares `self[0x84]` on the x87 stack, and returns 1 only when that comparison is unordered-below.
  - otherwise: returns 1 unchanged (AL was set at entry).

The requested mangling matches the body: two register arguments and one stack argument with `ret 4`.

## State ownership

Two float cells:

- `005b38ec`: `session_probe_threshold_005b38ec` (dominant, 2 files).
- `005b23f8`: `rectangle_zero_005b23f8` (dominant, 107 files); alternatives `data_`, `const_`, `float_`, `constant_`, `session_cell_`, `startup_frame_zero_`, `audio_voice_zero_`, `float_zero_`, `mix_zero_`, `startup_vtable_float_005b23f8`.

Callees:

- `00532b20`: canonical build name `vec3_length_00532b20(float const*)` returning float; partial registry owner (Run671). Reused with that name and signature.
- `00532330`, `00532300`, `00489cc0`: no registry entry and no canonical declaration. Declared from the observed call shape: two conversion entries with four cdecl arguments, and a predicate with three cdecl arguments returning `int` (the body tests AL).

The two float cells are read-only for this body; the fixture owns them and sets them per scenario.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 009 receipt](../../../../../local/experiments/v2-startup-layer-4706c0-1557/009/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **7/7 mutations detected**.

Each case fills the arena with a deterministic receiver/sub-object/vtable/argument graph, invokes the original page (12 calls and 8 data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios rotate `self[0x80]` through 0, 1 and other, the `[0x518]` gate, the predicate results, the threshold and the compared float words so all three dispatch paths and both outcomes of the x87 gates run.

Mutants kept: receiver state `cmp ecx,1` -> `cmp ecx,2`; sub-object gate `je` -> `jne`; live x87 source `[esi+0x84]` -> `[esi+0x88]`; return flag `xor al,al` -> `mov al,2`; upper bound `fadd` -> `fsub`; probe word `[eax+0x518]` -> `[eax+0x51c]`; final x87 branch `je` -> `jne`.

Attempts 001-008 are preserved. 001-003 fixed a mis-transcribed data offset (0x288 is a call, the first `005b23f8` operand is 0x28e) and a dereferenced `+0x558` field. 004 hit the recorded WinError740 launch refusal for a mutation exe named `dispatch-state`; it was renamed `receiver-state`. 005-007 dropped non-material controls (`vector-base`, `conversion-slot`, `probe-source`, `rectangle-branch`, and locally `conversion-scale`, `lower-bound-compare`) rather than keep false controls. 008 passed with the packet-local `callee_00532b20` spelling; 009 repeats the proof after renaming it to the canonical build symbol `vec3_length_00532b20`.

## Admission

Admission would expose the three unowned callees `00532330`, `00532300`, `00489cc0`; `00532b20` has a partial owner. Both float cells remain unowned. No startup or gameplay acceptance.
