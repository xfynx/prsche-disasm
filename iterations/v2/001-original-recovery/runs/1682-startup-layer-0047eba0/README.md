# Run1682: startup layer 0047eba0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 492-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 28 mutations detected.

One 492-byte body at `0047eba0..0047ed8b`, the requested `?callee_0047eba0@porsche@@YIXPAX00@Z` (`void __fastcall callee_0047eba0(void*, void*, void*)`). [Scope evidence](scope-evidence.json) pins all 196 instructions, body hash `7b46571e67578d529f270efa2a5c6a8a59ed7c998df66286209d11367aa236f3`, 17 relocations (3 data operands and 14 direct calls) and the single `ret 4` exit at `0047ed89` (the null-resource early exit jumps to the shared epilogue at `0047ed85`).

## Recovered behavior

The body reads the receiver object from ECX, ignores EDX, consumes one stack pointer argument in `ret 4` and has no defined return value (the final EAX is the last stub result).

1. It opens the resource through `resource_open_quiet_0059d9b0(arg, 0)` (Save EDI around the call). If the returned pointer is null it exits immediately after restoring EDI and the 0x10-byte local frame.
2. On a non-null resource it calls `install_paths_size_00556640(resource)` for a logical byte count, then `allocate_00531ca0("objectDefs", count, 0)` for a text buffer (format at `005d0444`).
3. It scans exactly `count` resource bytes: allowed bytes (`a-z`, `A-Z`, `0-9`, `;`, `{`, `}`, `=`, `:`) are passed through `formatter_float_lower_005a2248` and stored sequentially into the text buffer; `//` comment runs are skipped until CR/LF, and other bytes are ignored. The number of stored bytes is retained as the text end offset.
4. It allocates two 0xc-byte descriptor blocks through `startup_network_allocate_0059ef90(0xc)`. The first is zeroed (three dwords) and stored in `[receiver]`; failure stores null. The second, when non-null, is passed to `context_empty_range_00505810(block, &local, &local)` and stored in `[receiver+4]`; failure stores null.
5. If the text buffer is non-null it walks it with a cursor: at each cursor it compares the text against `"section:anim"` (`005d01cc`) and then against `"section:audio"` (`005d01bc`) using `formatter_float_lower_005a2248` on each pattern byte. A full `"section:anim"` match calls `0047dcf0` with ECX=self, EDX=`[receiver]`, and two stack words (`cursor` and `[receiver]`); a full `"section:audio"` match calls `0047d6b0` with ECX=self, EDX=`[receiver+4]`, and two stack words (`cursor` and `[receiver+4]`); otherwise `0047d610(cursor)` is called. The returned pointer becomes the next cursor; a null return ends the scan early.
6. At cleanup it frees the text buffer and the resource pointer through `free_00531f90`, restores EBX/EBP/ESI/EDI, and returns.

## ABI

The requested mangling `?callee_0047eba0@porsche@@YIXPAX00@Z` is kept exactly: `void __fastcall callee_0047eba0(void*, void*, void*)`. The body reads ECX as receiver, ignores EDX, reads the third pointer from `[esp+4]`, and ends in `ret 4` after restoring all nonvolatile registers. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (conflicts: `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, another `startup_network_allocate_0059ef90`; admitted original library defines the application_alloc spelling), `porsche/install_paths.hpp` `install_paths_size_00556640`, `porsche/formatter_float_helpers.hpp` `formatter_float_lower_005a2248` and `porsche/context_services.hpp` `context_empty_range_00505810`.
- Reused canonical `porsche/fe_stream.hpp` `allocate_00531ca0` and `free_00531f90`. **Owner conflicts recorded:** `porsche/render_display.hpp` `render_display_buffer_alloc_00531ca0` (unsigned bytes) is defined in recovered-links; `porsche/splash_progress.hpp` `splash_progress_free_00531f90` is defined in recovered-links; the admitted original library defines the fe_stream spellings used here.
- Reused owned Run649 `resource_open_quiet_0059d9b0` (cdecl, two arguments).
- New read-only string cells with no prior owner found: `data_005d0444` (`"objectDefs"`), `data_005d01cc` (`"section:anim"`), `data_005d01bc` (`"section:audio"`).
- Unowned direct callees with transport-only declarations in [owner header](startup_layer_0047eba0_1682_owner.hpp): `0047dcf0` (ECX receiver + EDX second + two stack words, `ret 8`), `0047d6b0` (same shape, `ret 8`), `0047d610` (cdecl one stack pointer, plain `ret`, returns pointer).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-0047eba0-1682/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 28/28 mutations detected** (`flags-zero`, `lower-range-a`, `lower-range-z`, `upper-range`, `digit-range`, `allow-semi`, `allow-brace`, `allow-close`, `allow-equal`, `allow-colon`, `store-char`, `comment-slash`, `alloc-size1`, `alloc-zero`, `self-field0`, `self-field4`, `init-args`, `skip-parse`, `pattern-anim`, `pattern-audio`, `anim-block`, `audio-block`, `callback-block`, `audio-callback`, `fallback-arg`, `loop-result`, `free-first`, `free-second`). Four x87 control words cross 20 scenarios varying null/non-null resource, empty/short/long templates with comments and line endings, all three path prefixes, both allocation failures, pattern matches and callback progress. Each case compares the whole 0x10000-byte arena, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed at mutation `self-local` (exit `0xC0000005`): storing EDX in the receiver local made the non-null path dereference `0x22222222`. Dropped because it crashes rather than reporting a differential marker.
- Attempt 002 failed at mutation `early-null` (exit `0xC0000005`): inverting the null-resource branch enters the scan path with a null resource pointer. Dropped for the same crash reason.
- Attempt 003 failed at `lower-range-a` (`cmp al,0x61` -> `0x60`) with exit 0: no resource byte was `0x60`. Retargeted to `0x62` so the `'a'` boundary is exercised.
- Attempt 004 failed at `lower-range-z` (`cmp al,0x7a` -> `0x7b`) with exit 0: `0x7b` is already accepted by the later `{` check and reaches the same callback. Retargeted to `0x79` so `'z'` is excluded.
- Config generation dropped non-unique/non-matching anchors `arg-ptr` (2 occurrences), `count-store` (2 occurrences) and `alloc-size2` (anchor did not match the generated source).
- Attempt 005 passed all 28 retained controls.

## Admission

Unowned direct callees admission would expose: `0047dcf0`, `0047d6b0`, `0047d610` (3 distinct). New string cells `data_005d0444`, `data_005d01cc`, `data_005d01bc` have no prior owner. No startup or gameplay acceptance.
