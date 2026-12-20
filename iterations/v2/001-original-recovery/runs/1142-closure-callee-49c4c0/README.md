# Run1142: closure callee 0049c4c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 008: 6 mutations detected.

One 442-byte body at `0049c4c0..0049c679`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0049c4c0`.

## Recovered behavior

`void __cdecl child_0049c4c0(void* context)` - the original reads its only argument at `[esp+4]`. Saves EBX/EBP/ESI/EDI.

- Writes `-1` over the 0x1dc bytes at `[[context+0x558]+0x328]`.
- For 20 slots of the pointer array at `context+0x768`: resets the slot object (word `+0x26`, bytes `+0x48..+0x50`, dwords `+0x164` and `+0x54`, floats `+0xc0/+0xc4 = 1.0f`, `+0xc8`, words `+0xea/+0xec`, dwords `0xf0..0x110` and `0x110..0x164`).
- Reads the key `[[context+0x558]+0x28+4i]`. When it is nonzero, searches the table at `[00628f84]` (record stride 0x168, count `[00628f80]`) for the first signed 16-bit word equal to the key, copies that 0x168-byte record over the slot object, stores the record's first word in `context+0xbf8`, and for each 6-byte record entry starting at `+0x8e` writes the `+0x92` word to `[[context+0x558]+0x32c+4*(w90+60*w8e)]`.
- When no record matches, it calls `004dba70(005d0c58, key)` and then copies 0x168 bytes from address zero. The no-match path is therefore not survivable; the original assumes the search succeeds.

The body returns void; ESP is balanced and all nonvolatile registers are restored.

## State ownership

New boundary declaration (no registry owner): `callee_004dba70` (cdecl, two arguments: format and value; the body builds a `vsprintf` frame and never returns normally in the original). The two `.data` control cells and the string constant are proof-only transport in the fixture; there is no shared owner yet. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-closure-callee-49c4c0-1142/008/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios whose key, record-count, sub-entry and search-table values vary; each case compares the ordered endpoint log with arguments, both global cells, the whole bump arena (context, block, 20 slot objects and the search table all live there), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-007 are preserved. 001-006 failed on fixture construction: the arena was too small, a short write was misaligned to byte 0x8c instead of 0x8e and made the record index huge, and a record count larger than the initialized fields drove the sub-entry loop into pattern data. 007 passed with a temporary exception printer; 008 is the authoritative PASS after removing it. No change to the translation.

Mutations cover the clear loop limit, the slot loop count, the record copy count, the unit float, the byte-clear limit and the write index scale. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callee `004dba70`. No startup or gameplay acceptance.
