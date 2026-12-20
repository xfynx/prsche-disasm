# Run1220: startup branch callee 0040ace0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempts 001 (table layout) and 002 (formatter stub overran the stack buffer), then 003: PASS with 6 mutations detected.

One 495-byte contiguous body at `0040ace0..0040aece` (154 instructions, one exit at `0040aece`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1219 (`startup branch callee 004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040ace0`, and the recovered source tree has no definition: only Run1219's external declaration exists.

The automatic index entry has two inclusive ranges (`0040ace0..0040acfd`, `0040ad00..0040aece`) and `body_bytes = 493`, which is the sum of the ranges and omits the two-byte `nop` gap. Reading 493 bytes truncates the final `add esp,0x80` mid-instruction. This packet uses the contiguous 495-byte span (pinned in [native-config.json](native-config.json)); the correction is recorded in the `supplement` field of [scope-evidence.json](scope-evidence.json).

## Recovered behavior

`void __cdecl child_0040ace0()`; no stack arguments, no stack cleanup (`ret`). The assigned frontier signature was `void __cdecl child_0040ace0()`; the body keeps it.

- Allocates `0x104` bytes through `00531ca0(005cc35c, 0x104, 0)` and stores the pointer at `005e6e30` without a null check.
- Formats `005cc364` with the cell `0065b2a8` into a `0x80` stack buffer through `005a0fbf`.
- Creates an object through `004a54f0(stack_pointer, 0, 1)` and consumes one value from it.
- Table loop (six iterations): consumes four values per iteration, stores three at `edi-4/edi/edi+4`, converts the fourth through `004a53f0`, then `fcom`/`fmul`/`fdivr` against `005b23f0`, `005b242c`, `005b2644`, `005b24a8`, and stores a float at `edi+8`.
- If `006573ec == 0` and `005e8bf8 > 0`: for each entry up to `[005e8bd4]+0x558`'s count, consumes three values and, when the loop index matches, converts `[esp+index*4+0x10]` through `004a53f0` into `00657410`. Otherwise it drains `22 * 3` values.
- Sets `005cc358 = 1.0f` and runs twelve iterations of three consumes with two conversions.
- Builds a 0x41-entry ramp into the allocated buffer: `fild(index) * 005b2404 * 005b2640`, then `fsubr 005b24a8`.
- Reads three `0x10`-byte blocks (`005e6e00`, `005e6e10`, `005e6e20`) from the object, releases it, and returns.

## State ownership

No canonical declaration exists for the touched cells. All of them are proof-only transport with run-local names: `data_0065b2a8`, `startup_text_005cc364`, six `startup_const_*` cells, the 25-dword `startup_table_005e6d88` (the index refers to `+4` and `+0x64`, so the negative store at `edi-4` stays inside the object), `startup_state_006573ec`, `startup_count_005e8bf8`, `startup_owner_005e8bd4`, `startup_index_006573f4`, `startup_result_00657410`, `startup_flag_005cc358`, three `startup_block_*` cells and `startup_buffer_005e6e30`. The allocation, the receiver object, the owner structure and the read cursor live in the compared arena. Every callee is a logging stub declared run-locally. No production layout is claimed.

## Owner conflicts

- Run1219 declares `void __cdecl startup_noop_0040ace0()`, which agrees with this packet's signature.
- Ghidra's automatic signature is `undefined FUN_0040ace0(void)`.
- No registry or source-tree owner exists, so no second owner was created.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-40ace0-1220/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`table-stride`, `table-store`, `table-bound`, `table-divisor`, `coefficient-count`, `flag-value`). Four x87 control words cross 20 scenarios that vary the ownership gate, the entry count (`-1..2`), the matching index, the comparison constant (both sides of the `fcom` branch), the table and flag cells and the arena feed. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all global regions, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
