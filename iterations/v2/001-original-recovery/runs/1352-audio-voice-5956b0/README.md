# Run 1352: audio stream read (`005956b0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 8 mutations detected.

One 137-byte body at `005956b0..00595738`, 51 instructions, two `ret` exits. It is a normal automatic-index function (`FUN_005956b0`); [scope evidence](scope-evidence.json) pins every instruction and body hash. One relocation is a direct call and five are data references (the diagnostic message, file and line globals, the diagnostic sink and the source-file string).

## Recovered behavior

`int __cdecl audio_backend_stream_read_005956b0(void* packet)` (Ghidra only had `FUN_005956b0`; both exits are plain `ret`, so it is cdecl and caller-clean).

- If `((unsigned char*)((void**)packet)[1])[0x1f] == 0`: sets `shared_runtime_word_005deb74 = (uint32_t)link_decode_file`, `shared_runtime_word_005deb78 = 0x2a5`, calls `diagnostic_handler_005debf0(link_decode_message)` and returns 0.
- Otherwise calls the vtable entry `((void**)((void**)packet)[1])[5]` (`+0x14`) with `(packet[0], packet[6], packet[7])`, adds `result + 0x1c` to `packet[0x14]` (`packet+0x50`).
- If the result is positive, calls `audio_backend_stream_parse_00595740(packet, &count, packet[6], result)` and returns `count != 0`.
- If the result is zero or negative, returns `count != 0` with `count` still 0.

## State ownership

The body writes `packet+0x50`, the two diagnostic globals and the local count; it reads `packet+0`, `packet+4`, `packet+0x18`, `packet+0x1c`, the vtable byte at `+0x1f` and the vtable slot at `+0x14`. It preserves `esi` and `edi`; the saved `ecx` slot is also used as a scratch local and restored as 0, which is legal for a caller-saved register. The packet, vtable and diagnostic blocks are fixture-owned transport; `shared_runtime_word_005deb74/78` and `diagnostic_handler_005debf0` are the canonical [porsche/files.hpp](../../../source/include/porsche/files.hpp) and [porsche/shared_runtime_globals.hpp](../../../source/include/porsche/shared_runtime_globals.hpp) globals.

## Unowned callees exposed by admission

`00595740` is unowned: this packet declares it `std::uint32_t __cdecl audio_backend_stream_parse_00595740(void*,int*,void*,std::uint32_t)` from its call site and stubs it deterministically. Its full 490-byte body remains a frontier. The other endpoints are fixture callbacks, not registered functions.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005956b0-1352/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`branch-flip`, `flag-byte-offset`, `accumulate-op`, `accumulate-store-offset`, `length-gate`, `parse-data-argument`, `diagnostic-line`, `diagnostic-file-value`). Four x87 control words cross 20 scenarios covering the decode-gate error path, zero/negative/positive callback results and both parse-count values. Each case patches the call and every data reference, then compares the ordered call log with arguments and message bytes, the whole arena, both diagnostic globals, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None dropped. A `setne al` mutation was not used because the instruction appears at both exits and has no unique anchor.
