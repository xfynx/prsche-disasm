# Run1767: startup layer 00431400

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 77-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 15 mutations detected.

One 77-byte body at `00431400..0043144c` (index extent `body_bytes=77`, checked against the SHA-checked file-backed PE bytes, last instruction `ret 0x14` at `0043144a`, followed by `0x90` padding), the requested `?sink_00431400@porsche@@YIXPAX0IIIII@Z` (`void __fastcall porsche::sink_00431400(void *,void *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins 30 instructions, the body hash, two direct call relocations (`00536970` at `+0x023` and `+0x043` opcodes, relocation offsets `+0x024`/`+0x044`) and one absolute data relocation (`005cd0d4` at `+0x03f`). No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A forwarding wrapper with ECX=receiver, EDX ignored and five stack arguments, void return, `ret 0x14`:

- Loads `P = [self+0x14]`, derives the receiver `R = [P+4]`, and calls `00536970(R, arg1, arg2, arg3, arg4, arg5)` with the original argument order (the callee cleans the five stack dwords).
- Derives the same `R = [[self+0x14]+4]` again and calls `00536970(R, data_005cd0d4, &arg3, &arg4, &arg5, arg5)`.
- Restores ESI/EDI and returns with `ret 0x14`. The return register is unused and no memory is written.

## State ownership

Owner declarations are in [startup_layer_00431400_1767_owner.hpp](startup_layer_00431400_1767_owner.hpp). No canonical `porsche/` declaration exists for this body's callee or data.

- Direct callee `00536970`: **unowned**; no definition or canonical declaration exists in the registry, runs or source. Ghidra's automatic index labels it `CDC::PatBlt` with `__thiscall`, ECX receiver and five stack arguments; its body (`00536970..00536997`, 40 bytes) confirms ECX receiver, five stack dwords and `ret 0x14`. The fixture provides `porsche::sink_00536970` as a bounded proof-only transport endpoint (returns with `ret 0x14`, logs ECX, EDX and all five stack arguments); it is not a recovered provider. Admission would expose `00536970` as an unowned callee.
- Data cell `005cd0d4`: new owner `data_005cd0d4` (64 file-backed bytes; the PE bytes are the 62-character alphanumeric string plus `00 00`). No canonical `porsche/` declaration or prior C++ owner was found and no conflicting owner exists. The body only passes its address to `00536970`; the fixture provides the 64-byte cell as bounded transport. Admission would expose `005cd0d4` as a newly owned but unprovided data cell.
- No other data cells and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00431400-1767/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 15/15 mutations detected** (`arg4-from-arg5`, `arg2-from-arg3`, `arg5-from-arg4`, `arg3-from-arg2`, `arg1-from-arg2`, `receiver-call1-slot`, `receiver-call2-slot`, `receiver-call1-base`, `receiver-call2-base`, `arg5-pointer`, `arg4-pointer`, `arg3-pointer`, `format-string-literal`, `call1-arg5-push`, `call1-arg1-push`). Four x87 control words cross 20 scenarios with non-periodic arena fills, varied receiver/P/P2 locations and distinct dwords at every slot, distinct EDX and five stack argument sentinels, and deterministic 64-byte data-cell contents. Each case compares the whole 0x2000-byte arena, the data cell, globals, the ordered call log with marker/receiver/EDX/arguments, EAX/EDX output registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. PatchData verifies the original absolute operand equals `005cd0d4` before relocating it; PatchCall verifies both raw `0xe8` call identities to `00536970`.

## Failed attempts and dropped controls

Attempt 001 passed all 15 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: `00536970` (fastcall ECX receiver + five stack arguments, ret 0x14, void). New data owner `005cd0d4` (`data_005cd0d4`, 64-byte data cell) has no conflicting owner and would need a provider at admission. No startup or gameplay acceptance.
