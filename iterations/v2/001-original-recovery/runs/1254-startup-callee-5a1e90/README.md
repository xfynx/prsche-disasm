# Run1254: startup callee 005a1e90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 5 mutations detected.

One 47-byte body at `005a1e90..005a1ebe`, an unowned callee of the `00414db0` startup-branch closure, used as the stack-allocation probe by `005ae591`, `00444130` and other recovery packets. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry had no owner for `005a1e90` in `source/recovered/functions.json`; the recovered source tree mentions it only in a `network_transport.cpp` comment, and the catalog marks it `unrecovered`.

## Recovered behavior

`void __cdecl child_005a1e90()` is the nominal signature: the body has no stack arguments. The real interface is the MSVC stack-allocation probe (`_alloca_probe`/`chkstk` shape): the requested byte count is in EAX, and the routine returns to its caller with ESP lowered by that count, ECX restored and EAX holding the caller's return address.

- `push ecx` saves the caller's ECX; `lea ecx, [esp + 8]` starts the probe just above the saved return address.
- For every full 0x1000 page it subtracts a page from ECX and EAX, reads `[ecx]` (`test`) to touch the page, and repeats while EAX is still at least 0x1000.
- It subtracts the remainder from ECX, reads the final page, installs `esp = ecx`, restores ECX and EAX from the slot at the old ESP, and returns through the caller's return address.

The probe never writes to the touched pages: `test` only reads them.

## State ownership

No calls, no data references and no boundary declarations: the body is self-contained. Its only state is the stack pointer plus the caller's ECX and return address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-5a1e90-1254/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 requested sizes (0 through 0x3008) that span the fast path, exact page multiples, remainders and several pages. A naked driver calls original and C++ through one shared call site (so both return to the same address), pre-touches the pages below ESP one at a time, captures the ESP delta, restored ECX, return address and nonvolatile sentinels, then restores ESP itself. Each case compares the stack delta, restored ECX, return address, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the probe base, the restored-ECX source, the final adjustment, the stack install and the page step.

Dropped control (attempt 003): `loop-bound` (`jae` to `ja`). The loop's total subtraction from ECX minus the remaining EAX is invariant, so the final ESP is identical; only which pages are read changes, and reads leave no observable state.

## Admission

Self-contained: admission exposes no unowned callee. Not registered or admitted by this packet; no startup or gameplay acceptance.
