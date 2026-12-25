# Run2052: startup layer 0053ebd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 204-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 13 mutations detected.

One 204-byte body at `0053ebd0..0053ec9b` (automatic-index `body_bytes=204`, checked against the SHA-checked raw PE bytes; 59 instructions, body hash `e50590d4dfb1bec368f48bd80aeaaacf5a632e5be0f9b49a9722dc3dc7b987ca`, 11 plain `ret` exits at the ten case bodies and `0053ec9b`), the requested `?callee_0053ebd0@porsche@@YAMPAXI@Z` (`float __cdecl porsche::callee_0053ebd0(void*, unsigned int)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or pre-existing `runs/*/*.cpp` (Run2016 declares and calls it; Run692 canonical map only lists `FUN_0053ebd0`), and unresolved in `build-2035b.log` (`startup_layer_0053e9c0_2016.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 59 instructions, the body hash, 0 direct-call relocations, 7 absolute data relocations (`0053ecc8`, `0053ec9c`, `005bbb8c`, `005deb74`, `005bbb08`, `005deb78`, `005debf0`) and all 11 `ret` exits. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_0053ebd0@porsche@@YAMPAXI@Z`. ABI correction: none; Run2016's declaration `float __cdecl callee_0053ebd0(void* context, std::uint32_t state);` already matches.

## Recovered behavior

`float __cdecl callee_0053ebd0(void* context, uint32 state)` pushes ECX to save the incoming ECX word, loads `state` from `[esp+0xc]` (the second stack argument), zeroes a local slot, and bounds-checks `state-1 <= 0x16` (states 1..23). The original bytes index the 23-byte dispatch map at `0053ecc8` (bytes `00 01 02 03 0a x13 04 05 06 07 08 09`, SHA-256 `8c7069bf8e794e8558de2d8f8347cc5380307d8adc0942ed5826de4abff1e785`) to select one of 11 entries in the 44-byte jump table at `0053ec9c` (targets `0053ebf8, 0053ec04, 0053ec10, 0053ec1c, 0053ec2b, 0053ec37, 0053ec43, 0053ec4f, 0053ec5b, 0053ec67, 0053ec73`; SHA-256 `d6c0c4f92f88d4aa02f907e0fd6253ff50ecdedb93aeee20da58cd24390ff699`). The recovered C++ translation replaces only that dispatch with an explicit compare chain matching the original EAX=state-1, ECX=state, EDX=selector register state; it does not claim a production owner for either table, and the fixture relocates copies of both tables for the original oracle.

- State 1 returns `float [context+0xb0]` in ST(0).
- State 2 returns `float [context+0xb4]`.
- State 3 returns `float [context+0xb8]`.
- State 4 returns `float(float(int32 [context+0x14]) * float [context+0xb8])` (`fild`/`fmul`).
- States 18..23 return the binary32 fields at `context+0xd0/+0xd4/+0xd8/+0xdc/+0xe0/+0xe4`.
- States 0, 5..17 and states > 23 take the invalid path (the map sends states 5..17 to entry 10). It pushes the state, pushes the message at `005bbb8c`, stores `005bbb08` into `shared_runtime_word_005deb74` and `0x1be` into `shared_runtime_word_005deb78`, calls the `[diagnostic_handler_005debf0]` endpoint with the message pointer, then loads ST(0) from `[esp+8]` (the saved incoming ECX word bits, not the context or state), cleans 8 bytes, restores ECX from the stack and returns.

All cases end in plain `ret` with caller-cleaned 8 bytes; incoming ECX is restored on every path, while EAX/EDX after the invalid path reflect the handler call's returns/clobbers. The body has no other direct callees or data writes.

## State ownership

Owner declarations are in [startup_layer_0053ebd0_2052_owner.hpp](startup_layer_0053ebd0_2052_owner.hpp). No canonical `porsche/` declaration exists for this VA. The header includes canonical `porsche/shared_runtime_globals.hpp` and `porsche/files.hpp` and reuses `shared_runtime_word_005deb74`, `shared_runtime_word_005deb78`, and `diagnostic_handler_005debf0` (no conflicts found for those cells).

Existing `.rdata` owner reused: `005bbb08` `fontattr_source_path_005bbb08[21] = "\\real\\cmn\\fontattr.c"` (Run2016 new owner, exact bytes SHA-256 `a684a389a9349a379c1bd86709775fb58b666a0c709ded536120819cd7da1882`).

**New read-only `.rdata` cell owned by this packet:** `005bbb8c` `font_getstatef_invalid_state_005bbb8c[35] = "FONT_getstatef - Invalid state %d\n"` (raw bytes `464f4e545f676574737461746566202d20496e76616c69642073746174652025640a00`, SHA-256 `392bb77d3ed2b781c814d0f079d7fc302cca06dee3d465e70ae395541a1e0b11`); no prior provider/owner was found, and it does not overlap `005bbb08..005bbb1c`. The production body defines this string; the fixture checks its exact bytes and the `005bbb08` copy.

The two original dispatch tables (`0053ecc8`, `0053ec9c`) are pinned only as original-oracle data in the fixture/README; no production table owner is claimed. No data-cell owner conflict was found.

**Indirect callee:** `[diagnostic_handler_005debf0]` is called as a cdecl endpoint with one message pointer, caller cleans 4 bytes; fixture supplies a logging endpoint returning deterministic EAX. No unowned direct callee is exposed on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0053ebd0-2052/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`state1-field`, `state2-field`, `state3-field`, `state4-index`, `state4-scale`, `state18-field`, `state23-field`, `branch-state1`, `branch-state18`, `error-line`, `error-file`, `error-message`, `error-ecx-float`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering states `0, 1..6, 17..26, 0x100, 0x7fffffff, 0xffffffff` (all valid cases and invalid paths), varied context fields/scales, distinct message/path pointers, and varied incoming ECX bits. The fixture relocates copies of both original dispatch tables into the patched original body, patches every data immediate with a raw original-operand identity check, and resets the arena, diagnostic globals, handler and logs per case. Each case compares the whole arena, diagnostic globals, ordered handler log with message pointer/word, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. It also checks the exact 35-byte message and 21-byte path bytes and the raw `data`/table SHA inputs pinned by config.

## Failed attempts and dropped controls

- Attempt 001 passed both base variants but failed to launch the mutation executable `mutation-dispatch-state1.exe` with WinError740 (the known name heuristic for names containing `dispatch`; a launch failure, not a differential result). The two controls were renamed `branch-state1`/`branch-state18` and attempt 002 passed all 13 material controls. The failed attempt directory is preserved; no final control was dropped.
- No other failed attempts.

## Admission

Admission exposes no unowned direct callee; the only indirect callee is the canonical diagnostic handler cell. It reuses `005bbb08` (Run2016) and canonical shared runtime words/handler, and owns the new 35-byte read-only string `005bbb8c`; dispatch tables remain proof-only. No owner conflict was found. No registry update, commit or push; no startup or gameplay acceptance. Live-tree snapshot at handoff against `build-2035b.log`: 207 unresolved names, 151 automatic-index function VAs, 40 provided, **111 unprovided function VAs remaining** while concurrent workers remain active; this packet closes `0053ebd0`.
