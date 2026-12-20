# Run1162: closure callee 004dba70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: 5 mutations detected.

One 70-byte body at `004dba70..004dbab6` (24 instructions), an unowned callee of the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, 2 direct-call relocations and the data relocations (`005deb74`, `005deb78`, `005debf0`). The registry had no owner for `004dba70`.

## Recovered behavior

`void __cdecl child_004dba70(const char* format, void* arguments)`; two stack arguments and caller-cleaned stack. The body never returns in the original.

1. Format the `arguments` blob with `format` into a 0x1f4-byte stack buffer through `callee_005a299e(buffer, format, arguments)`.
2. Publish the diagnostic source: `shared_runtime_word_005deb74 = 0x5d9780` (the `FEError.cpp` source name at `005d9780`) and `shared_runtime_word_005deb78 = 5`.
3. Dispatch the buffer to `diagnostic_handler_005debf0(buffer)`.
4. Terminate through `callee_005a246e(0x4e)` (the process-exit service); control does not return.

## State ownership

No registry owner and no new global storage. The body reuses the canonical `shared_runtime_globals.hpp` words `shared_runtime_word_005deb74`/`shared_runtime_word_005deb78` and the canonical `files.hpp` handler slot `diagnostic_handler_005debf0`. Local boundaries are `callee_005a299e(char*,const char*,void*)` (the vsnprintf-shaped formatter at `005a299e`) and `callee_005a246e(unsigned int)` (the process-exit service). The format text and argument blob live in the fixture arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-closure-callee-4dba70-1162/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the format text and argument blob. Each case compares the ordered call log with hashed format/handler text, the whole arena, the terminal exit code, the two diagnostic source words, x87 control/status/top and both live 80-bit registers.

Mutated and detected: the format argument source, the handler buffer argument, the published source-file word, the source-line word and the exit code. The terminal `005a246e` call is captured by a `longjmp` in the fixture stub, so the non-returning tail is compared at its boundary and the stack balance past that call is an explicit boundary rather than a checked property. Attempts 001-005 were harness iterations around unwinding the non-returning tail (an appended cleanup returned to a bad address, and two debug builds did not compile); attempt 006 replaced the appended transport with the longjmp terminal capture.

## Open boundaries and owner conflict

No owner conflict for `004dba70`. Admission would expose the still-unowned direct callees `005a299e`, `005a246e` and the indirect `diagnostic_handler_005debf0`, plus the unowned data cells `005deb74` and `005deb78`. The registry has no entry and no body-range overlap for `004dba70..004dbab6`. Not admitted: this packet only proves the body against stub boundaries. No startup or gameplay acceptance.
