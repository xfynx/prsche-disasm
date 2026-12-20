# Run1183: closure callee 005a77aa

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 220-byte body at `005a77aa..005a7885`, a `00414db0` frontier-closure callee reached from `005a20d0`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the two call plus two data relocations.

## Recovered behavior

`std::int32_t __cdecl child_005a77aa(void* stream)` - the CRT stream buffer fill over a FILE-shaped object. When the flags at `[stream+0xc]` intersect `0x83` and the stream is not locked (`0x40`): if it is read-only (`0x2`) it sets `0x20`; otherwise it sets the in-use bit, resets `[stream]` to the buffer base (`[stream+8]`) or calls `formatter_cleanup_prepare_descriptor_005abef1` when no buffered chunk exists (`0x10c` clear), calls `child_005a7886([stream+0x10], [stream+8], [stream+0x18])` and stores the result in `[stream+4]`. On a successful write it may set `0x2000` when the descriptor is a character device, shrinks a `0x200` chunk to `0x1000`, decrements the stored count, returns the next byte from `[stream]` and advances that pointer; on `0`/`-1` it accumulates `0x10` (short write) or `0x20` (error) into the flags, clears the count and falls through to `-1`. No frame; cdecl cleanup by the caller.

## State ownership

Reused canonical `formatter_cleanup_prepare_descriptor_005abef1(FormatterOriginalDescriptor32*)` and `formatter_cleanup_handle_table_006c01e0` (`porsche/formatter_cleanup.hpp`), plus `formatter_invalid_handle_record_bytes_005e5f50` (`porsche/formatter_runtime_storage.hpp`). Unowned callee declared by this packet: `child_005a7886(std::uint32_t, const void*, std::uint32_t)`, cdecl 32-bit (proved separately in Run1182). `005a77aa` was absent from `source/recovered/functions.json`; no owner conflict, though Run1178 declares it as an endpoint in its own local header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-closure-callee-5a77aa-1183/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with stream flags across `0`, `1`, `2`, `0x83`, `0x40`, `0x10c`, `0x82`, `0x108`, `0x109`, `0x20a`, buffered counts 0..0x1000, chunk sizes 0..0x1000, file identifiers `-1`, `0`, `1`, `0x10`, and fill results -1/0/1/0x40/0x100. Each case compares the whole 8 KiB arena (stream fields, buffer, destination and unknown bytes), the ordered callee log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations are material: flag gate, read-only flag, in-use flag, chunk size gate, buffer count, descriptor flag mask and large chunk.

Attempts 001 and 002 are preserved. Attempt 001 dropped the non-material `buffer-gate` control (`test ax, 0x10c` -> `0x108`), unreachable with the scenario flags. Attempt 002 exposed a non-material `chunk-size-gate`: no flag with the `0x8` bit could reach the chunk path, so the fixture flag table gained `0x109`.

Not admitted: no startup or gameplay acceptance. Grouped admission would expose the still-unowned `child_005a7886`.
