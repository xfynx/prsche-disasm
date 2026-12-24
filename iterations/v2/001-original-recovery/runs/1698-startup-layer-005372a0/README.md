# Run1698: startup layer 005372a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 825-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 44 mutations detected.

One 825-byte body at `005372a0..005375d8`. The requested `?callee_005372a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall(void*,void*)`) was disproved by the body: ECX/EDX are never read, the selector is read from `[esp+4]`, and the exit is plain `ret`. The header/source therefore define `unsigned int __cdecl callee_005372a0(int selector)` (`?callee_005372a0@porsche@@YAIH@Z`, verified with `dumpbin /symbols`). [Scope evidence](scope-evidence.json) pins all instructions, body hash and 77 relocations (73 data occurrences, 4 direct calls).

## Recovered behavior

An 8-entry jump-table switch over `selector - 2` (table at `005375dc`, original entries `00537559`, `005375af` x3, `005372c0`, `0053752f`, `0053753d`, `0053754b`):

- `selector == 2`: if `startup_directinput_0069e098` is null, stores the literal source path `005bb728` into `shared_runtime_word_005deb74`, line `0x25d` into `shared_runtime_word_005deb78`, and calls `diagnostic_handler_005debf0("MOUSE_getstate(INPUT_STATE_ABOUT) - ...")`; otherwise calls `input_caps_0056fdb0(device, 0069de50)` and returns `0069de50` when the call returns zero, else zero.
- `selector == 6` has two driver-dependent paths: an update path reading `render_driver_limit_c/b/a_006a6440/48/44` through `sink_00572770` and clamping, or an input path calling `input_poll_read_0056fce0`, copying/deriving the flag bytes `0069e088..8b`, dividing by `sink_00570080(device, 8)`, and either capturing the raw locals or clamping `0069e07c/80/84` against the render-driver requested cells (`0069e06c/70/74/8c/90/94`). It returns the address of `startup_mouse_mode_0069e078` (`esi`).
- `selector == 7/8/9`: return `005de758`, `005de75c`, `005de760` respectively.
- Any other selector (including `3..5`) stores source path/line `0x269` and calls the diagnostic handler with `"[MOUSE] - Invalid getstate\n"`, returning zero.

The full instruction stream is preserved verbatim in [the source](startup_layer_005372a0_1698.cpp).

## State ownership

Owner declarations are in [startup_layer_005372a0_1698_owner.hpp](startup_layer_005372a0_1698_owner.hpp). Canonical `porsche/` declarations reused: `input_poll_read_0056fce0` (`input_state.hpp`), `input_caps_0056fdb0` (`input_buffer.hpp`), `diagnostic_handler_005debf0` (`files.hpp`), `shared_runtime_word_005deb74/78` (`shared_runtime_globals.hpp`) and `render_driver_requested_{a,b,c,d,e,f}_0069e06c..094` (`render_driver_calls.hpp`). Recorded conflicts/new cells:

- `0069e088..0069e08b`: four separate `data_0069e088..8b` byte cells; Run361 declares the same four bytes as the array `startup_mouse_flags_0069e088[4]` (conflict recorded).
- `005de758/5c/60`: Run364 `startup_mouse_access/option8/option9_*` scalar names (no canonical declaration); `0069e078..84`: Run361 `startup_mouse_mode/slot0/slot1/slot2_*`; `0069e098/09c`: Run361 `startup_directinput`/`startup_mouse_device`; `0069e0a8`: Run368 `startup_mouse_wheel_0069e0a8`.
- `0069de50`: `data_0069de50[0x21c]` BSS output cell (no prior owner; no file-backed bytes).
- `005bb7b8`, `005bb7d4`: new read-only diagnostic strings; `005375dc`: owned 8-entry jump table. Literal-only without a data owner: `005bb728` source path stored by a combined `mov [mem], imm` instruction (left literal; both sides store the same value and the cell is snapshot-compared).
- Unowned callees admission would expose: `00572770` (`sink_00572770`, cdecl 3 pointer args), `00570080` (`sink_00570080`, cdecl device + size, returns nonzero divisor). The two `0056fce0`/`0056fdb0` providers and the diagnostic handler pointer are owned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-005372a0-1698/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 44/44 mutations detected**. Each case fills the arena and capability cell, snapshots all touched globals and flag bytes, invokes the original patched page (73 data operands and 4 calls patched; jump-table entries relocated per side) and the C++ body with identical stack prefill, and compares arena/cells, ordered call log with all arguments and string contents, return register, x87 control/status/top and both live 80-bit registers, stack balance and nonvolatile registers across 20 scenarios and four x87 control words.

## Failed attempts and dropped controls

- Attempt 001 (`wheel-load` not detected): scenario data made the clamp overwrite the changed value; fixed by explicit scenario value tables.
- Attempt 002 (`clamp-jg` not detected): no branch-A scenario had `eax < ecx` with `f6c` between; fixed by scenario 16 values.
- Attempt 003 (`slot1-raw` did not diverge): the raw-path locals `[esp+0xc]` and `[esp+0x10]` hold the same value (both zero after a successful poll, both stack prefill after a failed poll), so the offset change is non-material; the control was dropped (not kept as a false control).
- Attempt 004 (`req-a-load` not detected): scenario 10 clamp selected `ecx` regardless of the swapped threshold; fixed by scenario 10 values (`a8c=50`, `b90=30`, `d70=60`, `e74=100`).
- Attempt 005 passed all 44 retained mutations.

## Admission

Unowned callees admission would expose: `00572770`, `00570080`. Data owner conflicts: `0069e088..8b` (Run361 array view). No startup or gameplay acceptance.
