# Run 1360: audio voice key callback (`00595580`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 3 mutations detected (attempt 001 preserved: one mutation was replaced because dereferencing the second argument crashed instead of diverging cleanly).

One 23-byte body at `00595580..00595597`, 7 instructions, one `ret` exit. Ghidra indexes the entry only as the data label `LAB_00595580`; the [original-index supplement](original-index-supplement.jsonl) records the complete raw-PE CFG from the two addressing sites `0059531a`/`0059532f` in the Run1359 body, and [scope evidence](scope-evidence.json) pins every instruction and body hash. The single relocation is a direct call to `00595560`.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_key_00595580(IoNode* node, std::uint32_t argument)` (the `IoKey` shape `uint (IoNode*, uint)` used by `io_init_00580630`; the second argument is unused, and the body has a plain `ret`, so it is cdecl).

- Loads the node word at `node+0x10`, byte-swaps its low 16 bits through `tiny_bswap_00595560`, masks to 16 bits and returns it.

## State ownership

The body reads `node+0x10` and writes nothing but the return register. The node record and the byte-swap endpoint are fixture-owned transport. `tiny_bswap_00595560` is owned by Run972.

## Unowned callees exposed by admission

None. The only callee, `00595560`, is `tiny_bswap_00595560` (Run972).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00595580-1360/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`node-word-offset`, `swap-mask`, `swap-argument`). Four x87 control words cross 20 scenarios with varying node words and arguments. Each case patches the call, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`argument-source` (`mov eax, dword ptr [esp + 4]` -> `[esp + 8]`) was replaced: the second argument is a scalar, so the mutated body dereferenced it and crashed (0xC0000005) instead of reporting a differential divergence.
