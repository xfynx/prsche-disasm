# Run2109: startup layer 0053e270

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 107 body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 160 comparisons at /Od + /O2 and 17/17 material mutations.

One 107-byte body at `0053e270..0053e2da` (automatic-index `body_bytes=107`, checked against the SHA-checked file-backed PE bytes; body hash `b12143e1ac2a92e5a096b5fb6cf3abe9f985cebd59ddc012810b03d0d2b16b3e`), the build-2090 unresolved symbol `?callee_0053e270@porsche@@YAII@Z` (`unsigned int __cdecl callee_0053e270(unsigned int)`). Header symbol confirmed with `dumpbin /symbols` on the compiled body object. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2050 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry, no call instructions, no absolute data cells.

## Recovered behavior

`unsigned int __cdecl callee_0053e270(unsigned int value)`: one caller-cleaned stack argument at `[esp+4]`, uint32 EAX return, plain `ret`, no ECX/EDX receiver. It is a signed 32-bit range map:

- `0x41..0x5a` -> `value + 0x20`
- `0x61..0x7a` -> `value - 0x20`
- `0xc0..0xd6` -> `value + 0x20`
- `0xd8..0xde` -> `value + 0x20`
- `0xe0..0xf6` -> `value - 0x20`
- `0xf8..0xfe` -> `value - 0x20`
- all other values (including signed-negative words) -> `0`

## State ownership

Owner declarations are in [startup_layer_0053e270_2109_owner.hpp](startup_layer_0053e270_2109_owner.hpp). Caller Run2050 (`0053dab0`) declares the exact requested symbol and ABI; no caller declaration needs alignment. Ghidra's zero-argument prototype is disproved by the stack argument read and EAX return. No canonical `porsche/` declaration exists for `0053e270`.

No absolute data cells, no data owners and no data-cell owner conflicts. Unowned direct callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053e270-2109/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`range1-low`, `range1-low-branch`, `range1-high`, `range1-high-branch`, `range1-add`, `range2-low`, `range2-high`, `range2-add`, `range3-low`, `range3-high`, `range4-low`, `range4-high`, `range5-low`, `range5-high`, `range6-low`, `range6-high`, `default-value`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill and argument values covering every range boundary (`0x00`, `0x41`, `0x5a`, `0x5b`, `0x61`, `0x7a`, `0x7b`, `0xc0`, `0xd6`, `0xd7`, `0xd8`, `0xde`, `0xdf`, `0xe0`, `0xf6`, `0xf7`, `0xf8`, `0xfe`, `0xff`, `0x80000000`). Each case resets the arena and registers between original and C++ invocations and compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 17 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees, no data cells and no new data owner. This packet provides the requested exact symbol `?callee_0053e270@porsche@@YAII@Z`. No registry update, commit or push; no startup or gameplay acceptance.
