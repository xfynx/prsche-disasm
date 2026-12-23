# Run1427: startup 403e40 call `00405440`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 013: PASS, 6 mutations detected.

One 522-byte body at `00405440..00405649` (165 instructions, two exits at `00405632` and `00405649`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00405440`; the recovered source tree has no definition.

## Recovered behavior

`std::uint32_t __fastcall startup_403e40_call_00405440(void* self, void* unused_edx)`; the admission decorated name `?startup_403e40_call_00405440@porsche@@YIIPAX0@Z` matches (one `ecx` receiver, no stack argument, `RET`).

- Walks `application_active_player_count_005e8b58` entries of `startup_scene_list_005e8bac` from the last index down to zero.
- Skips a scene whose byte `+0x52c` has bit 0 clear. Otherwise resolves its view object through `view_slot_objects_005e6774[scene+0x520]` and indexes the view tables `+0x70`/`+0x9c` with `self+0x18`.
- With view `+0x78` clear, doubles `+0x84` and, when the `+0x9c` entry is positive, calls `00403120(1000.0f, (short)(*(void**)(view+4))[8])`. Otherwise takes the `+0x9c` entry directly.
- Forces the working float to `1.0f` while `startup_phase_word_006573f4 == 2`.
- Returns to the loop unless `startup_sequence_word_00606ac4 - view[0x68] >= 0x1c0` and the view table entry `+0x70` is below the resolved index.
- Tests the sign of `scene+0xec0` against `0.0f` (x87), producing `+/-1`, then calls `track_segment_advance_004817d0` with the render context receiver and three stack arguments (`(short)scene[8]`, `sign*31`, `-1`).
- Merges the returned value with `view+0x88` into an ordered `(from,to)` pair and iterates while `from < to` and `to-from < 6`:
  - `0040e4b0(view+0x520, from)` selects an element; `-1` skips it.
  - Scales the working float by `const_005b242c`, truncates it, advances an LCG (`random_state_005d102c * random_seed_005d1028`, stores the product in `random_value_00655a0c`, keeps the low word in `random_seed_005d1028`) and derives a 16-bit index from the high word.
  - `00407cc0(from)` gates the loop; on zero with a zero `+0x70` entry and an index below the truncated value it breaks, otherwise `0040e5a0(element, &truncated)` is called.
- Returns `eax` from the `+0x70`-entry path or zero from the loop exit.

## State ownership

No heap and no owned tables. The body reads and writes the scene list `005e8bac`, the view pointer table `005e6774`, the view objects (including `+0x88`), the scene objects (`+0x520`, `+0x52c`, `+0xec0`, `+8`), the render context `00628bc0`, the service pointer `005e752c`, the LCG words `005d102c`/`005d1028`/`00655a0c`, the phase word `006573f4` and the float scales `005b23f8`/`005b242c`. All are fixture-defined proof-only transport; the whole arena and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern and pushes 24 padding words above the real arguments before each call. The body reads caller-stack slots above its own return address and leaves locals unwritten before use, so the padding and prime keep both invocations on identical stack contents; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `00405440`. `track_segment_advance_004817d0` is owned by Run849 (reused with its `std::int16_t __fastcall(void*, void*, std::int32_t, std::int32_t, std::int32_t)` declaration). Admission would expose four unowned callees: `00403120`, `0040e4b0`, `0040e5a0`, `00407cc0`. `startup_sequence_word_00606ac4` reuses the canonical `porsche/startup_sequence.hpp` declaration; the other data names are run-local. `0040e4b0` and `0040e5a0` end in `ret 8` and are declared as `__fastcall` receivers with two stack arguments; `00403120` and `00407cc0` end in plain `ret` and are `__cdecl`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 013 receipt](../../../../../local/experiments/v2-startup-batch-405440-1427/013/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`phase-compare`, `x87-scale`, `random-multiply`, `loop-bound`, `threshold`, `slot-gate`). Four x87 control words cross 20 scenarios that vary the scene count, gate bytes, view indices, phase and sequence words, stub returns and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.

ABI reconciliation 2026-12-24: the `0040e5a0` receiver's fourth argument is an `int*` out slot (`mov dword ptr [edx], ebx`), matching the Run1484 provider's `?startup_403e40_call_0040e5a0@porsche@@YIHPAX0IPAH@Z`; the stale `std::uint32_t` declaration in the header and fixture stub was corrected and attempt 017 re-proves the packet (`local/experiments/v2-startup-batch-405440-1427/017/receipt.json`, PASS, 6/6 mutations).
