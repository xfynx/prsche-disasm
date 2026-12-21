# Run1420: startup 403e40 extension child `0040de10`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 4 mutations detected. Attempts 001-005 are kept: 001 failed to compile the generated `mov [esi], vtable` immediate (C2415); 002 failed to compile the fixture string helper; 003 diverged on stack cleanup because `ret 4` already pops the stack argument; 004 kept the `vtable-first` mutation, which was non-material (the body overwrites `[esi]` again); 005 kept `name-source`, which was not exercised because no scenario made the first name comparison match.

One 342-byte body at `0040de10..0040df65` (105 instructions, one exit at `0040df63`, `ret 4`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040de10`; the recovered source tree has no definition. The declaration `void* __fastcall startup_403e40_call_0040de10(void*, void*, void*)` already exists in Run1287's header for the parent body.

## Recovered behavior

`void* __fastcall startup_403e40_call_0040de10(void* self, void* unused_edx, void* source)`; the decorated name is `?startup_403e40_call_0040de10@porsche@@YIPAXPAX00@Z`. `unused_edx` is never read; the third argument is caller-pushed and the body's `ret 4` cleans it. It returns `self`.

- Stores `source` at `[self+4]`, writes vtable `005b24f0` at `[self]`, scales the integer `[source+0x520]` by `session_tick_scalar_005b241c` (`fild`/`fmul`), and calls `startup_frame_call_0049b090(source, 0, &local, 1)`.
- Writes byte `0` at `[source+0x7f]`, writes vtable `005b2710` at `[self]`, copies `[005e8b34]` to `[source+0xed4]`.
- Advances the session random product: `[005d102c] * [005d1028]` is stored at `00655a0c`, its low 16 bits back to `005d1028`, and `[source+0xee8] = ((product>>8 & 0xffff) * startup_lookup_005cc4a0[[005e8e24]]) >> 16 + 1`.
- Byte-compares the string at `[source+0x50c]` against `005cc450` and, if that is unequal, against `005cc448`; when the effective comparison is equal, `[source+0xee8]` is multiplied by 5.
- Sets bit 4 of `[source+0xecc]` and increments `session_extension_count_005e747c` when `[source+0x52c] & 0x10`.

## State ownership

No heap and no owned tables. The body writes one container object (`self+0`, `self+4`) and one source object (`+0x7f`, `+0x50c`, `+0xecc`, `+0xed4`, `+0xee8`), and updates the session random cells `005d1028`/`005d102c`/`00655a0c` and `005e747c`. Both objects live in the proof arena; the vtables, the two name strings, the lookup table and every scalar cell are fixture-defined proof-only transport. The whole arena, the scalar cells, the player table, the lookup table and the name strings are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0040de10`. `startup_frame_call_0049b090` is its only callee and is unowned (declared `__cdecl` with four arguments in Run1418); it would be exposed to admission. `session_random_state_005d1028`, `session_random_multiplier_005d102c` and `session_random_product_00655a0c` reuse Run1287's names, `application_player_object_table_005e8b34` Runs 1139/831, `data_005e8e24` Runs 1139/1144, `session_extension_count_005e747c` Run864 and `session_tick_scalar_005b241c` Runs 1007/1008. `vtable_005b24f0`, `vtable_005b2710`, `startup_label_005cc450`, `startup_label_005cc448` and `startup_lookup_005cc4a0` have no canonical name. No canonical `porsche/` header declares any of them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-batch-40de10-1420/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`byte-flag`, `name-source`, `counter-gate`, `flags-mask`). Four x87 control words cross 20 scenarios that vary the source fields, both name comparisons, the random cells, the flags byte, the table index and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, every scalar cell, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
