# Run1426: startup route call `00462980`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 4 mutations detected.

One 510-byte body at `00462980..00462b7e` (139 instructions, one exit at `00462b7d`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00462980`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00462980(std::uint32_t slot_index)`; the admission decorated name `?startup_route_call_00462980@porsche@@YAXI@Z` matches (one stack argument, caller-cleaned `RET`).

- Returns when `frame_reset_word_00606a98 != 0 && fe_loop_word_00606870 == 0`, or when `entry_fe_frame_word_00606ad4` or `entry_fe_word_00606a90` is nonzero.
- Computes the view slot `slot_index * 0x10c`, bumps `word[slot+0xc6]`, and fills three scratch floats through `callee_00532800`.
- Derives a float from the `+0xc6` counter, scales it by `005b25b8`/`005b369c`/`005b2460`, and conditionally bumps `word[slot+0xc4]` when `(counter-0x100) & 0x1ff == 0`.
- Depending on `(counter-0x80) & 0x1ff >= 0x80`, either takes `word[slot+0xc4]/3` as a table index or interpolates between two of the three scratch floats with the `005b273c` fraction.
- Calls `transform_vectors_00532a40(1, scratch, slot_object+0x364, out)`, then `view_slot_height_query_00461370` twice (on `slot_object+0x330` and `slot+0x24`), selects one of two heights by x87 comparison, and stores the results into `slot+0x24/0x28/0x2c` from `slot_object+0x330/0x334/0x338` plus the interpolated values.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80` (`+0xc4`, `+0xc6`, `+0x24..0x2c` and the per-slot object pointer), the object it points to (`+0x330..0x338`, `+0x364`), the gate words `00606a98`, `00606870`, `00606ad4`, `00606a90` and the float scales `005b25b8`, `005b369c`, `005b2460`, `005b273c`. All are fixture-defined proof-only transport; the whole arena, the whole 0x2000-byte slot table and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern and pushes 24 padding words above the real argument before each call. The body reads caller-stack slots above its own return address and leaves some locals unwritten before use, so the padding and prime keep both invocations on identical stack contents; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `00462980`. `transform_vectors_00532a40` is owned by Run848 and `view_slot_height_query_00461370` by Run849 (reused with its `std::uint8_t __cdecl(std::int32_t, const float*, float*)` declaration). Admission would expose one unowned callee: `00532800`. `frame_reset_word_00606a98`, `fe_loop_word_00606870`, `entry_fe_frame_word_00606ad4` and `view_slot_table_00627e80` reuse the Run1422 names; `entry_fe_word_00606a90` and the four float scales are run-local. No canonical `porsche/` header declares `00532800`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-batch-462980-1426/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`wrap-gate`, `phase-mask`, `x87-scale`, `counter-word`). Four x87 control words cross 20 scenarios that vary the slot index, the slot bytes and counter words, the gate words, the object prefill and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the slot table and all cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
