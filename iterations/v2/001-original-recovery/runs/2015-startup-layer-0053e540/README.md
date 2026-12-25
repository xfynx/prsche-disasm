# Run2015: startup layer 0053e540

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 73-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 73-byte body at `0053e540..0053e588` (automatic-index `body_bytes=73`, checked against the SHA-checked file-backed PE bytes; 21 instructions, body hash `a36e225cd9417163686e612054680a14769f37232c798fa54445322952ea2520`, exits `0053e56c` and `0053e588`), the requested `?callee_0053e540@porsche@@YAXPAX@Z` (`void __cdecl porsche::callee_0053e540(void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1954 only declares and calls it), and unresolved in `build-1967.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry. [Scope evidence](scope-evidence.json) pins every instruction, body hash, seven data relocations and both `ret` exits. [Relocation table](relocation_table.inc) lists every data immediate offset. `dumpbin /symbols` confirms the exact requested symbol `?callee_0053e540@porsche@@YAXPAX@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __cdecl callee_0053e540(void* record)`: when `record == nullptr`, it writes the pointer `005bba98` into `shared_runtime_word_005deb74` (the diagnostic file), writes line `0x3d4` into `shared_runtime_word_005deb78`, pushes `005bbaec` (`"FONT_freemesh - NULL mesh\n"`) and calls `diagnostic_handler_005debf0`, then clears the one argument and returns. When `record != nullptr`, it loads `[record+8]`, loads the ops table from `render_service_ops_005dec08`, frees `[record+8]` through ops slot 6 (`[ops+0x18]`), reloads the ops table, frees `record` through slot 6, removes both stack arguments and returns. Plain cdecl `ret` with one stack argument. No x87 state.

## State ownership

Owner declarations are in [startup_layer_0053e540_2015_owner.hpp](startup_layer_0053e540_2015_owner.hpp). No canonical `porsche/` declaration exists for this VA. Existing canonical cells reused: `shared_runtime_word_005deb74`/`shared_runtime_word_005deb78` (`porsche/shared_runtime_globals.hpp`), `diagnostic_handler_005debf0` (`porsche/files.hpp`), and `render_service_ops_005dec08` (defined by Run837 `window_render_ops_837.cpp`). No conflicting owner found for these cells. New read-only `.rdata` strings owned by this packet (exact PE bytes): `005bba98` `fontdraw_source_path_005bba98[28]` = `"\\real\\patch3\\cmn\\fontdraw.c"` (SHA-256 `97f38df772dea7adc17b8adff6f209411f283e446cb94d6135a3c8de2a19c247`) and `005bbaec` `font_freemesh_null_message_005bbaec[27]` = `"FONT_freemesh - NULL mesh\n"` (SHA-256 `0fecbed2d7065c1440e00299c16819dfcb3d07a05375036204b03abca736fa74`); no prior owner exists for either cell.

The body has no direct calls; its only calls are indirect through the existing ops pointer and diagnostic handler cell. Unowned direct callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0053e540-2015/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 5/5 mutations detected** (`diagnostic-line`, `diagnostic-file-symbol`, `diagnostic-message-symbol`, `freed-pointer-offset`, `free-record-argument`). Four x87 control words cross 20 scenarios with a null record in one quarter of cases and non-null records with null/non-null `[record+8]` pointers otherwise, a non-periodic arena, raw-byte checks of both production strings, and logging stubs for the ops slot 6 free and the diagnostic handler. Each case resets the arena, globals, handler/ops pointers and log, patches all seven data immediates, and compares the whole arena, diagnostic globals, ordered log with arguments and message word, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed before compilation because the config header list omitted the `.hpp` suffix on the body header; the empty immutable attempt directory is preserved. Attempt 002 passed all 160 comparisons and all 5 material controls. No controls were dropped.

## Admission

No unowned direct callees and no data-cell owner conflicts. Dumpbin confirms the requested symbol; Run1954's caller declaration in `startup_layer_0053ece0_1954_owner.hpp` already matches this exact `?callee_0053e540@porsche@@YAXPAX@Z` ABI, so no caller alignment is needed. Live-tree scan at handoff against `build-1967.log`: 251 distinct unresolved function VAs are in the automatic index, 128 now have real live-tree definitions (including these four packets), leaving **123 unprovided (119 excluding the four host-ineligible 3DNow!/mid-function VAs)** while concurrent workers remain active. No registry update, commit or push; no startup or gameplay acceptance.
