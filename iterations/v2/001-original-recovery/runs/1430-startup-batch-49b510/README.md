# Run1430: startup frame call `0049b510`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 548-byte body at `0049b510..0049b733` (126 instructions, one exit at `0049b733`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049b510`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_0049b510(void* frame, std::uint32_t value, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7)`; the admission decorated name `?startup_frame_call_0049b510@porsche@@YAXIIIIIII@Z` matches seven stack arguments and a plain `RET`. Only the first argument is corrected: the body dereferences it as the frame pointer.

- Stores `value` at `frame[0]`, clears `frame[0x7e]`/`frame[0x7d]`, sets `frame[0x7c] = 1`, then stores the `heap_lock_create_005321f0()` result at `frame[0x74]`.
- In x87: `frame[0x3b4] = sqrt(sqrt(a4^2+a5^2)^2 + a7^2)`, computed by two `math_fsqrt_005327d0` calls over values pushed on the stack.
- Stores `a4`/`a5`/`a6` at `frame[0x3a8]`/`[0x3ac]`/`[0x3b0]` and clears `+0x5c..+0x70`, `+0x330..+0x344`, `+0x35c`.
- Volume `frame[0x354]`: when `frame[0x52c] & 0x10`, `a4*a5*a6*const_005b368c`; otherwise `a3`. When `& 4` and `startup_phase_word_006573fc != 0` it is scaled by `const_005b240c`, otherwise when the object at `frame[0x558]` has `[0x518] != 0` it is scaled by `const_005b49b0`.
- Derives `frame[0x358] = const_005b24a8 / volume`, `frame[0x394] = volume * const_005b2460`, `frame[0x398] = const_005b24a8 / frame[0x394]`.
- Initializes the record fields `+0x388..+0x3a4` (`+0x3a0 = 1.0f`), `+0x460`/`+0x464` = 1, `+0x84` = 1.0f bits, clears ten dwords at `frame+0x4e4` with `rep stosd`, and finishes the bytes `+0x80`, `+0x41a`, `+0x7f = 1`, `+0x3c`.
- Calls `0049abc0(frame)` and `0049ae30(frame)` and cleans both arguments.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (`0x0..0x558`), the object at `frame[0x558]` (`+0x518`), the phase word `006573fc` and the float constants `005b368c`, `005b240c`, `005b49b0`, `005b24a8`, `005b2460`. All are fixture-defined proof-only transport inside the arena; the whole arena and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the seven real arguments and fixes `ecx`/`edx` before each call. The body reads caller registers it never sets, so the fixed values keep both invocations on identical inputs; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `0049b510`. `heap_lock_create_005321f0` is owned by `source/recovered/Porsche.exe/heap_locks.cpp` (canonical prototype from `porsche/heap.hpp`, repeated here to avoid pulling unrelated heap globals) and `math_fsqrt_005327d0` by Run821 (canonical `double __cdecl(float)` from its header). Admission would expose two unowned callees: `0049abc0` and `0049ae30` (both plain `RET`, declared `__cdecl` with one stack argument). The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-49b510-1430/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`record-flag`, `lock-store`, `phase-bit`, `volume-scale`, `clear-count`). Four x87 control words cross 20 scenarios that vary the phase word, the flag bits, all seven arguments and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
