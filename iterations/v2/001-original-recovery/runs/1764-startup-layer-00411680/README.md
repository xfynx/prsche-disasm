# Run1764: startup layer 00411680

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 65-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 14 mutations detected.

One 65-byte body at `00411680..004116c0` (index extent `body_bytes=65`, checked against the SHA-checked file-backed PE bytes, body SHA-256 `1fad05f14e1969496558366f0835d393864e761ad99ffce25050ee71f9e0e1b2`, 19 instructions, ends at `ret` at `004116c0`, followed by `0x90` padding), the requested `?sink_00411680@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00411680(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the body hash, four absolute-data relocations (`005e8e5c` at `+0x0b`, `005e8e60` at `+0x18`, `005e9380` at `+0x27`, `005e8e80` at `+0x33`) and two direct call relocations (`00532e10` at `+0x06`, `00532ff0` at `+0x38`). `gen-body` was run without `--supplement` because the automatic-index extent (65 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A cdecl input-initialization leaf. It saves EDI, pushes mode `1` and index `0`, calls `fe_input_getstate_00532e10(0, 1)`, and stores the returned EAX into `fe_input_device_count_005e8e5c`. Setting EAX to `0xffffffff`, it uses `rep stosd` with count 8 to fill the 32-byte device list `005e8e60..005e8e7f` with `0xffffffff`, then reloads count `0x20` and fills the 32-dword (0x80-byte) mask array `005e9380..005e93ff` with `0xffffffff`. It then pushes size `0x280` and destination `005e8e80`, calls `input_zero_memory_00532ff0(005e8e80, 0x280)`, cleans both calls' stack arguments together with `add esp, 0x10`, restores EDI and returns. The requested unsigned-int cdecl result is left in EAX by the final call; the proof compares EAX/ECX/EDX.

## State ownership

Owner declarations are in [startup_layer_00411680_1764_owner.hpp](startup_layer_00411680_1764_owner.hpp). Canonical/owned declarations reused:

- `00532e10`: `fe_input_getstate_00532e10(index, mode)` (`porsche/fe_callbacks.hpp` and `porsche/input_state.hpp`; provider `source/recovered/Porsche.exe/input_state.cpp`).
- `005e8e60`: `fe_input_devices_005e8e60[32]` (`porsche/fe_callbacks.hpp`; provided by recovered `fe_callbacks.cpp` and Run676).
- `005e8e5c`: `fe_input_device_count_005e8e5c` (`std::int32_t`; Run676/Run753 owner).
- `00532ff0`: `input_zero_memory_00532ff0(void*, std::uint32_t)` (Run676/Run753 owner).

Data-cell owner conflicts recorded:

- `005e9380`: canonical `porsche/fe_callbacks.hpp` and recovered `fe_callbacks.cpp` declare `std::uint32_t* const fe_input_masks_005e9380` (a const pointer variable initialized to `fe_action_state_005e9130 + 0x94`), while this body's `rep stosd` writes 32 dwords (0x80 bytes) starting at `005e9380` and `004119e0` indexes `[ebx*4+0x5e9380]` directly as an array. This packet records the conflict and binds the exact cell as neutral `std::uint32_t data_005e9380[32]`.
- `005e8e80`: no prior canonical or run owner; new `std::uint32_t data_005e8e80[0xa0]` (0x280 bytes) state region cleared through `00532ff0` (other consumers `00411860`/`00411bab` use the same base). No conflicting owner found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00411680-1764/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 14/14 mutations detected** (`getstate-mode`, `getstate-index`, `getstate-to-zero-call`, `count-store-target`, `list-count-7`, `list-fill-value`, `list-base`, `mask-count-1f`, `mask-fill-value`, `mask-base`, `zero-size`, `zero-dest`, `zero-to-getstate-call`, `restore-register`). Four x87 control words cross 20 scenarios with non-periodic arena fills and distinct non-FF device/mask/region initial values; the getstate stub logs index/mode and returns a scenario-dependent value, and the zero-memory stub logs destination/size and zeroes only its exact 0x280-byte target. Each case compares the whole arena, all four global cells, the ordered call log with arguments, EAX/ECX/EDX outputs, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 14 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (both callees `00532e10` and `00532ff0` are owned/provided; `fe_input_getstate_00532e10` is a canonical `porsche/` provider). Data admission would expose the new region `005e8e80` (`data_005e8e80[0xa0]`, no prior owner) and the recorded `005e9380` owner-type conflict with canonical `fe_input_masks_005e9380` (neutral `data_005e9380[32]` array binding used here). No startup or gameplay acceptance.
