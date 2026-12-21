# Run 1346: audio stream field word (`00595f30`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 3 mutations detected.

One 9-byte body at `00595f30..00595f38`, 3 instructions, ending at the only `ret`. It is a normal automatic-index function (`FUN_00595f30`); [scope evidence](scope-evidence.json) pins every instruction and body hash `79888a631fb491b3a235c386675a8d7c399c7e0ae5d2f116ff3a98208bcb7cc6`. There are no relocations, calls or absolute data.

## Recovered behavior

`std::uint32_t __cdecl audio_backend_stream_field_00595f30(void* object)` (Ghidra only had `FUN_00595f30`, `undefined2` return; the body disproves a 16-bit return type).

- Loads the argument into EAX, replaces only the low 16 bits with the word at `object+0x5e`, and returns.
- The high 16 bits of the return value are therefore the high half of the object pointer, not zero. Callers (`00595eb0`, `00596080`) mask the result with `and eax, 0xffff` before using it, which is consistent with this.

## State ownership

The body only reads the object block; it writes no memory and preserves no nonvolatile registers because it uses none.

## Unowned callees exposed by admission

None. The body has no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00595f30-1346/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`field-offset`, `zero-extend`, `field-constant`). Four x87 control words cross 20 scenarios with varying object addresses and distinct words at `+0x5c` and `+0x5e`. Each case compares the whole arena, the full return register (including the pointer high half), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`argument-offset` (`mov eax, dword ptr [esp + 8]`) was dropped because it dereferences the caller's frame word as a pointer and faults instead of diverging.
