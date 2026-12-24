# Run1706: startup layer 00412e70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 2445-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 13 mutations detected.

One 2445-byte body at `00412e70..004137fc`, the requested `?callee_00412e70@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00412e70(void*, void*)`). The body reads neither incoming ECX nor EDX, takes no stack argument and exits with a plain `ret`; the requested mangling and ABI stand. `dumpbin /symbols` of `od-0.obj` confirms the exact requested symbol. [Scope evidence](scope-evidence.json) pins the instructions, body hash and 71 data relocations plus one direct call.

## Recovered behavior

A startup input-binding parser/initializer. It calls `00411910` once, initializes local 0x1010101-pattern buffers and loop state, then performs two outer passes over the `005e9668` table (advancing `ESI` by `0x140` extra bytes when `[00658084]==1`). Each table word encodes a handler index in its low byte and a 24-bit argument in bits 8..31; it dispatches through the six-entry 12-byte-record `005cc5cc` handler table, compares handler results against `0x40`, and updates bitfields in `005e95cc`, `005e95d4`, `005e99bc`, `005e99dc` (low byte of each of two dwords), `005e954c` (indexed by `[005e99b8]&0x1f`), increments `[005e99b8]`, and finally writes a 16-bit mask to `005e9548`. The full instruction stream is preserved verbatim in [the source](startup_layer_00412e70_1706.cpp). The body's alternate first-half path (`00412f04..00413273`) is entered only when both leading handler results are `<=0x40`; that path dereferences `[esp+0x20]` (held as 0/1 in this body) as a pointer, so the proof fixture keeps every candidate leading handler result above `0x40` and exercises the safe `00413274` branch.

## State ownership

Owner declarations are in [startup_layer_00412e70_1706_owner.hpp](startup_layer_00412e70_1706_owner.hpp). Reused cells: `005e9548`, `005e954c[0x20]`, `005e95d4[0x24]`, `005e9668` (Run1632), `005e99dc` (`StartupTag_1645`, Run1645), `005e954c` (Run1591). Recorded conflicts: `005e95cc`/`005e95d0` and `005e99bc`/`005e99c0` are split scalars in Run1632 but indexed pairs here; `005e99b8` conflicts Run400 `frame_reset_source_005e99b8` and Run1567 `data_005e99b8[0x400]`; `00658084` conflicts the canonical `global_00658084` reference alias (application state arena), Run1642 `startup_count_00658084` and Run1645 `startup_00658084` (bound as the latter); `005e98e8..005e99a8` overlap Run1662 individual scalar cells, and `005e9968`/`005e99a8` are new views into the padded `005e9668` block. New table `005cc5cc` (`handler_table_005cc5cc[18]`) is recorded with original six-record shape. No literal-only vtable operand exists in this body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00412e70-1706/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected** (`tag-dest`, `pair-write`, `count-increment`, `index-mask`, `table-value`, `word-result`, `count-compare`, `skip-stride`, `count-source`, `flag-threshold`, `flag-or`, `loop-32-extra`, `loop-16-extra`). Four x87 control words cross 20 scenarios; the fixture fills the padded binding block, handler records, tag, bitfields, counters and ordered handler/`00411910` logs. Each case compares the whole 0x10000-byte arena (unused but pinned), all state cells, ordered log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001: compile error C2414 on generated `stosw word ptr es:[edi], ax`; fixed to `stosw` (same `66 AB` encoding). Attempt 002: `high-bits` mutation not detected (unreached alternate path). Attempt 003: `zero-store` mutation not detected after dropping `high-bits`/`high-bits2`. Final config dropped `high-bits`, `high-bits2`, `zero-store` and non-unique `dword-increment` anchor; attempt 004 passed all 13 retained controls. Attempts 001-003 are preserved.

## Admission

Unowned direct callee admission would expose `00411910` (cdecl, no stack args, plain ret, 196 B). The indirect handler table dispatches to unowned originals `00508e70`, `00411b80`, `00411a50`, `00411c20`, `00411c80`, `00411ac0` (first field of each of the six records; second fields are `00411b40`/`004119e0`/`00411a80` and are not called by this body). Data-cell conflicts listed above remain recorded. No startup or gameplay acceptance.
