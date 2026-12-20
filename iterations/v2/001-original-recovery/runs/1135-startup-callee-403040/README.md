# Run1135: startup callee 00403040

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 10 mutations detected.

One 110-byte body at `00403040..004030ad`, an unowned callee of the startup path, reached from the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00403040`.

## Recovered behavior

`void __cdecl child_00403040()`. Reserves 0x64 bytes of stack and reads the global dword `00657414`. If it is zero, releases the frame and returns. Otherwise:

- allocates `0x34c` bytes through `0059ef90` (heap operator new) and stores the result in `005e752c`;
- formats a path with `005a0fbf(buffer, 005cbd50, 0065b2f8, 00657444)`, where `buffer` is the local frame at `ESP+0x0c`;
- opens that path with `0059d9b0(buffer, 0)` and stores the handle in `005e66b0`;
- calls `0040e3b0(owner = 005e752c, payload)` where `payload` is the handle, or zero when the open failed;
- releases the frame and returns.

The body returns void. `EAX` holds the open handle or the last callee result; no nonvolatile register is modified, and both paths restore `ESP`.

## State ownership

Reuses four owned, native-differential-verified callees: `startup_network_allocate_0059ef90` (`application_alloc.cpp`), `formatter_entry_005a0fbf` (`formatter_entry.cpp`), `resource_open_quiet_0059d9b0` (Run649) and `session_reset_children_0040e3b0` (`session_records_859.cpp`, `__fastcall`, ret 4). No registry owner exists for the `.data` cells `00657414`, `005e752c`, `0065b2f8` or `005e66b0`; the fixture declares them as proof-only cells and does not claim a production layout. The two string constants pushed as formatter arguments (`005cbd50`, `00657444`) are only passed by value to the logging stub, never dereferenced. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-403040-1135/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words cross 20 scenarios whose gate/source/handle values cover zero, low bits, byte boundaries, sign and high-bit patterns; each case compares the ordered endpoint log with arguments, the four global cells, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both gates, the allocation size, the source cell, the format target, the resource flags, the handle store, the owner load, the reset payload and the allocation store. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
