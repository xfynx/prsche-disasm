# Run1904: startup layer 004817a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 40-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 001: PASS, 9 mutations detected.

One 40-byte body at `004817a0..004817c7` (body hash `8116c97599029ac0a1c4dfda8e17da126f344f398023d822b8f39bcf4af0ea43`), the requested `?sink_004817a0@porsche@@YIPAXPAX0H@Z` (`void* __fastcall porsche::sink_004817a0(void*, void*, int)`). The automatic-index extent matches the SHA-checked file-backed PE bytes: 13 instructions, two `ret 4` exits at `004817c0` and `004817c5`, zero relocations, no callees, no absolute data operands, no 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects.

Run1904 was taken as the next smallest unprovided boundary after concurrent Run1903 wrote a real definition for the originally listed 38-byte `00499890`; `004817a0` remained unprovided (no real definition in `runs/*/*.cpp` or non-probe `source/recovered`).

## Recovered behavior

`void* __fastcall sink_004817a0(void* self, void* unused_edx, int index)` with `ret 4`: ECX is the receiver, EDX is ignored and overwritten, and the sole stack dword is the signed table index. The body loads `table = [self+0x14]`, sign-extends `byte [table + index]` and, when negative (`jl`), returns 0. Otherwise it loads `slot = [self+0x1c]`, reads the base pointer `[slot]`, computes `base + 56 * value` as `(8*value - value) * 8`, and returns that pointer in EAX. No memory is written.

## State ownership

No canonical `porsche/` declaration exists in `source/include`; the existing transport declaration in Run1802 `startup_layer_00432230_1802_owner.hpp` has the same signature and symbol and is reused conceptually. The body references only receiver fields `+0x14`/`+0x1c`, the table byte and the pointer slot; there are no data cells, no data relocations, no callees and no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004817a0-1904/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`table-source`, `index-constant`, `sign-extension`, `branch-invert`, `base-pointer-deref`, `stride-eight`, `stride-sub`, `scale-eight`, `null-branch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic `0x4000`-byte arena fills, rotated receiver/table/slot placements, and table bytes covering zero, positive values and negative values (`-1`, `-2`, `-5`, `-128`, `-127`, etc.). Each case resets the arena and globals between original and C++ invocations and compares the whole arena, globals, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all nine material controls; no control was dropped.

## Admission

No callees and no data cells are referenced, so admission exposes no unowned function boundaries and no data-cell conflicts. The fixture owns the table, pointer slot and base pointer inside its arena. No startup or gameplay acceptance.
