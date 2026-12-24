# Run1866: startup layer 0056afa0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 17-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 17-byte body at `0056afa0..0056afb0` (automatic-index extent 17 bytes, checked against the SHA-checked file-backed PE bytes `a0 9c 49 6b 00 84 c0 75 03 33 c0 c3 e9 8f 7e 02 00`, body hash `4f8fb3ca0ad86bcceb4aacbe59d16781f0d04cfc935b7e885f31c08c6ff97584`), the requested `?sink_0056afa0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0056afa0(void)`). Six instructions: `mov al,[006b499c]; test al,al; jne 0056afac; xor eax,eax; ret; jmp 00592e40`. The local `ret` at `0056afab` and the external `E9` tail jump at `0056afac` both end the body; 15 `0x90` pad bytes follow to the next indexed body at `0056afc0` (34 bytes). No index entry overlaps or lies inside the body. The target was unprovided: absent as an owner in `source/recovered/functions.json` (only listed as an unresolved dependency), no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations/sites only), and unresolved in `build-1855.log`. No 3DNow! and no mid-function external handler jump: the body starts at the indexed function entry, has its own plain `ret`, and only tail-jumps to the whole function entry `00592e40`. `dumpbin /symbols` confirms the exact symbol `?sink_0056afa0@porsche@@YAIXZ` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all six instructions, the body hash, the plain `ret` exit at `0056afab`, and the two relocations: absolute data `006b499c` at offset `0x001` and `E9` displacement to `00592e40` at offset `0x00d` (opcode offset `0x00c`). [Relocation table](relocation_table.inc) patches both.

## Recovered behavior

No-argument cdecl routine reading byte cell `audio_system_active_006b499c` (`006b499c`). It loads the byte into AL (the upper three EAX bytes remain incoming), tests AL, and when zero sets EAX=0 and returns with a plain `ret`. When nonzero it tail-jumps to unowned function `00592e40` with ECX/EDX untouched and EAX's low byte set to the cell value. It touches no x87 state and no stack argument.

## State ownership

Owner declarations are in [startup_layer_0056afa0_1866_owner.hpp](startup_layer_0056afa0_1866_owner.hpp). No canonical `porsche/` declaration exists for this VA. The data cell is reused from an existing owner:

- `006b499c`: Run400 owner `audio_system_active_006b499c` (`frame_loop_clusters_400.hpp`, `std::uint8_t`; used by Run400 `00565d60`/`004acb80` and Run697). Ghidra Run179 spells the same one-byte cell `char DAT_006b499c`; same width, no competing C++ owner. No data-cell owner conflict found.

Unowned direct callee admission would expose:

- `00592e40`: `sink_00592e40()` declared transport-only as `unsigned int __cdecl (void)`. Its 22-byte body at `00592e40..00592e55` (`push esi; call 5896d0; call 58f5d0; mov esi,eax; call 5896f0; mov eax,esi; pop esi; ret`) takes no stack argument and returns through plain `ret`; no registry or accepted source owner exists (only Ghidra `FUN_00592e40` and Run1733's unowned boundary comment). It is stubbed in the fixture and not recovered here.

No other data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), [relocation table](relocation_table.inc), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0056afa0-1866/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`branch-invert`, `zero-return-one`, `active-test-mask`, `cell-constant-one`, `tail-return`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, active-cell values `{0,1,2,3,0x80,0xff,4,0x10,0x41,8,0x20}` covering zero, bit-1-clear nonzero, bit-1-set and high-bit values, varied incoming EAX/EDX/ECX, and two live 80-bit x87 registers. Each case resets the arena, active cell and ordered log between original and C++ invocations; the original copy verifies the raw absolute operand `006b499c` and the raw `E9` displacement to `00592e40` before patching both, and the endpoint stub logs marker `00592e40` plus the scenario. Cases compare the whole arena, the active cell, ordered call log, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

One unowned direct callee would be exposed (`00592e40`, tail jump); no unowned data cell is exposed because this body uses only the existing Run400 owner `006b499c`. No data-cell owner conflicts. `build-1855.log` baseline: 372 unresolved names / 505 references (366 function-named symbols including four without VAs, 6 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs (277 NO-PROVIDER lines including 10 not in the automatic index) before these four packets, 263 automatic-index VAs if only these four are applied. No startup or gameplay acceptance.
