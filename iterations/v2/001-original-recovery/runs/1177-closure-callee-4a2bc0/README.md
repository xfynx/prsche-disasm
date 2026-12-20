# Run1177: closure callee 004a2bc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 504-byte body at `004a2bc0..004a2db7`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash and all 46 relocations (21 calls, 25 data operands).

## Recovered behavior

`std::int32_t __cdecl track_name_code_004a2bc0(const char* name)` - an ordered model-name classifier. It walks a fixed chain of comparisons of `name` against model strings, returning 1, 2, 3 or 4 at the first matching group, and 5 when nothing matches. Two chain positions compare the shared name buffer `00657444` against `"alps"` instead of the argument. It saves ESI/EDI, restores both, and returns the code in EAX.

## State ownership

Reused canonical `compare_005ae3c0(const char*, const char*)` (`porsche/fe_stream.hpp`; the admitted build's `porsche_original.lib` references `?compare_005ae3c0@porsche@@YAHPBD0@Z`, so the `formatter_search.hpp` alias is not used). The model strings and the `00657444` buffer have no canonical owner; this packet declares them as `string_<va>` transport copies with the original contents. `004a2bc0` was absent from `source/recovered/functions.json`; no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-4a2bc0-1177/001/receipt.json): **96 cases at /Od + 96 at /O2 = 192 comparisons; 5/5 mutations detected**. Four x87 control words cross 24 scenarios: a forced match at each of the 21 compare sites plus three unmatched/default scenarios, with the name argument and the shared buffer varied. Each case compares the ordered compare log with both pointers, the global buffer cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with every call and data operand relocated to the fixture's own declarations. Mutations are material: first compare operand, a branch polarity, a group return code, a late string operand and the default code.

Not admitted: no startup or gameplay acceptance. Grouped admission would expose the still-unowned `compare_005ae3c0`.
