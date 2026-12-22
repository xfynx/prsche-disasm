# Run1511: startup-layer audio voice handler 00596520

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. This entry is not in the Ghidra index; it was decoded CFG-aware from the SHA-checked PE bytes and supplied to the generator through [v2-startup-596520-supplement.jsonl](../../../../../local/experiments/v2-startup-admission-1188/v2-startup-596520-supplement.jsonl). [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the voice and stream objects, their vtables, the source and destination buffers in the arena, and stubs the three vtable methods. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl audio_voice_handler_00596520()` is a streaming-voice callback with nine caller stack slots (`voice`, two source lengths, two destination pointers, two byte counts, a consumed count and a source buffer).

- When the second slot (`count`) is `<= 0` it returns `1` immediately.
- Otherwise `voice = arg1`; if `voice[0x28] >= 0` it subtracts `count` and returns `-1` when the result is `<= 0`, storing the result at `voice[0x28]`.
- It then calls `[[voice+0x2c]+0x2c]` with eight stack arguments: `(stream, voice[0x24]*2, count*2, &arg3, &arg1, &arg4, &arg2, 0)`. That decoder writes back through the four argument-slot pointers.
- For each of the two slots (`ebp = 0, 4`): with `dest = arg3/arg4` and `samples = arg1/arg2 >> 1`, it skips when the destination or the voice vtable is null, calls `[[voice]+4]` with `(voice, samples, arg7, arg8, (short)voice[0xa])`, then copies `arg5/arg6` bytes from the source buffer to the destination when the call returned more than `1`, or zero-fills the destination otherwise. When the call returned a negative value and `voice[0x28] < 0`, it reloads `voice[0x28]` from `voice[0x20]`.
- Finally it calls `[[voice+0x2c]+0x4c]` with `(stream, arg6, arg3, arg5, arg2)`, adds `arg7` to `voice[0x24]`, wraps that by `-0x4000` when it reaches `0x4000`, and returns `arg7`.

The requested mangling `?audio_voice_handler_00596520@porsche@@YAXXZ` is `void __cdecl(void)`. The ABI shape agrees (plain `ret`, caller cleanup), so the name is kept exactly, but the body plainly consumes nine caller stack slots; the header therefore stays `void(void)` while the fixture pushes all nine. `dumpbin /symbols` confirms the packet header emits `?audio_voice_handler_00596520@porsche@@YAXXZ`.

## State ownership

- The voice object (`[0]` vtable, `[0xa]` short, `[0x20]`, `[0x24]`, `[0x28]`, `[0x2c]` stream), the stream object, both vtables, the source and destination buffers are caller-owned and arena-backed, so the whole-arena comparison covers every write.
- The four argument-slot dwords written by the decoder stub are static fixture storage; they are saved after the original call and compared after the C++ call.
- The three vtable methods are deterministic endpoint stubs: the decoder stub (stdcall, eight arguments, cleans `0x20`), the mixer stub (cdecl, five arguments, returns a scenario value) and the flush stub (stdcall, five arguments, cleans `0x14`).
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-596520-1511/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, seeds the voice/stream state, the vtable targets, the copy buffers and the nine stack slots, and covers the early `count <= 0` exit, the countdown return, null destinations, both copy and zero-fill branches, and the `0x4000` wrap. It invokes the original page and the C++ body with the same arguments and compares the whole arena, the ordered stub log with arguments, the written argument slots, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: `shr ecx, 1` -> `shr ecx, 2`; loop bound `cmp ebp, 8` -> `cmp ebp, 4`; wrap branch `jl` -> `jg`.

## Admission

No direct callee and no absolute data reference, so admission would expose no new named callee or data owner. The three vtable methods remain indirect boundaries resolved at runtime.
