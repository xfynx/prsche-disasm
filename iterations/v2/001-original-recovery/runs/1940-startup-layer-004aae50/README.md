# Run1940: startup layer 004aae50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 30-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 30-byte body at `004aae50..004aae6d` (automatic-index extent 30 bytes, body hash `7047974cf3ec2802a8d23c920ad6c5274842f0c0c85df773ab4fc5f2867c1375`, SHA-checked against the file-backed PE bytes `a1 d0 64 65 00 6a 7f 68 00 00 01 00 6a 40 6a 7f 6a 00 6a 00 50 e8 76 ea ff ff 83 c4 1c c3`). Eleven instructions, one plain `ret` at `004aae6d`; two `0x90` padding bytes precede the next indexed entry at `004aae70`. No 3DNow!, no external handler jump and no x87 use. [Scope evidence](scope-evidence.json) pins all 11 instructions, body hash, the exit and two relocations: a data relocation at offset `0x001` targeting `006564d0` `data_006564d0`, and a call at scope offset `0x16` (call opcode offset `0x15`) targeting `004a98e0` `sink_004a98e0`. [Relocation table](relocation_table.inc) patches both.

The requested exact spelling `?sink_004aae50@porsche@@YAXXZ` (`void __cdecl porsche::sink_004aae50(void)`, unresolved in `build-1877.log` and `build-1878.log`) matches the body; `dumpbin /symbols` confirms it in both `/Od` and `/O2` body objects of attempt 001. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered` (Run1801 only calls it as an unowned callee), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

`void __cdecl sink_004aae50()`: no arguments, plain ret. It loads the dword at `data_006564d0` into EAX, pushes seven dwords right-to-left (`data_006564d0`, `0`, `0`, `0x7f`, `0x40`, `0x10000`, `0x7f`), calls unowned `sink_004a98e0` (cdecl, seven stack dwords), cleans `0x1c` bytes with `add esp, 0x1c`, and returns void. It writes no memory, reads only `data_006564d0`, calls one direct callee, and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_004aae50_1940_owner.hpp](startup_layer_004aae50_1940_owner.hpp). No canonical `porsche/` declaration exists for this body.

- Unowned callee exposed by admission: `004a98e0` `sink_004a98e0`, declared transport-only in the owner header as `std::uint32_t __cdecl sink_004a98e0(std::uint32_t, ... seven dwords)`. No definition exists in runs, non-probe `source/recovered` or admitted a1878 libraries; the indexed 808-byte body at `004a98e0..004a9c07` returns EAX, and the caller cleans `0x1c` (cdecl shape).
- New exact data owner: `006564d0` `data_006564d0` (`extern std::uint32_t data_006564d0`; the body reads a dword at this address). No prior run or `porsche/` owner exists. **Recorded conflicts:** Ghidra `Global::DAT_006564d0` has conflict variants both 1-byte at `006564d0`: `char` (consumer `004b04e0`) versus `undefined` (consumers `004a9c10`, `004aae30`, `004aae50`, `004aae70`, `004aae90`, `004aafb0`); the original body reads a 4-byte dword at `006564d0` (Ghidra also lists reads at `004a9cbf`, `004aae30`, `004aae50`, `004aae70`, `004aaec6`, `004aaf14`, `004aafdc`, `004b04fa`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004aae50-1940/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`data-cell`, `first-arg`, `arg6`, `arg5`, `arg7`, `arg4`, `arg3`, `arg2`, `call-omitted`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios varying `data_006564d0` and a non-periodic LCG arena. The fixture owns the data cell and a logging `sink_004a98e0` stub that records the seven argument dwords plus index/scenario and returns a deterministic value; each case resets the arena, data cell, log and stub index, patches the data immediate (offset `0x001`) and call displacement (opcode offset `0x015`), checks the ordered log with arguments, whole arena, data cell, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 9 material controls; no failed attempts and no dropped controls.

## Admission

Unowned direct callee admission would expose: `004a98e0` `sink_004a98e0` (no indirect callees). New data owner `data_006564d0` is required, with the recorded Ghidra `char`/`undefined` 1-byte conflicts versus the body's 4-byte dword view. Live-tree snapshot at handoff (`build-1877.log` scan): 325 unresolved function VAs, 316 in the automatic index, 153 provided by live-tree scan, 163 remaining unprovided (159 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers (build-1878.log scan: 163 remaining). No registry update, commit or push was performed. No startup or gameplay acceptance.
