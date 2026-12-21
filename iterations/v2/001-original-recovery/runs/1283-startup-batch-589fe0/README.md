# Run1283: startup-branch audio backend `00589fe0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 015: PASS, 8 mutations detected.

One 1229-byte body at `00589fe0..0058a4ac` (325 instructions), an unowned callee of `audio_group_record_start_00598f20` and a typed frontier of Run986 (`audio_voice_backend_986.hpp`). [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00589fe0`, and the recovered source tree has no definition: only Run986's typed external declaration exists.

## Recovered behavior

`int __cdecl audio_backend_voice_setup_00589fe0(voice_index, flags, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11)`; eleven stack arguments, caller-cleaned.

- `esi` is the 0xf8-byte voice record `voice_table[voice_index]`, `ebp` the 0x70-byte channel record `channel_table + voice_index*0x70`.
- Clears `[esi+0xf4]`, stores the flags at `[esi]`, and points ten stream fields `[esi+0x9c..0xc0]` at `esi+0x2c`.
- With flags bit 4 set it enters the mode branch: a record count byte at `[esi+0x14]` above 1 returns -7. With flags bit 0 it resolves `arg11` through `0058f820`; a missing pointer returns -0xf (null argument) or -9, and the resolved object selects a handler set through the `006ad7bc` table. Otherwise it installs the regular handler set and initializes the stream at `esi+0x64` through `00596f20`.
- The common dispatch builds a format descriptor from `006ad760`/`006ad779` and probes it with `00596640`. On failure it optionally releases the stream and returns -9. On success it installs the handler set, optionally runs the pan setup `00596cd0` or the filter setup `00596b60`, then calls the handler slots at `+0xcc`, `+0xd4`, `+0xdc` (seven argument words), `+0xe0`, `+0xe4`, `+0xd0` and `+0xe8`, commits through `005967c0` (argument) or `00596c70` (no argument) and calls `+0xd8` with the channel format words.
- Returns the commit result when it is negative (after an optional release), otherwise 0; on the zero result with flags bit 0 it stores `005964c0` at `[esi+0xf4]`.

## State ownership

`audio_backend_channels_006b4a00` and `audio_backend_voice_table_006b489c` reuse the canonical Run983/Run986 names as plain 32-bit pointer cells (the admitted build has no reference-typed definition for the first). `006ad760`, `006ad779` and `006ad7bc` have no canonical owner and are run-local cells. The voice and channel records, the lookup object and the argument arrays live in the compared 64-KiB arena at the original pointer offsets; every endpoint is a logging stub declared run-locally. No production layout is claimed.

## Owner conflicts

Run986 declares the exact 11-argument `__cdecl` boundary and the header keeps it. Three call boundaries use their proved provider names: `unsigned int __cdecl audio_resource_find_0058f820(std::uint32_t)` (Run452), `void __cdecl audio_backend_voice_release_00597010(void*)` (Run439) and `void __cdecl audio_mixer_insert_node_00596cd0(std::uint32_t*, std::uint32_t)` (Run512). The handler slots have no canonical declaration; their parameter counts follow the pushed arguments at each indirect site, and `00596a10` is `__cdecl` because its callers clean all pushed words (the extra `add esp,0xc` in the second branch also removes a leftover `push edi`). `prototypes.h` (Ghidra inference) has no entry for `00589fe0`. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 015 receipt](../../../../../local/experiments/v2-startup-batch-589fe0-1283/015/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`flag-mask`, `channel-stride`, `channel-shift`, `slot-clear`, `count-limit`, `handler-base`, `channel-word`, `early-result`). Four x87 control words cross 20 scenarios that vary the flag bits, the record count byte, the lookup result (including null), the format-probe result, the commit results and the three argument arrays. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the global cells, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
